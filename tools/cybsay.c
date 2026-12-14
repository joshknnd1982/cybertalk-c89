/* cybsay - command-line front end for the CyberTalk library.
 * usage: cybsay [-wav] <text-file|-> <out-file> [g=0|1] [s=speed] [p=pitch] [v=vol] [b=bright] [n=0|1]
 * Writes raw 16-bit LE PCM (11025 Hz mono), or a WAV file with -wav. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cybertalk.h"

static char *slurp(const char *path)
{
    FILE *f = strcmp(path, "-") ? fopen(path, "rb") : stdin;
    char *b = 0; size_t n = 0, cap = 0, r;
    if (!f) return 0;
    for (;;) {
        if (n + 4096 + 1 > cap) { cap = cap ? cap * 2 : 8192; b = (char *)realloc(b, cap); if (!b) return 0; }
        r = fread(b + n, 1, 4096, f);
        if (!r) break;
        n += r;
    }
    if (f != stdin) fclose(f);
    b[n] = 0;
    return b;
}

static void apply(cybertalk *t, const char *o)
{
    int v = atoi(o + 2);
    switch (o[0]) {
    case 'g': cybertalk_set_voice(t, v); break;
    case 's': cybertalk_set_speed(t, v); break;
    case 'p': cybertalk_set_pitch(t, v); break;
    case 'v': cybertalk_set_volume(t, v); break;
    case 'b': cybertalk_set_brightness(t, v); break;
    case 'n': cybertalk_set_number_mode(t, v); break;
    default: fprintf(stderr, "bad option %s\n", o); exit(2);
    }
}

/* script mode: lines "set k=v" and "say <file>", one engine instance.
   Writes concatenated PCM to out and utterance end offsets to out.idx */
static int run_script(const char *path, const char *out)
{
    char *s = slurp(path), *l, *e, idx[512];
    cybertalk *t = cybertalk_create();
    FILE *o = fopen(out, "wb"), *x;
    unsigned long total = 0;
    sprintf(idx, "%.500s.idx", out);
    x = fopen(idx, "w");
    if (!s || !t || !o || !x) { fprintf(stderr, "script setup failed\n"); return 1; }
    for (l = s; *l; l = e) {
        e = l; while (*e && *e != '\n') e++;
        if (*e) *e++ = 0;
        if (!strncmp(l, "set ", 4)) apply(t, l + 4);
        else if (!strncmp(l, "say ", 4)) {
            char *txt = slurp(l + 4);
            unsigned char *pcm; unsigned long n;
            int r = cybertalk_speak_to_buffer(t, txt, &pcm, &n);
            if (r) {
                fprintf(stderr, "synthesis failed (%d)\n", r);
                if (!getenv("CYBSAY_CONTINUE")) return 1;
                fprintf(x, "error\n");
                free(txt);
                continue;
            }
            fwrite(pcm, 1, n, o); total += n;
            fprintf(x, "%lu\n", total);
            free(pcm); free(txt);
        }
    }
    fclose(o); fclose(x);
    cybertalk_destroy(t);
    free(s);
    return 0;
}

int main(int argc, char **argv)
{
    int wav = 0, i, a = 1, r;
    char *text;
    cybertalk *t;
    unsigned char *pcm; unsigned long n;
    FILE *o;
    if (argc > 1 && !strcmp(argv[1], "-wav")) { wav = 1; a = 2; }
    if (argc - a >= 2 && argv[a][0] == '@') return run_script(argv[a] + 1, argv[a + 1]);
    if (argc - a < 2) { fprintf(stderr, "usage: cybsay [-wav] text-file out-file [g= s= p= v= b= n=]\n"); return 2; }
    text = slurp(argv[a]);
    if (!text) { fprintf(stderr, "cannot read %s\n", argv[a]); return 1; }
    t = cybertalk_create();
    if (!t) { fprintf(stderr, "engine init failed\n"); return 1; }
    for (i = a + 2; i < argc; i++) {
        int v = atoi(argv[i] + 2);
        switch (argv[i][0]) {
        case 'g': cybertalk_set_voice(t, v); break;
        case 's': cybertalk_set_speed(t, v); break;
        case 'p': cybertalk_set_pitch(t, v); break;
        case 'v': cybertalk_set_volume(t, v); break;
        case 'b': cybertalk_set_brightness(t, v); break;
        case 'n': cybertalk_set_number_mode(t, v); break;
        default: fprintf(stderr, "bad option %s\n", argv[i]); return 2;
        }
    }
    r = cybertalk_speak_to_buffer(t, text, &pcm, &n);
    if (r) { fprintf(stderr, "synthesis failed (%d)\n", r); return 1; }
    o = fopen(argv[a + 1], "wb");
    if (!o) { fprintf(stderr, "cannot write %s\n", argv[a + 1]); return 1; }
    if (wav) { unsigned char h[44]; cybertalk_wav_header(h, n); fwrite(h, 1, 44, o); }
    fwrite(pcm, 1, n, o);
    fclose(o);
    free(pcm); free(text);
    cybertalk_destroy(t);
    return 0;
}
