/*
 * cyb_mem.h - access to the emulated little-endian memory, stack and the
 * x87 register stack.  Every access is bounds-checked; an access outside
 * the emulated address space aborts the current request with an engine
 * fault instead of touching host memory (define CYB_UNCHECKED to omit the
 * checks once you trust your inputs).
 */
#ifndef CYB_MEM_H
#define CYB_MEM_H
#include "cyb_types.h"

#ifdef CYB_UNCHECKED
#define MP(a, n) (C->mem + ((u32)(a) - MEM_BASE))
#else
#define MP(a, n) (((u32)(a) - MEM_BASE) > MEM_SIZE - (u32)(n) ? (rt_oob(C, (u32)(a)), C->mem) \
                                                               : C->mem + ((u32)(a) - MEM_BASE))
#endif

#define RB(a) ((u32)*MP(a, 1))
#define RW(a) rd16(C, (u32)(a))
#define RD(a) rd32(C, (u32)(a))
#define WB(a, v) (*MP(a, 1) = (unsigned char)((v) & 0xffu))
#define WW(a, v) wr16(C, (u32)(a), (u32)(v))
#define WD(a, v) wr32(C, (u32)(a), (u32)(v))

static u32 rd16(ctx *C, u32 a)
{
    const unsigned char *p = MP(a, 2);
    return (u32)p[0] | ((u32)p[1] << 8);
}
static u32 rd32(ctx *C, u32 a)
{
    const unsigned char *p = MP(a, 4);
    return (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | ((u32)p[3] << 24);
}
static void wr16(ctx *C, u32 a, u32 v)
{
    unsigned char *p = MP(a, 2);
    p[0] = (unsigned char)(v & 0xffu);
    p[1] = (unsigned char)((v >> 8) & 0xffu);
}
static void wr32(ctx *C, u32 a, u32 v)
{
    unsigned char *p = MP(a, 4);
    p[0] = (unsigned char)(v & 0xffu);
    p[1] = (unsigned char)((v >> 8) & 0xffu);
    p[2] = (unsigned char)((v >> 16) & 0xffu);
    p[3] = (unsigned char)((v >> 24) & 0xffu);
}

#define PUSH(v) (C->esp -= 4u, WD(C->esp, (v)))

/* x87 register stack */
#define ST(i) (C->st[(C->top + (i)) & 7])
#define FPOP() (C->top = (C->top + 1) & 7)

#ifdef CYB_TRACE
void cyb_trace_hook(ctx *C, u32 addr);
#define FENTER(a) cyb_trace_hook(C, (a))
#else
#define FENTER(a) ((void)0)
#endif

#endif
