/*
 * cybertalk.h - CyberTalk text-to-speech engine as a portable C89 library.
 *
 * Produces 16-bit signed little-endian mono PCM at 11025 Hz, byte-for-byte
 * identical to the original 1997 Panasonic STLTTS engine.  All voice data
 * (male, female and the recorded number database) is compiled into the
 * library; no external files are needed.
 *
 * An engine handle is not thread-safe, but independent handles may be used
 * from different threads.
 */
#ifndef CYBERTALK_H
#define CYBERTALK_H

#ifdef __cplusplus
extern "C" {
#endif

#define CYBERTALK_SAMPLE_RATE 11025
#define CYBERTALK_BITS        16
#define CYBERTALK_CHANNELS    1

/* voices */
#define CYBERTALK_MALE   0
#define CYBERTALK_FEMALE 1

/* result codes */
#define CYBERTALK_OK          0
#define CYBERTALK_ERR_RANGE   6   /* same code the engine returns for out-of-range values */
#define CYBERTALK_ERR_ARG    -1
#define CYBERTALK_ERR_NOMEM  -2
#define CYBERTALK_ERR_ENGINE -3   /* the engine reached a state it cannot handle */
#define CYBERTALK_ERR_TOOLONG -4
#define CYBERTALK_STOPPED     1   /* speak ended early by cybertalk_abort() */

typedef struct cybertalk cybertalk;

/* Receives synthesized audio as it is produced.  'pcm' holds 'nbytes' bytes
 * of 16-bit little-endian signed samples (nbytes is always even). */
typedef void (*cybertalk_audio_fn)(void *user, const unsigned char *pcm, unsigned long nbytes);

/* Receives position markers while speaking (cybertalk_speak_ex).  'sample'
 * is the offset, in samples from the start of this request's audio, of the
 * 110-sample (10 ms) block in which the marker takes effect; markers arrive
 * before that audio is delivered and in increasing sample order.
 *   kind CYBERTALK_MARK_BOOKMARK: value n of a \Mrk=n\ tag in the text
 *   kind CYBERTALK_MARK_WORD:     byte offset of a word in the text, as the
 *                                 engine reports it (the SAPI word position) */
#define CYBERTALK_MARK_BOOKMARK 1
#define CYBERTALK_MARK_WORD     2
typedef void (*cybertalk_mark_fn)(void *user, int kind, long value, unsigned long sample);

/* Create an engine instance (default: male voice).  Returns NULL on failure. */
cybertalk *cybertalk_create(void);
void cybertalk_destroy(cybertalk *tts);

/* Speak a NUL-terminated ANSI (Windows-1252) string.  Audio is delivered
 * through 'fn' before this call returns.  Returns CYBERTALK_OK or an error. */
int cybertalk_speak(cybertalk *tts, const char *text, cybertalk_audio_fn fn, void *user);

/* Like cybertalk_speak, also reporting bookmarks and word positions to
 * 'mark' (may be NULL).  Both callbacks receive the same 'user' pointer. */
int cybertalk_speak_ex(cybertalk *tts, const char *text, cybertalk_audio_fn fn,
                       cybertalk_mark_fn mark, void *user);

/* Ask the engine to stop the request in progress.  May be called from a
 * callback or from another thread (it only sets a flag).  The engine stops
 * within about 10 ms of audio, the way it handled a SAPI audio reset; no
 * further audio or markers are delivered, and cybertalk_speak returns
 * CYBERTALK_STOPPED.  Has no effect when nothing is being spoken. */
void cybertalk_abort(cybertalk *tts);

/* Parameters.  Setters return CYBERTALK_OK or CYBERTALK_ERR_RANGE and leave
 * the setting unchanged on error, exactly like the original engine. */
int cybertalk_set_voice(cybertalk *tts, int voice);        /* CYBERTALK_MALE / CYBERTALK_FEMALE */
int cybertalk_get_voice(cybertalk *tts);
int cybertalk_set_speed(cybertalk *tts, int speed);        /* 100 .. 300 */
int cybertalk_get_speed(cybertalk *tts);
int cybertalk_set_pitch(cybertalk *tts, int pitch);        /* male 70..150, female 145..300 */
int cybertalk_get_pitch(cybertalk *tts);
int cybertalk_set_volume(cybertalk *tts, int volume);      /* 0 .. 255 */
int cybertalk_get_volume(cybertalk *tts);
int cybertalk_set_brightness(cybertalk *tts, int bright);  /* 0 .. 15 */
int cybertalk_get_brightness(cybertalk *tts);
int cybertalk_set_number_mode(cybertalk *tts, int on);     /* recorded number reading */
int cybertalk_get_number_mode(cybertalk *tts);

/* Convenience: synthesize into a malloc()ed buffer of 16-bit LE PCM bytes.
 * On success *out receives the buffer (free() it) and *nbytes its size. */
int cybertalk_speak_to_buffer(cybertalk *tts, const char *text, unsigned char **out, unsigned long *nbytes);

/* Write a canonical 44-byte WAV header for 'nbytes' of PCM into 'hdr'. */
void cybertalk_wav_header(unsigned char hdr[44], unsigned long nbytes);

#ifdef __cplusplus
}
#endif
#endif
