/*
 * cyb_types.h - basic types, emulated address map and CPU state of the
 * CyberTalk engine translation.
 *
 * Portable ISO C89.  Requirements on the host:
 *   - an unsigned integer type of exactly 32 bits (int or long),
 *   - IEEE-754 binary32/binary64 float/double, evaluated without excess
 *     precision (FLT_EVAL_METHOD 0: any SSE2/ARM/PowerPC/RISC-V target;
 *     on 32-bit x86 compile with -msse2 -mfpmath=sse or equivalent).
 * Host byte order does not matter: emulated memory is little-endian bytes.
 */
#ifndef CYB_TYPES_H
#define CYB_TYPES_H

#include <limits.h>

#if UINT_MAX == 0xFFFFFFFFUL
typedef unsigned int u32;
typedef int s32;
#elif ULONG_MAX == 0xFFFFFFFFUL
typedef unsigned long u32;
typedef long s32;
#else
#error "cybertalk: need a 32-bit integer type"
#endif

/* ---------------- emulated address space ----------------
 * The engine was written for a flat 32-bit address space.  Its code and
 * data keep their original addresses; the three voice databases are placed
 * after the engine image; heap, stack and a few service objects follow.   */
#define MEM_BASE    0x00400000u   /* engine image (.rdata/.data/.idata)   */
#define VOICE_M     0x00500000u   /* male voice database                 */
#define VOICE_F     0x00580000u   /* female voice database               */
#define VOICE_N     0x00600000u   /* recorded number database            */
#define HEAP_BASE   0x00900000u   /* stand-in for the Win32 heap         */
#define HEAP_END    0x01100000u
#define STACK_LO    0x01100000u
#define STACK_TOP   0x011ffff0u
#define TEB_ADDR    0x01200000u   /* thread block (fs: segment)          */
#define OBJ_ADDR    0x01201000u   /* SAPI audio objects, strings         */
#define TEXT_BASE   0x01202000u   /* the text being spoken               */
#define TEXT_MAX    0x00100000u
#define MEM_END     (TEXT_BASE + TEXT_MAX)
#define MEM_SIZE    (MEM_END - MEM_BASE)

/* part of the initial memory image: 'len' bytes at 'addr', stored as
   little-endian 32-bit words (small initializers suit old compilers) */
typedef struct cyb_chunk { u32 addr; u32 len; const u32 *words; } cyb_chunk;

struct cybertalk;

/* processor state of the original program */
typedef struct ctx {
    u32 eax, ecx, edx, ebx, esp, ebp, esi, edi;
    u32 df;             /* direction flag */
    u32 fsbase;         /* base of the fs: segment */
    u32 ra;             /* return address popped by the last ret */
    double st[8];       /* x87 register stack */
    int top;
    u32 fsw;            /* x87 condition code bits (C0 C1 C2 C3) */
    u32 fcw;            /* x87 control word */
    unsigned char *mem; /* MEM_SIZE bytes representing [MEM_BASE, MEM_END) */
    u32 heap_ptr;       /* next free byte in [HEAP_BASE, HEAP_END) */
    struct cybertalk *owner;
} ctx;

/* runtime entry points (cyb_rt.c) */
void rt_fatal(ctx *C, u32 where);
void rt_badret(ctx *C, u32 expected);
void rt_oob(ctx *C, u32 addr);
void call_ind(ctx *C, u32 target);
void rt_call_special(ctx *C, u32 target);
void imp_call(ctx *C, u32 slot);
void cyb_call(ctx *C, u32 addr);
u32 cyb_rd32(ctx *C, u32 a);
void cyb_wr32(ctx *C, u32 a, u32 v);
unsigned char *cyb_ptr(ctx *C, u32 a, u32 n);
void cyb_hook_mark(ctx *C, int kind, u32 value);

/* hand-written replacements for two C-runtime routines */
void cyb_f_435ad8(ctx *C);   /* _ftol  */
void cyb_f_435b22(ctx *C);   /* _CIpow */

extern const cyb_chunk cyb_data_chunks[];
extern const u32 cyb_voice_table[3];
extern const u32 cyb_voice_result[3];
int cyb_is_ttsapi(u32 slot);

#endif
