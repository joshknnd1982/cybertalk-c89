/*
 * cybertalk.c - public API of the CyberTalk C89 library.
 *
 * Start-up replays exactly what the original STLTTS.EXE did before serving
 * its first request (C runtime initialisation, then the engine part of
 * WinMain).  Each cybertalk_speak() delivers one TXTDTA request to the
 * engine's original window procedure, which synthesizes the text and hands
 * the audio to the SAPI IAudioDest object provided by cyb_rt.c.
 */
#include <stdlib.h>
#include <string.h>
#ifdef CYB_DEBUG
#include <stdio.h>
#endif
#include "cyb_internal.h"

/* addresses inside the original engine */
#define E_HEAP_INIT     0x4379e0u   /* _heap_init            */
#define E_IOINIT        0x438c40u   /* _ioinit               */
#define E_MBCSINIT      0x438c30u   /* multibyte init        */
#define E_ENVSTRINGS    0x4387e0u   /* __crtGetEnvironmentStrings */
#define E_SETARGV       0x438560u   /* _setargv              */
#define E_SETENVP       0x438470u   /* _setenvp              */
#define E_CINIT         0x435da0u   /* _cinit (static constructors) */
#define E_REGMSGS       0x413e40u   /* RegisterWindowMessage for all commands */
#define E_ENGINE_INIT   0x413700u   /* load voices, open audio, reset state */
#define E_WNDPROC       0x40c8e0u   /* message handler of the engine window */
#define E_SET_FEMALE    0x4137e0u
#define E_SET_MALE      0x413820u
#define E_GET_GENDER    0x413860u
#define E_SET_NUMBER    0x413870u
#define E_GET_NUMBER    0x413890u
#define E_SET_BRIGHT    0x4138a0u
#define E_GET_BRIGHT    0x4138d0u
#define E_SET_SPEED     0x4138e0u
#define E_GET_SPEED     0x413910u
#define E_SET_PITCH     0x413920u
#define E_GET_PITCH     0x413a10u
#define E_SET_VOLUME    0x413a20u
#define E_GET_VOLUME    0x413a50u
#define E_TXTDTA_ID     0x4d6fc8u   /* registered id of the "TXTDTA" message */

void cyb_fail(struct cybertalk *T, u32 where)
{
    T->fail_where = where;
    if (T->failing) longjmp(T->fail_jmp, 1);
    abort();   /* not reachable: every entry into the engine is guarded */
}

void cyb_warn(struct cybertalk *T, ctx *C, u32 text)
{
    (void)T; (void)C; (void)text;   /* the engine wanted to show a message box */
}

void cyb_emit(struct cybertalk *T, const unsigned char *p, u32 n)
{
    if (T->abort_req || !n) return;           /* nothing more after a stop request */
    if (T->audio_fn) T->audio_fn(T->audio_user, p, (unsigned long)n);
    T->emitted += n;
}

/* call an engine function with cdecl arguments; returns eax */
static u32 ecall(cybertalk *T, u32 fn, int nargs, u32 a0, u32 a1, u32 a2, u32 a3)
{
    ctx *C = &T->cpu;
    u32 args[4];
    int i;
    args[0] = a0; args[1] = a1; args[2] = a2; args[3] = a3;
    for (i = nargs - 1; i >= 0; i--) { C->esp -= 4u; cyb_wr32(C, C->esp, args[i]); }
    C->esp -= 4u;
    cyb_wr32(C, C->esp, 0u);        /* return address (not used) */
    cyb_call(C, fn);
    C->esp += 4u * (u32)nargs;
    return C->eax;
}

/* setjmp must be evaluated in the frame that stays active, hence a macro */
#define GUARD(T) ((T)->failing = 1, setjmp((T)->fail_jmp))
#define UNGUARD(T) ((T)->failing = 0)

static int boot(cybertalk *T, int fresh)
{
    ctx *C = &T->cpu;
    const cyb_chunk *k;
    u32 v = 0x05650004u;           /* what GetVersion() returned (Windows NT 4.0) */
    if (!fresh) memset(C->mem, 0, MEM_SIZE);   /* fresh memory comes from calloc */
    memset(C->st, 0, sizeof C->st);
    C->eax = C->ecx = C->edx = C->ebx = C->ebp = C->esi = C->edi = 0;
    C->df = 0; C->top = 0; C->fsw = 0; C->ra = 0;
    for (k = cyb_data_chunks; k->words; k++) {
        unsigned char *p = cyb_ptr(C, k->addr, k->len);
        u32 i;
        for (i = 0; i < k->len; i++) p[i] = (unsigned char)((k->words[i >> 2] >> ((i & 3u) * 8u)) & 0xffu);
    }
    C->esp = STACK_TOP;
    C->fcw = 0x027fu;              /* Win32 default: 53-bit precision, round to nearest */
    C->fsbase = TEB_ADDR;
    cyb_wr32(C, TEB_ADDR, 0xffffffffu);
    cyb_wr32(C, TEB_ADDR + 0x18u, TEB_ADDR);
    C->heap_ptr = HEAP_BASE;
    T->nmsg = 0;
    T->fake_time = 0;
    cyb_com_init(C);
    /* C runtime start-up, as in WinMainCRTStartup */
    cyb_wr32(C, 0x4be3c4u, v >> 16);
    cyb_wr32(C, 0x4be3d0u, (v >> 8) & 0xffu);
    cyb_wr32(C, 0x4be3ccu, v & 0xffu);
    cyb_wr32(C, 0x4be3c8u, ((v & 0xffu) << 8) + ((v >> 8) & 0xffu));
    if (!ecall(T, E_HEAP_INIT, 0, 0, 0, 0, 0)) return 0;
    ecall(T, E_IOINIT, 0, 0, 0, 0, 0);
    ecall(T, E_MBCSINIT, 0, 0, 0, 0, 0);
    cyb_wr32(C, 0x4e9498u, OBJ_ADDR + 0x220u);                 /* GetCommandLineA() */
    cyb_wr32(C, 0x4be410u, ecall(T, E_ENVSTRINGS, 0, 0, 0, 0, 0));
    ecall(T, E_SETARGV, 0, 0, 0, 0, 0);
    ecall(T, E_SETENVP, 0, 0, 0, 0, 0);
    ecall(T, E_CINIT, 0, 0, 0, 0, 0);
    /* WinMain, engine part */
    cyb_wr32(C, 0x4dfc00u, 0xe1u);
    ecall(T, E_REGMSGS, 0, 0, 0, 0, 0);
    return ecall(T, E_ENGINE_INIT, 0, 0, 0, 0, 0) != 0;
}

/* record the engine's current settings so they survive a restart */
static void snapshot(cybertalk *T)
{
    T->set_voice = (int)ecall(T, E_GET_GENDER, 0, 0, 0, 0, 0);
    T->set_speed = (int)ecall(T, E_GET_SPEED, 0, 0, 0, 0, 0);
    T->set_pitch = (int)ecall(T, E_GET_PITCH, 0, 0, 0, 0, 0);
    T->set_volume = (int)ecall(T, E_GET_VOLUME, 0, 0, 0, 0, 0);
    T->set_bright = (int)ecall(T, E_GET_BRIGHT, 0, 0, 0, 0, 0);
    T->set_number = (int)ecall(T, E_GET_NUMBER, 0, 0, 0, 0, 0);
}

/* rebuild the engine after a fault and re-apply the caller's settings */
static int restart(cybertalk *T)
{
    if (GUARD(T)) { UNGUARD(T); return 0; }
    if (!boot(T, 0)) { UNGUARD(T); return 0; }
    if (T->set_voice) ecall(T, E_SET_FEMALE, 0, 0, 0, 0, 0);
    ecall(T, E_SET_SPEED, 1, (u32)T->set_speed, 0, 0, 0);
    ecall(T, E_SET_PITCH, 1, (u32)T->set_pitch, 0, 0, 0);
    ecall(T, E_SET_VOLUME, 1, (u32)T->set_volume, 0, 0, 0);
    ecall(T, E_SET_BRIGHT, 1, (u32)T->set_bright, 0, 0, 0);
    ecall(T, E_SET_NUMBER, 1, (u32)T->set_number, 0, 0, 0);
    UNGUARD(T);
    T->broken = 0;
    return 1;
}

static int ready(cybertalk *T)
{
    return !T->broken || restart(T);
}

cybertalk *cybertalk_create(void)
{
    cybertalk *volatile T = (cybertalk *)calloc(1, sizeof(cybertalk));
    if (!T) return 0;
    T->cpu.mem = (unsigned char *)calloc(1, MEM_SIZE);
    if (!T->cpu.mem) { free(T); return 0; }
    T->cpu.owner = T;
    if (GUARD(T) || !boot(T, 1)) {
        UNGUARD(T);
        free(T->cpu.mem);
        free(T);
        return 0;
    }
    snapshot(T);
    UNGUARD(T);
    return T;
}

void cybertalk_destroy(cybertalk *T)
{
    if (!T) return;
#ifdef CYB_DEBUG
    fprintf(stderr, "heap used: 0x%lx bytes\n", (unsigned long)(T->cpu.heap_ptr - HEAP_BASE));
#endif
    free(T->cpu.mem);
    free(T);
}

int cybertalk_speak_ex(cybertalk *T, const char *text, cybertalk_audio_fn fn,
                       cybertalk_mark_fn mark, void *user)
{
    ctx *C;
    size_t n;
    if (!T || !text) return CYBERTALK_ERR_ARG;
    n = strlen(text);
    if (n + 1 > TEXT_MAX) return CYBERTALK_ERR_TOOLONG;
    if (!ready(T)) return CYBERTALK_ERR_ENGINE;
    C = &T->cpu;
    memset(cyb_ptr(C, TEXT_BASE, TEXT_MAX), 0, TEXT_MAX);
    memcpy(cyb_ptr(C, TEXT_BASE, (u32)n + 1u), text, n + 1);
    T->text_addr = TEXT_BASE;
    T->bufs_waiting = 1;
    T->audio_fn = fn;
    T->mark_fn = mark;
    T->audio_user = user;
    T->emitted = 0;
    T->aborted = 0;
    T->abort_req = 0;                         /* a stop request only affects a running request */
    if (GUARD(T)) {
        UNGUARD(T);
        T->audio_fn = 0;
        T->mark_fn = 0;
        T->broken = 1;
        T->abort_req = 0;
#ifdef CYB_DEBUG
        fprintf(stderr, "engine fault at 0x%lx\n", T->fail_where);
#endif
        return CYBERTALK_ERR_ENGINE;
    }
    /* WndProc(hwnd = 0, msg = TXTDTA, wParam = 0, lParam = 0) */
    ecall(T, E_WNDPROC, 4, 0u, cyb_rd32(C, E_TXTDTA_ID), 0u, 0u);
    UNGUARD(T);
    T->audio_fn = 0;
    T->mark_fn = 0;
    if (T->abort_req) {
        T->abort_req = 0;
        return CYBERTALK_STOPPED;
    }
    return CYBERTALK_OK;
}

int cybertalk_speak(cybertalk *T, const char *text, cybertalk_audio_fn fn, void *user)
{
    return cybertalk_speak_ex(T, text, fn, 0, user);
}

void cybertalk_abort(cybertalk *T)
{
    if (T) T->abort_req = 1;
}

/* call a setter/getter of the engine; returns its result or an error */
static int engine(cybertalk *T, u32 fn, int nargs, u32 v, int is_setter)
{
    u32 r;
    if (!T) return CYBERTALK_ERR_ARG;
    if (!ready(T)) return CYBERTALK_ERR_ENGINE;
    if (GUARD(T)) { UNGUARD(T); T->broken = 1; return CYBERTALK_ERR_ENGINE; }
    r = ecall(T, fn, nargs, v, 0, 0, 0);
    if (is_setter) snapshot(T);
    UNGUARD(T);
    return (int)r;
}

int cybertalk_set_voice(cybertalk *T, int voice)
{
    int r;
    if (voice != CYBERTALK_MALE && voice != CYBERTALK_FEMALE) return CYBERTALK_ERR_RANGE;
    r = engine(T, voice == CYBERTALK_FEMALE ? E_SET_FEMALE : E_SET_MALE, 0, 0, 1);
    return r < 0 ? r : CYBERTALK_OK;
}
int cybertalk_get_voice(cybertalk *T) { return engine(T, E_GET_GENDER, 0, 0, 0); }

/* the engine validates these ranges itself (returning 6); checking here as
   well keeps out-of-range values away from it entirely */
int cybertalk_set_speed(cybertalk *T, int v)
{
    if (v < 100 || v > 300) return CYBERTALK_ERR_RANGE;
    return engine(T, E_SET_SPEED, 1, (u32)v, 1);
}
int cybertalk_get_speed(cybertalk *T) { return engine(T, E_GET_SPEED, 0, 0, 0); }

int cybertalk_set_pitch(cybertalk *T, int v)
{
    int g = cybertalk_get_voice(T);
    if (g < 0) return g;
    if (g == CYBERTALK_MALE && (v < 70 || v > 150)) return CYBERTALK_ERR_RANGE;
    if (g == CYBERTALK_FEMALE && (v < 145 || v > 300)) return CYBERTALK_ERR_RANGE;
    return engine(T, E_SET_PITCH, 1, (u32)v, 1);
}
int cybertalk_get_pitch(cybertalk *T) { return engine(T, E_GET_PITCH, 0, 0, 0); }

int cybertalk_set_volume(cybertalk *T, int v)
{
    int r;
    if (v < 0 || v > 255) return CYBERTALK_ERR_RANGE;
    r = engine(T, E_SET_VOLUME, 1, (u32)v, 1);
    return r < 0 ? r : CYBERTALK_OK;
}
int cybertalk_get_volume(cybertalk *T) { return engine(T, E_GET_VOLUME, 0, 0, 0); }

int cybertalk_set_brightness(cybertalk *T, int v)
{
    int r;
    if (v < 0 || v > 15) return CYBERTALK_ERR_RANGE;
    r = engine(T, E_SET_BRIGHT, 1, (u32)v, 1);
    return r < 0 ? r : CYBERTALK_OK;
}
int cybertalk_get_brightness(cybertalk *T) { return engine(T, E_GET_BRIGHT, 0, 0, 0); }

int cybertalk_set_number_mode(cybertalk *T, int on)
{
    int r = engine(T, E_SET_NUMBER, 1, on ? 1u : 0u, 1);
    return r < 0 ? r : CYBERTALK_OK;
}
int cybertalk_get_number_mode(cybertalk *T) { return engine(T, E_GET_NUMBER, 0, 0, 0); }

/* ---------------- convenience ---------------- */
typedef struct { unsigned char *p; unsigned long n, cap; int oom; } membuf;

static void to_buf(void *u, const unsigned char *pcm, unsigned long n)
{
    membuf *b = (membuf *)u;
    if (b->oom) return;
    if (b->n + n > b->cap) {
        unsigned long nc = b->cap ? b->cap * 2 : 65536UL;
        unsigned char *q;
        while (nc < b->n + n) nc *= 2;
        q = (unsigned char *)realloc(b->p, nc);
        if (!q) { b->oom = 1; return; }
        b->p = q;
        b->cap = nc;
    }
    memcpy(b->p + b->n, pcm, n);
    b->n += n;
}

int cybertalk_speak_to_buffer(cybertalk *T, const char *text, unsigned char **out, unsigned long *nbytes)
{
    membuf b;
    int r;
    if (!out || !nbytes) return CYBERTALK_ERR_ARG;
    b.p = 0; b.n = b.cap = 0; b.oom = 0;
    r = cybertalk_speak(T, text, to_buf, &b);
    if (r == CYBERTALK_OK && b.oom) r = CYBERTALK_ERR_NOMEM;
    if (r != CYBERTALK_OK) { free(b.p); return r; }
    if (!b.p && !(b.p = (unsigned char *)malloc(1))) return CYBERTALK_ERR_NOMEM;
    *out = b.p;
    *nbytes = b.n;
    return CYBERTALK_OK;
}

static void le32(unsigned char *p, unsigned long v)
{
    p[0] = (unsigned char)(v & 0xff); p[1] = (unsigned char)((v >> 8) & 0xff);
    p[2] = (unsigned char)((v >> 16) & 0xff); p[3] = (unsigned char)((v >> 24) & 0xff);
}

void cybertalk_wav_header(unsigned char h[44], unsigned long n)
{
    memcpy(h, "RIFF", 4); le32(h + 4, 36 + n); memcpy(h + 8, "WAVEfmt ", 8);
    le32(h + 16, 16); h[20] = 1; h[21] = 0; h[22] = 1; h[23] = 0;
    le32(h + 24, CYBERTALK_SAMPLE_RATE); le32(h + 28, CYBERTALK_SAMPLE_RATE * 2UL);
    h[32] = 2; h[33] = 0; h[34] = 16; h[35] = 0;
    memcpy(h + 36, "data", 4); le32(h + 40, n);
}
