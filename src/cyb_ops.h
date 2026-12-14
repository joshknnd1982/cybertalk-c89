/*
 * cyb_ops.h - instruction semantics used by the translated engine code:
 * lazily evaluated condition flags, 32x32->64 multiply and 64/32 divide in
 * plain C89, sign handling without implementation-defined behaviour, and
 * the x87 floating-point helpers.
 *
 * Each translated file defines CYB_NEED_<helper> for the helpers it uses
 * (written by the generator), so no file contains unused static functions.
 */
#ifndef CYB_OPS_H
#define CYB_OPS_H
#include <math.h>
#include "cyb_mem.h"

/* sign extension and arithmetic shift without implementation-defined behaviour */
#define SX8(v) (((v) & 0x80u) ? ((v) | 0xffffff00u) : ((v) & 0xffu))
#define SX16(v) (((v) & 0x8000u) ? ((v) | 0xffff0000u) : ((v) & 0xffffu))
#define SAR32(x, n) ((n) >= 32u ? (((x) & 0x80000000u) ? 0xffffffffu : 0u) : \
    (((x) >> (n)) | (((x) & 0x80000000u) ? ~(0xffffffffu >> (n)) : 0u)))
#define SAR16(x, n) (SAR32(SX16(x), (n)) & 0xffffu)
#define SAR8(x, n) (SAR32(SX8(x), (n)) & 0xffu)
#define S32(v) (((v) & 0x80000000u) ? -(s32)(~(v)) - 1 : (s32)(v))

/* ---------------- lazy condition flags ---------------- */
enum { K_ADD = 1, K_ADC, K_SUB, K_SBB, K_LOGIC, K_INC, K_DEC, K_NEG, K_SHL, K_SHR, K_SAR, K_SAHF, K_MUL, K_ROL };

#if defined(CYB_NEED_CC_CF) || defined(CYB_NEED_CC_EVAL)
static u32 cc_cf(int fo, u32 a, u32 b, u32 r, u32 c)
{
    switch (fo >> 2) {
    case K_ADD: return r < a;
    case K_ADC: return c ? (r <= a) : (r < a);
    case K_SUB: return a < b;
    case K_SBB: return c ? (a <= b) : (a < b);
    case K_NEG: return a != 0u;
    case K_SAHF: return a & 1u;
    case K_LOGIC: return 0u;
    default: return c;
    }
}
#endif

#if defined(CYB_NEED_CC_EVAL)
static int cc_eval(int fo, u32 a, u32 b, u32 r, u32 c, int cc)
{
    int k = fo >> 2, sz = fo & 3;
    u32 sb = sz == 0 ? 0x80u : sz == 1 ? 0x8000u : 0x80000000u;
    int cf, zf, sf, of, pf, v;
    if (k == K_SAHF) {
        cf = (int)(a & 1u); pf = (int)((a >> 2) & 1u); zf = (int)((a >> 6) & 1u); sf = (int)((a >> 7) & 1u); of = 0;
    } else {
        u32 p = r & 0xffu;
        cf = (int)cc_cf(fo, a, b, r, c);
        zf = r == 0u;
        sf = (r & sb) != 0u;
        p ^= p >> 4; p ^= p >> 2; p ^= p >> 1;
        pf = !(p & 1u);
        switch (k) {
        case K_ADD: case K_ADC: of = (((a ^ r) & (b ^ r)) & sb) != 0u; break;
        case K_SUB: case K_SBB: of = (((a ^ b) & (a ^ r)) & sb) != 0u; break;
        case K_INC: of = r == sb; break;
        case K_DEC: of = r == sb - 1u; break;
        case K_NEG: of = r == sb; break;
        case K_SHL: case K_ROL: of = ((r & sb) != 0u) ^ (int)c; break;
        case K_SHR: of = (a & sb) != 0u; break;
        case K_MUL: of = (int)c; break;
        default: of = 0; break;
        }
    }
    switch (cc >> 1) {
    case 0: v = of; break;
    case 1: v = cf; break;
    case 2: v = zf; break;
    case 3: v = cf | zf; break;
    case 4: v = sf; break;
    case 5: v = pf; break;
    case 6: v = sf != of; break;
    default: v = zf | (sf != of); break;
    }
    return (cc & 1) ? !v : v;
}
#endif

/* ---------------- multiply / divide (64-bit results without long long) ---------------- */
#if defined(CYB_NEED_OP_MUL) || defined(CYB_NEED_OP_IMUL) || defined(CYB_NEED_IMUL_OVF32)
static void mul32x32(u32 a, u32 b, u32 *hi, u32 *lo)
{
    u32 al = a & 0xffffu, ah = a >> 16, bl = b & 0xffffu, bh = b >> 16;
    u32 ll = al * bl, lh = al * bh, hl = ah * bl, hh = ah * bh;
    u32 mid = (ll >> 16) + (lh & 0xffffu) + (hl & 0xffffu);
    *lo = (ll & 0xffffu) | (mid << 16);
    *hi = hh + (lh >> 16) + (hl >> 16) + (mid >> 16);
}
#endif
#ifdef CYB_NEED_OP_MUL
static void op_mul(ctx *C, u32 s) { mul32x32(C->eax, s, &C->edx, &C->eax); }
#endif
#ifdef CYB_NEED_OP_IMUL
static void op_imul(ctx *C, u32 s)
{
    u32 a = C->eax, hi, lo;
    mul32x32(a, s, &hi, &lo);
    if (a & 0x80000000u) hi -= s;     /* signed correction of the high word */
    if (s & 0x80000000u) hi -= a;
    C->edx = hi; C->eax = lo;
}
#endif
#ifdef CYB_NEED_IMUL_OVF32
static u32 imul_ovf32(u32 a, u32 b)
{
    u32 hi, lo;
    mul32x32(a, b, &hi, &lo);
    if (a & 0x80000000u) hi -= b;
    if (b & 0x80000000u) hi -= a;
    return hi != ((lo & 0x80000000u) ? 0xffffffffu : 0u);
}
#endif
#define imul_ovf16(a, b) (SX16(((SX16(a) * SX16(b)) & 0xffffu)) != SX16(a) * SX16(b))
/* unsigned 64/32 -> 32 quotient and remainder (quotient assumed to fit) */
#if defined(CYB_NEED_OP_DIV) || defined(CYB_NEED_OP_IDIV)
static void udiv64(u32 hi, u32 lo, u32 d, u32 *q, u32 *r)
{
    int i;
    u32 rem = hi, quo = 0;
    if (hi == 0u) { *q = lo / d; *r = lo % d; return; }
    for (i = 0; i < 32; i++) {
        u32 top = rem & 0x80000000u;
        rem = (rem << 1) | (lo >> 31);
        lo <<= 1;
        quo <<= 1;
        if (top || rem >= d) { rem -= d; quo |= 1u; }
    }
    *q = quo; *r = rem;
}
#endif
#ifdef CYB_NEED_OP_DIV
static void op_div(ctx *C, u32 s) { u32 q, r; udiv64(C->edx, C->eax, s, &q, &r); C->eax = q; C->edx = r; }
#endif
#ifdef CYB_NEED_OP_IDIV
static void op_idiv(ctx *C, u32 s)
{
    u32 hi = C->edx, lo = C->eax, q, r, ds = s;
    int neg = 0, nd = 0;
    if (hi & 0x80000000u) { neg = 1; lo = 0u - lo; hi = ~hi + (lo == 0u ? 1u : 0u); }
    if (ds & 0x80000000u) { nd = 1; ds = 0u - ds; }
    udiv64(hi, lo, ds, &q, &r);
    if (neg != nd) q = 0u - q;
    if (neg) r = 0u - r;
    C->eax = q; C->edx = r;
}
#endif

/* ---------------- x87 ---------------- */
#define FOP(x) (x)
#define FPI  3.141592653589793238
#define FL2E 1.442695040888963407
#define FLN2 0.693147180559945309
#define FLG2 0.301029995663981195
#define FL2T 3.321928094887362348
#if defined(CYB_NEED_FPUSH)
static void fpush(ctx *C, double v) { C->top = (C->top - 1) & 7; C->st[C->top] = v; }
#endif
#if defined(CYB_NEED_FSW)
static u32 fsw(ctx *C) { return (C->fsw & 0x4700u) | ((u32)(C->top & 7) << 11); }
#endif
#if defined(CYB_NEED_FCMP)
static void fcmp(ctx *C, double a, double b)
{
    C->fsw &= ~0x4500u;
    if (a != a || b != b) C->fsw |= 0x4500u;
    else if (a < b) C->fsw |= 0x0100u;
    else if (a == b) C->fsw |= 0x4000u;
}
#endif
double rt_f80(const unsigned char *p);
double rt_f32(u32 bits);
double rt_f64(u32 lo, u32 hi);
u32 rt_d2f(double d);
void rt_d2q(double d, u32 *lo, u32 *hi);
double rt_round(ctx *C, double x);
#define RF32(a) rt_f32(RD(a))
#define RF64(a) rt_f64(RD(a), RD((u32)(a) + 4u))
#define RF80(a) rt_f80(MP(a, 10))
#define WF32(a, v) (ad = (u32)(a), WD(ad, rt_d2f(v)))
#define WF64(a, v) do { u32 lo_, hi_; ad = (u32)(a); rt_d2q((v), &lo_, &hi_); WD(ad, lo_); WD(ad + 4u, hi_); } while (0)
#if defined(CYB_NEED_I2D)
static double i2d(u32 v) { return (double)S32(v); }
#endif
double rt_i64(u32 lo, u32 hi);
#define RQI(a) rt_i64(RD(a), RD((u32)(a) + 4u))
#define frnd(C, x) rt_round(C, x)
u32 fist32(ctx *C, double x);
void fist64(ctx *C, u32 addr, double x);
double f2xm1(double x);
double fscale(double x, double y);
double fcos_(double x);
double fsin_(double x);
double ftan_(double x);
void fxam(ctx *C);

#endif
