/* cyb_internal.h - library-private state shared by the runtime and the API */
#ifndef CYB_INTERNAL_H
#define CYB_INTERNAL_H
#include <setjmp.h>
#include "cyb_types.h"
#include "cybertalk.h"

struct cybertalk {
    ctx cpu;
    unsigned nmsg;
    u32 msgname[64];
    u32 fake_time;
    u32 text_addr;
    int bufs_waiting;
    cybertalk_audio_fn audio_fn;
    cybertalk_mark_fn mark_fn;
    void *audio_user;
    unsigned long emitted;      /* bytes delivered in the current request */
    volatile int abort_req;     /* cybertalk_abort() was called */
    int aborted;                /* the engine has been told to reset */
    jmp_buf fail_jmp;
    int failing;
    unsigned long fail_where;
    int broken;                 /* last request faulted: rebuild before next use */
    int set_voice, set_speed, set_pitch, set_volume, set_bright, set_number;
};

void cyb_fail(struct cybertalk *T, u32 where);
void cyb_warn(struct cybertalk *T, ctx *C, u32 text);
void cyb_emit(struct cybertalk *T, const unsigned char *p, u32 n);
int cyb_is_ttsapi(u32 slot);
void cyb_com_init(ctx *C);
#endif
