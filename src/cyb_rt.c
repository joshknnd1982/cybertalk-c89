/*
 * cyb_rt.c - hand-written runtime for the translated CyberTalk engine:
 * the operating-system services the engine expected (heap, voice DLL
 * loading, SAPI audio objects, message loop), x87 helpers, _ftol and pow.
 */
#include <string.h>
#include <math.h>
#include "cyb_mem.h"
#include "cyb_imports.h"
#include "cyb_internal.h"

#define S32V(v) (((v) & 0x80000000u) ? -(s32)(~(v)) - 1 : (s32)(v))

/* ------------------------------------------------------------------ */
/* errors                                                              */
/* ------------------------------------------------------------------ */
void rt_fatal(ctx *C, u32 where)
{
    cyb_fail(C->owner, where);
}

/* A ret popped something other than the address its caller pushed: the
   original program would now jump to a wrong address (this happens when a
   stack buffer overflows).  Treat it as the engine crashing. */
void rt_badret(ctx *C, u32 expected)
{
    cyb_fail(C->owner, 0xba000000u | (expected & 0xffffffu));
}

/* Observation hook in the engine's output-block routine (see generator/lift.py
   HOOKS): a bookmark (kind 1) or word start (kind 2) begins in the block the
   engine has just copied to its output buffer.  That block starts at sample
   RD(0x446080) of the buffer, which in turn starts after everything already
   handed to IAudioDest::DataSet. */
void cyb_hook_mark(ctx *C, int kind, u32 value)
{
    struct cybertalk *T = C->owner;
    if (T->mark_fn && !T->abort_req)
        T->mark_fn(T->audio_user, kind, (long)S32V(value), T->emitted / 2UL + (unsigned long)RD(0x446080u));
}

/* the engine addressed memory outside the emulated address space */
void rt_oob(ctx *C, u32 addr)
{
    (void)addr;
    cyb_fail(C->owner, 0xbad00000u);
}

/* accessors for the API layer */
u32 cyb_rd32(ctx *C, u32 a) { return RD(a); }
void cyb_wr32(ctx *C, u32 a, u32 v) { WD(a, v); }
unsigned char *cyb_ptr(ctx *C, u32 a, u32 n) { return MP(a, n); }

/* ------------------------------------------------------------------ */
/* x87 data conversion (host must use IEEE-754 doubles)                */
/* ------------------------------------------------------------------ */
static int host_le = -1;
static void detect(void)
{
    if (host_le < 0) {
        double one = 1.0;
        unsigned char b[8];
        memcpy(b, &one, 8);
        host_le = b[7] == 0x3f;
    }
}
double rt_f64(u32 lo, u32 hi)
{
    unsigned char b[8];
    double d;
    int i;
    detect();
    for (i = 0; i < 4; i++) {
        b[host_le ? i : 7 - i] = (unsigned char)(lo >> (8 * i));
        b[host_le ? 4 + i : 3 - i] = (unsigned char)(hi >> (8 * i));
    }
    memcpy(&d, b, 8);
    return d;
}
void rt_d2q(double d, u32 *lo, u32 *hi)
{
    unsigned char b[8];
    int i;
    detect();
    memcpy(b, &d, 8);
    *lo = *hi = 0;
    for (i = 0; i < 4; i++) {
        *lo |= (u32)b[host_le ? i : 7 - i] << (8 * i);
        *hi |= (u32)b[host_le ? 4 + i : 3 - i] << (8 * i);
    }
}
double rt_f32(u32 bits)
{
    unsigned char b[4];
    float f;
    int i;
    detect();
    for (i = 0; i < 4; i++) b[host_le ? i : 3 - i] = (unsigned char)(bits >> (8 * i));
    memcpy(&f, b, 4);
    return (double)f;
}
u32 rt_d2f(double d)
{
    unsigned char b[4];
    float f = (float)d;
    u32 r = 0;
    int i;
    detect();
    memcpy(b, &f, 4);
    for (i = 0; i < 4; i++) r |= (u32)b[host_le ? i : 3 - i] << (8 * i);
    return r;
}
double rt_f80(const unsigned char *p)
{
    u32 lo = (u32)p[0] | ((u32)p[1] << 8) | ((u32)p[2] << 16) | ((u32)p[3] << 24);
    u32 hi = (u32)p[4] | ((u32)p[5] << 8) | ((u32)p[6] << 16) | ((u32)p[7] << 24);
    int ex = (int)(((u32)p[8] | ((u32)p[9] << 8)) & 0x7fffu);
    int neg = (p[9] & 0x80) != 0;
    double m;
    if (ex == 0 && hi == 0 && lo == 0) return neg ? -0.0 : 0.0;
    m = (double)hi * 4294967296.0 + (double)lo;   /* single correctly rounded addition */
    m = ldexp(m, ex - 16383 - 63);
    return neg ? -m : m;
}
double rt_i64(u32 lo, u32 hi)
{
    if (hi & 0x80000000u) {
        lo = 0u - lo;
        hi = ~hi + (lo == 0u ? 1u : 0u);
        return -((double)hi * 4294967296.0 + (double)lo);
    }
    return (double)hi * 4294967296.0 + (double)lo;
}

/* round to integer according to the x87 rounding-control field */
double rt_round(ctx *C, double x)
{
    double f;
    switch ((C->fcw >> 10) & 3u) {
    case 1: return floor(x);
    case 2: return ceil(x);
    case 3: return x < 0 ? ceil(x) : floor(x);
    default:
        f = floor(x);
        if (x - f > 0.5) return f + 1.0;
        if (x - f < 0.5) return f;
        return fmod(f, 2.0) == 0.0 ? f : f + 1.0;
    }
}
static void d2i64(double v, u32 *lo, u32 *hi)
{
    int neg = v < 0;
    double hd, ld;
    if (!(v > -9223372036854775808.0 && v < 9223372036854775808.0)) { *lo = 0; *hi = 0x80000000u; return; }
    if (neg) v = -v;
    hd = floor(v / 4294967296.0);
    ld = v - hd * 4294967296.0;
    *hi = (u32)hd;
    *lo = (u32)ld;
    if (neg) { *lo = 0u - *lo; *hi = ~*hi + (*lo == 0u ? 1u : 0u); }
}
u32 fist32(ctx *C, double x)
{
    double v = rt_round(C, x);
    if (!(v >= -2147483648.0 && v <= 2147483647.0)) return 0x80000000u;
    if (v < 0) return 0u - (u32)(-v);
    return (u32)v;
}
void fist64(ctx *C, u32 addr, double x)
{
    u32 lo, hi;
    d2i64(rt_round(C, x), &lo, &hi);
    WD(addr, lo);
    WD(addr + 4u, hi);
}
double f2xm1(double x) { return pow(2.0, x) - 1.0; }
double fscale(double x, double y)
{
    double t = y < 0 ? ceil(y) : floor(y);
    if (t > 2000.0) t = 2000.0;
    if (t < -2000.0) t = -2000.0;
    return ldexp(x, (int)t);
}
double fcos_(double x) { return cos(x); }
double fsin_(double x) { return sin(x); }
double ftan_(double x) { return tan(x); }
void fxam(ctx *C)
{
    double x = ST(0);
    u32 cc;
    if (x != x) cc = 0x0100u;
    else if (x == 0.0) cc = 0x4000u;
    else if (x - x != x - x) cc = 0x0500u;  /* infinity */
    else cc = 0x0400u;
    {
        u32 lo, hi;
        rt_d2q(x, &lo, &hi);
        if (hi & 0x80000000u) cc |= 0x0200u;
    }
    C->fsw = (C->fsw & ~0x4700u) | cc;
}

/* _ftol: truncate st(0) to a 64-bit integer in edx:eax, pop */
void cyb_f_435ad8(ctx *C)
{
    double v = ST(0);
    FPOP();
    v = v < 0 ? ceil(v) : floor(v);
    d2i64(v, &C->eax, &C->edx);
    C->ra = RD(C->esp);
    C->esp += 4u;
}
/* _CIpow: st(0) = pow(st(1), st(0)), one pop */
void cyb_f_435b22(ctx *C)
{
    double y = ST(0), x = ST(1);
    FPOP();
    ST(0) = pow(x, y);
    C->ra = RD(C->esp);
    C->esp += 4u;
}

/* ------------------------------------------------------------------ */
/* emulated heap (same policy as the reference harness: never reused,  */
/* always zero-filled, 16-byte header holding the size)                */
/* ------------------------------------------------------------------ */
static u32 halloc(ctx *C, u32 n, int zero)
{
    u32 p;
    n = (n + 15u) & ~15u;
    if (C->heap_ptr + n + 16u > HEAP_END || C->heap_ptr + n + 16u < C->heap_ptr) rt_fatal(C, 0xbad00001u);
    p = C->heap_ptr;
    C->heap_ptr += n + 16u;
    WD(p, n);
    WD(p + 4u, 0x48454150u);
    if (zero) memset(MP(p + 16u, n), 0, n);
    return p + 16u;
}
static u32 hsize(ctx *C, u32 q) { return RD(q - 16u); }

/* ------------------------------------------------------------------ */
/* imports                                                             */
/* ------------------------------------------------------------------ */
#define ARG(n) RD(C->esp + 4u + 4u * (n))
#define RET_STD(n, v) do { C->eax = (v); C->ra = RD(C->esp); C->esp += 4u + 4u * (n); return; } while (0)
#define RET_CDECL(v) do { C->eax = (v); C->ra = RD(C->esp); C->esp += 4u; return; } while (0)

static int mem_streq_ci(ctx *C, u32 a, const char *s)
{
    for (;; a++, s++) {
        int x = (int)RB(a), y = (unsigned char)*s;
        if (x >= 'A' && x <= 'Z') x += 32;
        if (y >= 'A' && y <= 'Z') y += 32;
        if (x != y) return 0;
        if (!x) return 1;
    }
}
static u32 put_string(ctx *C, u32 addr, const char *s)
{
    u32 a = addr;
    do { WB(a, (unsigned char)*s); a++; } while (*s++);
    return addr;
}

void imp_call(ctx *C, u32 slot)
{
    struct cybertalk *T = C->owner;
    u32 a, n, i;
    switch (slot) {
    /* ---- KERNEL32 ---- */
    case IMP_LocalAlloc: case IMP_GlobalAlloc:
        n = ARG(1);
        RET_STD(2, halloc(C, n ? n : 1u, (ARG(0) & 0x40u) != 0));
    case IMP_LocalLock: case IMP_GlobalLock: RET_STD(1, ARG(0));
    case IMP_LocalFree: case IMP_GlobalFree: RET_STD(1, 0u);
    case IMP_GlobalUnlock: RET_STD(1, 1u);
    case IMP_SetHandleCount: RET_STD(1, ARG(0));
    case IMP_IsBadCodePtr: RET_STD(1, 0u);
    case IMP_IsBadWritePtr: case IMP_IsBadReadPtr: RET_STD(2, 0u);
    case IMP_WriteFile:
        if (ARG(3)) WD(ARG(3), ARG(2));
        RET_STD(5, 1u);
    case IMP_GetCPInfo:
        a = ARG(1);
        memset(MP(a, 20), 0, 20);
        WD(a, 1u);
        WB(a + 4u, '?');
        RET_STD(2, 1u);
    case IMP_GetACP: RET_STD(0, 1252u);
    case IMP_GetOEMCP: RET_STD(0, 437u);
    case IMP_GetEnvironmentStrings: RET_STD(0, OBJ_ADDR + 0x200u);
    case IMP_GetEnvironmentStringsW: RET_STD(0, 0u);
    case IMP_FreeEnvironmentStringsA: case IMP_FreeEnvironmentStringsW: RET_STD(1, 1u);
    case IMP_VirtualAlloc:
        if (ARG(0)) RET_STD(4, ARG(0));
        n = (ARG(1) + 0xffffu) & ~0xffffu;
        C->heap_ptr = (C->heap_ptr + 0xffffu) & ~0xffffu;
        a = C->heap_ptr;
        if (a + n > HEAP_END) rt_fatal(C, 0xbad00002u);
        C->heap_ptr += n;
        memset(MP(a, n), 0, n);
        RET_STD(4, a);
    case IMP_VirtualFree:
        if (ARG(2) & 0x4000u) memset(MP(ARG(0), ARG(1)), 0, ARG(1));
        RET_STD(3, 1u);
    case IMP_GetModuleFileNameA:
        put_string(C, ARG(1), "C:\\STLTTS.EXE");
        RET_STD(3, 13u);
    case IMP_HeapCreate: RET_STD(3, 0x7777u);
    case IMP_HeapDestroy: RET_STD(1, 1u);
    case IMP_HeapAlloc:
        n = ARG(2);
        RET_STD(3, halloc(C, n ? n : 1u, (ARG(1) & 8u) != 0));
    case IMP_HeapFree: RET_STD(3, 1u);
    case IMP_HeapSize: RET_STD(3, hsize(C, ARG(2)));
    case IMP_HeapReAlloc: {
        u32 p = ARG(2), fl = ARG(1), q, m;
        n = ARG(3);
        if (fl & 0x10u) RET_STD(4, n <= hsize(C, p) ? p : 0u);
        q = halloc(C, n ? n : 1u, (fl & 8u) != 0);
        m = hsize(C, p) < n ? hsize(C, p) : n;
        memmove(MP(q, m), MP(p, m), m);
        RET_STD(4, q);
    }
    case IMP_LCMapStringW: case IMP_LCMapStringA: RET_STD(6, 0u);
    case IMP_GetStringTypeW: RET_STD(4, 0u);
    case IMP_GetStringTypeA: RET_STD(5, 0u);
    case IMP_MultiByteToWideChar: {
        u32 s = ARG(2), d = ARG(4), dn = ARG(5);
        n = ARG(3);
        if (n == 0xffffffffu) { n = 0; while (RB(s + n)) n++; n++; }
        if (!dn) RET_STD(6, n);
        for (i = 0; i < n && i < dn; i++) WW(d + 2u * i, RB(s + i));
        RET_STD(6, i);
    }
    case IMP_WideCharToMultiByte: {
        u32 s = ARG(2), d = ARG(4), dn = ARG(5);
        n = ARG(3);
        if (n == 0xffffffffu) { n = 0; while (RW(s + 2u * n)) n++; n++; }
        if (!dn) RET_STD(8, n);
        for (i = 0; i < n && i < dn; i++) WB(d + i, RW(s + 2u * i));
        RET_STD(8, i);
    }
    case IMP_GetVersion: RET_STD(0, 0x05650004u);
    case IMP_GetCommandLineA: RET_STD(0, OBJ_ADDR + 0x220u);
    case IMP_GetStartupInfoA:
        a = ARG(0);
        memset(MP(a, 68), 0, 68);
        WD(a, 68u);
        RET_STD(1, 0u);
    case IMP_GetModuleHandleA: RET_STD(1, ARG(0) ? 0u : 0x400000u);
    case IMP_GetCurrentProcess: RET_STD(0, 0xffffffffu);
    case IMP_GetStdHandle: RET_STD(1, 0x100u + (ARG(0) & 0xfu));
    case IMP_GetFileType: RET_STD(1, 2u);
    case IMP_LoadLibraryA:
        a = ARG(0);
        if (mem_streq_ci(C, a, "msamples.dll")) RET_STD(1, 0x00500000u);
        if (mem_streq_ci(C, a, "fsamples.dll")) RET_STD(1, 0x00580000u);
        if (mem_streq_ci(C, a, "nsamples.dll")) RET_STD(1, 0x00600000u);
        RET_STD(1, 0u);
    case IMP_GetProcAddress:
        a = ARG(0);
        if (a == 0x00500000u && mem_streq_ci(C, ARG(1), "Get_from_male")) RET_STD(2, 0xD0000000u);
        if (a == 0x00580000u && mem_streq_ci(C, ARG(1), "Get_from_female")) RET_STD(2, 0xD0000001u);
        if (a == 0x00600000u && mem_streq_ci(C, ARG(1), "Get_from_number")) RET_STD(2, 0xD0000002u);
        RET_STD(2, 0u);
    case IMP_FreeLibrary: RET_STD(1, 1u);
    case IMP_ExitProcess: case IMP_TerminateProcess: case IMP_RtlUnwind:
    case IMP_RaiseException: case IMP_UnhandledExceptionFilter:
        rt_fatal(C, slot);
        return;
    case IMP_SetUnhandledExceptionFilter: RET_STD(1, 0u);
    /* ---- USER32 ---- */
    /* The engine polls its message queue while it synthesizes.  A stop
       request is delivered the way the SAPI front end did it: as the
       registered "AUDRES" (audio reset) message, which makes the engine
       discard the rest of the request and unwind normally. */
    case IMP_PeekMessageA:
        if (T->abort_req && !T->aborted) {
            a = ARG(0);
            memset(MP(a, 28), 0, 28);
            WD(a + 4u, RD(0x4d6ffcu));          /* id registered for "AUDRES" */
            RET_STD(5, 1u);
        }
        RET_STD(5, 0u);
    case IMP_GetMessageA:
        a = ARG(0);
        memset(MP(a, 28), 0, 28);
        if (T->abort_req && !T->aborted) {
            WD(a + 4u, RD(0x4d6ffcu));
            T->aborted = 1;
            RET_STD(4, 1u);
        }
        RET_STD(4, 0u);
    case IMP_MessageBoxA: cyb_warn(T, C, ARG(1)); RET_STD(4, 1u);
    case IMP_RegisterWindowMessageA:
        n = T->nmsg++;
        T->msgname[n] = ARG(0);
        RET_STD(1, 0xc000u + n);
    case IMP_RegisterClassA: RET_STD(1, 1u);
    case IMP_DefWindowProcA: RET_STD(4, 0u);
    case IMP_TranslateMessage: case IMP_DispatchMessageA: RET_STD(1, 0u);
    /* ---- WINMM ---- */
    case IMP_timeGetTime: T->fake_time += 10u; RET_STD(0, T->fake_time);
    /* ---- TTSAPI (cdecl) ---- */
    case IMP_GetTtsData: RET_CDECL(T->text_addr);
    case IMP_TtsBuffersWaiting:
        if (T->bufs_waiting) { T->bufs_waiting--; RET_CDECL(1u); }
        RET_CDECL(0u);
    case IMP_GetAudioObject: RET_CDECL(OBJ_ADDR);
    case IMP_InitGlueServer: RET_CDECL(1u);
    case IMP_GetWinExecErrorTxt: RET_CDECL(OBJ_ADDR + 0x240u);
    default:
        if (cyb_is_ttsapi(slot)) RET_CDECL(0u);
        rt_fatal(C, slot);
    }
}

/* ------------------------------------------------------------------ */
/* fake SAPI IAudio / IAudioDest objects and voice-DLL entry points    */
/* ------------------------------------------------------------------ */
void cyb_com_init(ctx *C)
{
    u32 i;
    /* OBJ_ADDR+0x00: IAudio object  -> vtable at +0x40 (16 entries)
       OBJ_ADDR+0x08: IAudioDest     -> vtable at +0x80 (6 entries) */
    WD(OBJ_ADDR, OBJ_ADDR + 0x40u);
    WD(OBJ_ADDR + 8u, OBJ_ADDR + 0x80u);
    for (i = 0; i < 16u; i++) WD(OBJ_ADDR + 0x40u + 4u * i, 0xE0000000u + i);
    for (i = 0; i < 6u; i++) WD(OBJ_ADDR + 0x80u + 4u * i, 0xE0000100u + i);
    WB(OBJ_ADDR + 0x200u, 0); WB(OBJ_ADDR + 0x201u, 0);
    put_string(C, OBJ_ADDR + 0x220u, "STLTTS.EXE");
    put_string(C, OBJ_ADDR + 0x240u, "err");
}

static void com_call(ctx *C, u32 id)
{
    struct cybertalk *T = C->owner;
    u32 a;
    switch (id) {
    case 0x000: case 0x100: {               /* QueryInterface(this, riid, ppv) */
        u32 iid = ARG(1), out = ARG(2);
        if (RB(iid) == 0x40u && RB(iid + 1u) == 0xb3u) { WD(out, OBJ_ADDR); RET_STD(3, 0u); }
        if (RB(iid) == 0xa0u && RB(iid + 1u) == 0x4du) { WD(out, OBJ_ADDR + 8u); RET_STD(3, 0u); }
        WD(out, 0u);
        RET_STD(3, 0x80004002u);
    }
    case 0x001: case 0x002: case 0x101: case 0x102: RET_STD(1, 1u);  /* AddRef/Release */
    case 0x003: case 0x008: case 0x009: case 0x00a: case 0x00b: RET_STD(1, 0u);
    case 0x004: if (ARG(1)) WD(ARG(1), 0xffffu); RET_STD(2, 0u);     /* LevelGet */
    case 0x005: RET_STD(2, 0u);                                     /* LevelSet */
    case 0x006: RET_STD(6, 0u);                                     /* PassNotify */
    case 0x007: case 0x00c:                                         /* PosnGet/TotalGet */
        if (ARG(1)) { WD(ARG(1), 0u); WD(ARG(1) + 4u, 0u); }
        RET_STD(2, 0u);
    case 0x00d: if (ARG(2)) { WD(ARG(2), 0u); WD(ARG(2) + 4u, 0u); } RET_STD(3, 0u);
    case 0x00e: RET_STD(2, 0x80004001u);                            /* WaveFormatGet */
    case 0x00f: RET_STD(3, 0u);                                     /* WaveFormatSet */
    case 0x103:                                                     /* FreeSpace */
        if (ARG(1)) WD(ARG(1), 0x100000u);
        if (ARG(2)) WD(ARG(2), 0u);
        RET_STD(3, 0u);
    case 0x104:                                                     /* DataSet */
        a = ARG(1);
        cyb_emit(T, MP(a, ARG(2)), ARG(2));
        RET_STD(3, 0u);
    case 0x105: RET_STD(2, 0u);                                     /* BookMark */
    default: rt_fatal(C, 0xE0000000u + id);
    }
}

void rt_call_special(ctx *C, u32 t)
{
    if ((t & 0xF0000000u) == 0xF0000000u) { imp_call(C, t & 0x0fffffffu); return; }
    if ((t & 0xFFFFF000u) == 0xE0000000u) { com_call(C, t & 0xfffu); return; }
    if ((t & 0xFFFFFFF0u) == 0xD0000000u && (t & 15u) < 3u) {
        /* Get_from_male/female/number(int n): copy record n to the static result, return it */
        u32 v = t & 15u, n = ARG(0), src = cyb_voice_table[v] + 16u * n, dst = cyb_voice_result[v], k;
        for (k = 0; k < 16u; k++) WB(dst + k, RB(src + k));
        RET_CDECL(dst);
    }
    rt_fatal(C, t);
}
