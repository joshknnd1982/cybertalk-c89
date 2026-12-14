/*
 * cybdll.c - flat C interface of the CyberTalk library for use as a DLL
 * (or shared library) from other languages, e.g. Python ctypes.
 *
 * All functions use the C calling convention (__cdecl) and only plain C
 * types, so the same caller code works with the 32-bit and the 64-bit DLL.
 */
#include <stdlib.h>
#include <string.h>
#include "cybertalk.h"

#ifdef _WIN32
#define CYD_API __declspec(dllexport)
#else
#define CYD_API __attribute__((visibility("default")))
#endif

#define CYD_VERSION 0x0100

/* parameter ids for cyd_get_param / cyd_set_param */
#define CYD_VOICE      0   /* 0 male, 1 female */
#define CYD_SPEED      1   /* 100..300 */
#define CYD_PITCH      2   /* male 70..150, female 145..300 */
#define CYD_VOLUME     3   /* 0..255 */
#define CYD_BRIGHTNESS 4   /* 0..15 */
#define CYD_NUMBERS    5   /* recorded number reading 0/1 */

/* flags for cyd_speak */
#define CYD_TRIM       0x01   /* drop the silence before the first and after the
                                 last sound of the request (exact zero samples) */

/* Receives 16-bit signed mono samples at 11025 Hz (count > 0, mark = -1), or
 * a bookmark (count = 0, mark = n of a \Mrk=n\ tag in the text) exactly
 * between the samples before and after it.  Return nonzero to stop. */
typedef int (*CydAudioCallback)(void *user, const short *samples, int count, int mark);

CYD_API int cyd_version(void) { return CYD_VERSION; }
CYD_API int cyd_sample_rate(void) { return CYBERTALK_SAMPLE_RATE; }
CYD_API cybertalk *cyd_open(void) { return cybertalk_create(); }
CYD_API void cyd_close(cybertalk *t) { cybertalk_destroy(t); }
CYD_API void cyd_abort(cybertalk *t) { cybertalk_abort(t); }

CYD_API int cyd_get_param(cybertalk *t, int id)
{
    switch (id) {
    case CYD_VOICE: return cybertalk_get_voice(t);
    case CYD_SPEED: return cybertalk_get_speed(t);
    case CYD_PITCH: return cybertalk_get_pitch(t);
    case CYD_VOLUME: return cybertalk_get_volume(t);
    case CYD_BRIGHTNESS: return cybertalk_get_brightness(t);
    case CYD_NUMBERS: return cybertalk_get_number_mode(t);
    default: return CYBERTALK_ERR_ARG;
    }
}

CYD_API int cyd_set_param(cybertalk *t, int id, int v)
{
    switch (id) {
    case CYD_VOICE: return cybertalk_set_voice(t, v);
    case CYD_SPEED: return cybertalk_set_speed(t, v);
    case CYD_PITCH: return cybertalk_set_pitch(t, v);
    case CYD_VOLUME: return cybertalk_set_volume(t, v);
    case CYD_BRIGHTNESS: return cybertalk_set_brightness(t, v);
    case CYD_NUMBERS: return cybertalk_set_number_mode(t, v);
    default: return CYBERTALK_ERR_ARG;
    }
}

/* ------------------------------------------------------------------ */
/* streaming: split the engine's audio at bookmark positions, trim     */
/* ------------------------------------------------------------------ */
typedef struct { int value; unsigned long sample; } Mark;

typedef struct {
    cybertalk *t;
    CydAudioCallback cb;
    void *user;
    int trim, stopped, started;
    unsigned long pos;          /* engine samples received so far */
    Mark *q;                    /* bookmarks reported, not yet placed */
    int nq, qhead, qcap;
    unsigned long zeros;        /* trim: zero samples held back */
    Mark *held;                 /* trim: bookmarks inside the held zeros
                                   (sample = offset from the first held zero) */
    int nheld, heldcap;
    short out[4096];
    int nout;
} Stream;

static int push(Mark **arr, int *n, int *cap, int value, unsigned long sample)
{
    if (*n == *cap) {
        int c = *cap ? *cap * 2 : 32;
        Mark *m = (Mark *)realloc(*arr, (size_t)c * sizeof *m);
        if (!m) return 0;
        *arr = m;
        *cap = c;
    }
    (*arr)[*n].value = value;
    (*arr)[*n].sample = sample;
    (*n)++;
    return 1;
}

static void stop(Stream *s)
{
    if (!s->stopped) {
        s->stopped = 1;
        cybertalk_abort(s->t);
    }
}

static void flush_out(Stream *s)
{
    if (s->nout && !s->stopped && s->cb(s->user, s->out, s->nout, -1)) stop(s);
    s->nout = 0;
}

static void put_sample(Stream *s, short v)
{
    s->out[s->nout++] = v;
    if (s->nout == (int)(sizeof s->out / sizeof s->out[0])) flush_out(s);
}

static void send_mark(Stream *s, int value)
{
    flush_out(s);
    if (!s->stopped && s->cb(s->user, 0, 0, value)) stop(s);
}

/* release held zero samples (and the bookmarks among them) into the output */
static void release_zeros(Stream *s)
{
    unsigned long i;
    int h = 0;
    for (i = 0; i < s->zeros && !s->stopped; i++) {
        while (h < s->nheld && s->held[h].sample <= i) send_mark(s, s->held[h++].value);
        put_sample(s, 0);
    }
    while (h < s->nheld) send_mark(s, s->held[h++].value);
    s->zeros = 0;
    s->nheld = 0;
}

static void place_mark(Stream *s, int value)
{
    if (s->trim && (!s->started || s->zeros)) {
        if (!s->started) send_mark(s, value);   /* before any sound */
        else push(&s->held, &s->nheld, &s->heldcap, value, s->zeros);
    } else {
        send_mark(s, value);
    }
}

static void on_mark(void *user, int kind, long value, unsigned long sample)
{
    Stream *s = (Stream *)user;
    if (kind == CYBERTALK_MARK_BOOKMARK)
        push(&s->q, &s->nq, &s->qcap, (int)value, sample);
}

static void on_audio(void *user, const unsigned char *pcm, unsigned long nbytes)
{
    Stream *s = (Stream *)user;
    unsigned long i, n = nbytes / 2;
    for (i = 0; i < n && !s->stopped; i++) {
        unsigned int u = (unsigned int)pcm[2 * i] | ((unsigned int)pcm[2 * i + 1] << 8);
        short v = (short)(u >= 0x8000u ? (int)u - 0x10000 : (int)u);
        while (s->qhead < s->nq && s->q[s->qhead].sample <= s->pos) place_mark(s, s->q[s->qhead++].value);
        s->pos++;
        if (s->trim) {
            if (v == 0) {
                if (s->started) s->zeros++;      /* may be trailing silence */
                continue;
            }
            if (s->zeros) release_zeros(s);
            s->started = 1;
        }
        put_sample(s, v);
    }
    if (s->qhead == s->nq) s->qhead = s->nq = 0;
}

/* Speak text; blocks until done, stopped by the callback, or aborted with
 * cyd_abort from another thread.  Bookmarks are written into the text as
 * \Mrk=n\ tags.  Returns 0 when done, 1 when stopped, negative on error
 * (CYBERTALK_ERR_ENGINE: the original engine would have crashed on this
 * text; the instance recovers by itself for the next request). */
CYD_API int cyd_speak(cybertalk *t, const char *text, int flags, CydAudioCallback cb, void *user)
{
    Stream *s;
    int rc;
    if (!t || !text || !cb) return CYBERTALK_ERR_ARG;
    s = (Stream *)calloc(1, sizeof *s);
    if (!s) return CYBERTALK_ERR_NOMEM;
    s->t = t;
    s->cb = cb;
    s->user = user;
    s->trim = (flags & CYD_TRIM) != 0;
    rc = cybertalk_speak_ex(t, text, on_audio, on_mark, s);
    if (!s->stopped) {
        /* bookmarks after the last sample; held trailing silence is dropped */
        while (s->qhead < s->nq) place_mark(s, s->q[s->qhead++].value);
        if (s->zeros && !s->trim) release_zeros(s);
        else {
            int h;
            flush_out(s);
            for (h = 0; h < s->nheld; h++) send_mark(s, s->held[h].value);
        }
        flush_out(s);
    }
    if (s->stopped && rc == CYBERTALK_OK) rc = CYBERTALK_STOPPED;
    free(s->q);
    free(s->held);
    free(s);
    return rc;
}
