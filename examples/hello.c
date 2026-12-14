/* hello.c - minimal use of the CyberTalk library: speak two sentences,
 * one per voice, streaming the audio straight into a WAV file. */
#include <stdio.h>
#include "cybertalk.h"

static unsigned long total;

static void write_pcm(void *user, const unsigned char *pcm, unsigned long nbytes)
{
    fwrite(pcm, 1, nbytes, (FILE *)user);
    total += nbytes;
}

int main(void)
{
    unsigned char hdr[44];
    FILE *f = fopen("hello.wav", "wb");
    cybertalk *tts = cybertalk_create();
    if (!f || !tts) { fprintf(stderr, "setup failed\n"); return 1; }

    fwrite(hdr, 1, sizeof hdr, f);                    /* placeholder header */

    cybertalk_speak(tts, "Hello. I am the male voice.", write_pcm, f);

    cybertalk_set_voice(tts, CYBERTALK_FEMALE);
    cybertalk_set_speed(tts, 160);
    cybertalk_speak(tts, "And I am the female voice. Today is July 9, 1997.", write_pcm, f);

    cybertalk_wav_header(hdr, total);                 /* real header, now that the size is known */
    fseek(f, 0L, SEEK_SET);
    fwrite(hdr, 1, sizeof hdr, f);
    fclose(f);
    cybertalk_destroy(tts);
    printf("wrote hello.wav (%lu bytes of audio)\n", total);
    return 0;
}
