/* SPDX-License-Identifier: MIT
 * adapter.c: CyberTalk for the shared Speech Dispatcher module (sd_engine.c).
 * This licence covers the files in linux/ only, not the engine. */
#include "../nvda/dll/cybdll.c"
#include <stdio.h>
#include <string.h>
#include "sd_engine.h"

const char *const sdm_name = "cybertalk";
const int sdm_charset = SDM_CP1252;
const int sdm_max_chunk = 1000;
const int sdm_gap_ms = 250;
const int sdm_cut_at_marks = 1;
const char *const sdm_names = "*_~^|";
const int sdm_has_pitch = 1;
const int sdm_has_range = 0;
static cybertalk *h;

const SdmVoice *sdm_voices(int *n)
{
    static const SdmVoice v[] = { { "CyberTalk Male", "en-US", "none", 'm' },
                                  { "CyberTalk Female", "en-US", "none", 'f' } };
    *n = 2;
    return v;
}
enum { O_BRIGHT, O_NUMBERS, O_RAW };
SdmOption sdm_options[] = {
    SDM_NUMBER("Brightness", "how bright the voice is", 0, 15, 8),
    SDM_YES_NO("RecordedNumbers", "whether numbers are said with recorded speech", 0),
    SDM_YES_NO("EmbeddedTags", "whether SAPI tags in a text, such as \\Pit=100\\, are obeyed", 0),
    SDM_END };
#define OPT(o) (sdm_options[o].value)
int sdm_rate(void) { return CYBERTALK_SAMPLE_RATE; }
int sdm_open(const char *dir, char *err, int size)
{
    (void)dir;
    h = cyd_open();
    if (!h) snprintf(err, (size_t)size, "CyberTalk did not start");
    return h ? 0 : -1;
}
void sdm_configure(void)
{
    cyd_set_param(h, CYD_BRIGHTNESS, OPT(O_BRIGHT));
    cyd_set_param(h, CYD_NUMBERS, OPT(O_NUMBERS));
}
int sdm_speak(const char *text, const SdmParams *p, const int *offs, const int *ids, int n)
{
    static const int range[2][3] = { { 70, 90, 150 }, { 145, 195, 300 } };
    const int *r = range[p->voice == 1];
    size_t len = strlen(text), i;
    char *s = (char *)malloc(len + (size_t)n * 20 + 1), *o = s;
    int m = 0, rc;
    if (!s) return -1;
    for (i = 0; i <= len; i++) {         /* marks are \Mrk=n\ tags in the text */
        while (m < n && (size_t)offs[m] <= i) o += sprintf(o, "\\Mrk=%d\\", ids[m++]);
        if (i < len) *o++ = text[i] == '\\' && !OPT(O_RAW) ? ' ' : text[i];
    }
    *o = 0;
    cyd_set_param(h, CYD_VOICE, p->voice == 1);
    cyd_set_param(h, CYD_SPEED, 100 + 2 * p->rate);
    cyd_set_param(h, CYD_PITCH, p->pitch <= 50 ? r[0] + (r[1] - r[0]) * p->pitch / 50
                                               : r[1] + (r[2] - r[1]) * (p->pitch - 50) / 50);
    cyd_set_param(h, CYD_VOLUME, p->volume * 255 / 100);
    rc = cyd_speak(h, s, CYD_TRIM, sdm_out, NULL);
    free(s);
    return rc;
}
void sdm_abort(void) { if (h) cyd_abort(h); }
