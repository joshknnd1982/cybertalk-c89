/* Machine-generated from the original CyberTalk engine by tools/gen_all.py.
 * Do not edit by hand. */
/* translated engine code, part 9 of 10 */
#define CYB_NEED_CC_CF
#define CYB_NEED_CC_EVAL
#define CYB_NEED_OP_MUL
#define CYB_NEED_IMUL_OVF32
#define CYB_NEED_OP_DIV
#define CYB_NEED_OP_IDIV
#define CYB_NEED_FPUSH
#define CYB_NEED_FSW
#define CYB_NEED_FCMP
#include "cyb_ops.h"
#include "cyb_code.h"

void cyb_f_435f50(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x435f50u);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    fa = C->esi; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_435f60;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_435f60:
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_435f69;
    C->esi = 0x1u;
L_435f69:
    C->edi = RD((u32)(C->esp + 0x10u));
L_435f6d:
    C->eax = 0x0u;
    fa = C->esi; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_435f80;
    t0 = C->esi; PUSH(t0);
    PUSH(0x435f7du);
    cyb_f_435fa0(C); if (C->ra != 0x435f7du) rt_badret(C, 0x435f7du);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_435f80:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_435f97;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_435f97;
    t0 = C->esi; PUSH(t0);
    PUSH(0x435f8eu);
    cyb_f_438250(C); if (C->ra != 0x435f8eu) rt_badret(C, 0x435f8eu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_435f6d;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_435f97:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_435fa0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x435fa0u);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x8u));
    fa = C->esi; fb = 0xfu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->esi; fb = 0xfffffff0u;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    fa = C->esi; fb = RD(0x4bedacu);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_435fc5;
    C->eax = C->esi;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    t0 = C->eax; PUSH(t0);
    PUSH(0x435fbeu);
    cyb_f_437d80(C); if (C->ra != 0x435fbeu) rt_badret(C, 0x435fbeu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_435fd4;
L_435fc5:
    t0 = C->esi; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x435fd4u);
    imp_call(C, 0x4ea2b0u); if (C->ra != 0x435fd4u) rt_badret(C, 0x435fd4u);
L_435fd4:
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_435fe0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x435fe0u);
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = RD((u32)(C->esp + 0x10u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->ebx = RD((u32)(C->esp + 0x1cu));
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436003;
    t0 = C->ebx; PUSH(t0);
    PUSH(0x435ff8u);
    cyb_f_435f30(C); if (C->ra != 0x435ff8u) rt_badret(C, 0x435ff8u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436003:
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43601e;
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x436011u);
    cyb_f_435ee0(C); if (C->ra != 0x436011u) rt_badret(C, 0x436011u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43601e:
    fa = C->ebx; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_436034;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43602f;
    fa = C->ebx; fb = 0xfu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    fa = C->ebx; fb = 0xfffffff0u;
    fr = fa & fb; fo = 22;
    C->ebx = fr;
    goto L_436034;
L_43602f:
    C->ebx = 0x10u;
L_436034:
    WD((u32)(C->esp + 0x10u), 0x0u);
    fa = C->ebx; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_436151;
    C->eax = (u32)(C->esp + 0x14u);
    C->ecx = (u32)(C->esp + 0x18u);
    C->edx = RD((u32)(C->esp + 0x20u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x436059u);
    cyb_f_437cd0(C); if (C->ra != 0x436059u) rt_badret(C, 0x436059u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebp = C->eax;
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436138;
    fa = C->ebx; fb = RD(0x4bedacu);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4360dd;
    C->esi = C->ebx;
    C->eax = RD((u32)(C->esp + 0x14u));
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->esi = fr;
    }
    C->ecx = RD((u32)(C->esp + 0x18u));
    t0 = C->esi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436084u);
    cyb_f_438180(C); if (C->ra != 0x436084u) rt_badret(C, 0x436084u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436095;
    C->eax = RD((u32)(C->esp + 0x20u));
    WD((u32)(C->esp + 0x10u), C->eax);
    goto L_4360dd;
L_436095:
    t0 = C->esi; PUSH(t0);
    PUSH(0x43609bu);
    cyb_f_437d80(C); if (C->ra != 0x43609bu) rt_badret(C, 0x43609bu);
    WD((u32)(C->esp + 0x14u), C->eax);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4360dd;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->ebp)) & 0xffu);
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_4360b4;
    C->eax = C->ebx;
L_4360b4:
    C->edi = RD((u32)(C->esp + 0x10u));
    C->esi = RD((u32)(C->esp + 0x20u));
    C->ecx = C->eax;
    t0 = C->ebp; PUSH(t0);
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->eax;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->eax = RD((u32)(C->esp + 0x18u));
    C->ecx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x4360dau);
    cyb_f_437d30(C); if (C->ra != 0x4360dau) rt_badret(C, 0x4360dau);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4360dd:
    fa = RD((u32)(C->esp + 0x10u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43617c;
    t0 = C->ebx; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4360f7u);
    imp_call(C, 0x4ea2b0u); if (C->ra != 0x4360f7u) rt_badret(C, 0x4360f7u);
    WD((u32)(C->esp + 0x10u), C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436151;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->ebp)) & 0xffu);
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43610d;
    C->eax = C->ebx;
L_43610d:
    C->edi = RD((u32)(C->esp + 0x10u));
    C->esi = RD((u32)(C->esp + 0x20u));
    C->ecx = C->eax;
    t0 = C->ebp; PUSH(t0);
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->eax;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->eax = RD((u32)(C->esp + 0x18u));
    C->ecx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436133u);
    cyb_f_437d30(C); if (C->ra != 0x436133u) rt_badret(C, 0x436133u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436151;
L_436138:
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->ecx = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43614du);
    imp_call(C, 0x4ea2a0u); if (C->ra != 0x43614du) rt_badret(C, 0x43614du);
    WD((u32)(C->esp + 0x10u), C->eax);
L_436151:
    fa = RD((u32)(C->esp + 0x10u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43617c;
    fa = RD(0x4bedb0u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43617c;
    t0 = C->ebx; PUSH(t0);
    PUSH(0x436167u);
    cyb_f_438250(C); if (C->ra != 0x436167u) rt_badret(C, 0x436167u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436034;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43617c:
    C->eax = RD((u32)(C->esp + 0x10u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436190(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436190u);
    C->eax = RD((u32)(C->esp + 0x8u));
    C->ecx = RD((u32)(C->esp + 0x10u));
    fa = C->ecx; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->ecx = fr;
    C->ecx = RD((u32)(C->esp + 0xcu));
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4361a9;
    C->eax = RD((u32)(C->esp + 0x4u));
    op_mul(C, C->ecx);
    fo = 54; fc = (C->edx != (0u)) ? 1u : 0u; fr = C->eax;
    C->ra = RD(C->esp); C->esp += 20u; return;
L_4361a9:
    t0 = C->ebx; PUSH(t0);
    op_mul(C, C->ecx);
    fo = 54; fc = (C->edx != (0u)) ? 1u : 0u; fr = C->eax;
    C->ebx = C->eax;
    C->eax = RD((u32)(C->esp + 0x8u));
    op_mul(C, RD((u32)(C->esp + 0x14u)));
    fo = 54; fc = (C->edx != (0u)) ? 1u : 0u; fr = C->eax;
    fa = C->ebx; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    C->eax = RD((u32)(C->esp + 0x8u));
    op_mul(C, C->ecx);
    fo = 54; fc = (C->edx != (0u)) ? 1u : 0u; fr = C->eax;
    fa = C->edx; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 20u; return;
}

void cyb_f_4361d0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4361d0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = 0x1u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4361dcu);
    cyb_f_435f50(C); if (C->ra != 0x4361dcu) rt_badret(C, 0x4361dcu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4361e0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4361e0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x4361eau);
    cyb_f_435ee0(C); if (C->ra != 0x4361eau) rt_badret(C, 0x4361eau);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436200(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436200u);
    goto L_436200;
L_4361f0:
    C->eax = (u32)(C->edx + 0xffffffffu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436200:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esp + 0x8u))) & 0xffu);
    t0 = C->ebx; PUSH(t0);
    C->ebx = C->eax;
    t1 = (0x8u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    C->edx = RD((u32)(C->esp + 0x8u));
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43622b;
L_436218:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->edx)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fa = (C->ecx & 0xffu); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4361f0;
    fa = (C->ecx & 0xffu); fb = (C->ecx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436274;
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436218;
L_43622b:
    fa = C->ebx; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->ebx = fr;
    t0 = C->edi; PUSH(t0);
    C->eax = C->ebx;
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebx = fr;
    }
    t0 = C->esi; PUSH(t0);
    fa = C->ebx; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->ebx = fr;
L_436236:
    C->ecx = RD(C->edx);
    C->edi = 0x7efefeffu;
    C->eax = C->ecx;
    C->esi = C->edi;
    fa = C->ecx; fb = C->ebx;
    fr = fa ^ fb; fo = 22;
    C->ecx = fr;
    fa = C->esi; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->edi; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = C->ecx; fb = 0xffffffffu;
    fr = fa ^ fb; fo = 22;
    C->ecx = fr;
    fa = C->eax; fb = 0xffffffffu;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->ecx; fb = C->edi;
    fr = fa ^ fb; fo = 22;
    C->ecx = fr;
    fa = C->eax; fb = C->esi;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->edx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    fa = C->ecx; fb = 0x81010100u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436278;
    fa = C->eax; fb = 0x81010100u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436236;
    fa = C->eax; fb = 0x1010100u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436272;
    fa = C->esi; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436236;
L_436272:
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
L_436274:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436278:
    C->eax = RD((u32)(C->edx + 0xfffffffcu));
    fa = (C->eax & 0xffu); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4362b5;
    fa = (C->eax & 0xffu); fb = (C->eax & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436272;
    fa = ((C->eax >> 8) & 0xffu); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4362ae;
    fa = ((C->eax >> 8) & 0xffu); fb = ((C->eax >> 8) & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436272;
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    fa = (C->eax & 0xffu); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4362a7;
    fa = (C->eax & 0xffu); fb = (C->eax & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436272;
    fa = ((C->eax >> 8) & 0xffu); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4362a0;
    fa = ((C->eax >> 8) & 0xffu); fb = ((C->eax >> 8) & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436272;
    goto L_436236;
L_4362a0:
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->eax = (u32)(C->edx + 0xffffffffu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4362a7:
    C->eax = (u32)(C->edx + 0xfffffffeu);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4362ae:
    C->eax = (u32)(C->edx + 0xfffffffdu);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4362b5:
    C->eax = (u32)(C->edx + 0xfffffffcu);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4362c0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4362c0u);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = RD(0x4be570u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->ebx; PUSH(t0);
    C->ebx = RD((u32)(C->esp + 0x10u));
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4362e5;
    fa = C->ebx; fb = 0x41u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_4362de;
    fa = C->ebx; fb = 0x5au;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_4362de;
    fa = C->ebx; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
L_4362de:
    C->eax = C->ebx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4362e5:
    fa = C->ebx; fb = 0x100u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43631d;
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_436303;
    t0 = 0x1u; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x4362feu);
    cyb_f_435d00(C); if (C->ra != 0x4362feu) rt_badret(C, 0x4362feu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436312;
L_436303:
    C->ecx = RD(0x4be1a0u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->ecx + C->ebx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x1u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_436312:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43631d;
    C->eax = C->ebx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43631d:
    C->ecx = (C->ecx & 0xffffff00u) | ((((C->ebx >> 8) & 0xffu)) & 0xffu);
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = (C->edx & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    C->eax = RD(0x4be1a0u);
    fa = RB((u32)(C->eax + C->edx*2u + 0x1u)); fb = 0x80u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436343;
    C->eax = 0x2u;
    WB((u32)(C->esp + 0x8u), (C->ecx & 0xffu));
    WB((u32)(C->esp + 0xau), 0x0u);
    WB((u32)(C->esp + 0x9u), (C->ebx & 0xffu));
    goto L_436351;
L_436343:
    C->eax = 0x1u;
    WB((u32)(C->esp + 0x8u), (C->ebx & 0xffu));
    WB((u32)(C->esp + 0x9u), 0x0u);
L_436351:
    C->ecx = (u32)(C->esp + 0x4u);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x3u; PUSH(t0);
    C->edx = RD(0x4be570u);
    t0 = C->ecx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = (u32)(C->esp + 0x18u);
    t0 = C->eax; PUSH(t0);
    t0 = 0x100u; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x436371u);
    cyb_f_437650(C); if (C->ra != 0x436371u) rt_badret(C, 0x436371u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43637f;
    C->eax = C->ebx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43637f:
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43638f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esp + 0x4u))) & 0xffu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43638f:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esp + 0x5u))) & 0xffu);
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->esp + 0x4u))) & 0xffu);
    t1 = (0x8u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->eax; fb = C->ecx;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4363b0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4363b0u);
    C->eax = RD((u32)(C->esp + 0xcu));
    t0 = 0x0u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0xcu));
    t0 = C->eax; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0xcu));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x4363c6u);
    cyb_f_4363d0(C); if (C->ra != 0x4363c6u) rt_badret(C, 0x4363c6u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4363d0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4363d0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->eax)) & 0xffu);
    t0 = C->ebp; PUSH(t0);
    C->edi = (u32)(C->eax + 0x1u);
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = 0x1u;
L_4363e7:
    fa = RD(0x4be3acu); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_436400;
    t0 = 0x8u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4363fbu);
    cyb_f_435d00(C); if (C->ra != 0x4363fbu) rt_badret(C, 0x4363fbu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436413;
L_436400:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x8u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_436413:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43641c;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    goto L_4363e7;
L_43641c:
    fa = (C->ebx & 0xffu); fb = 0x2du;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43642d;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    C->esi = RD((u32)(C->esp + 0x24u));
    fa = C->esi; fb = 0x2u;
    fr = fa | fb; fo = 22;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    goto L_436439;
L_43642d:
    fa = (C->ebx & 0xffu); fb = 0x2bu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436435;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
L_436435:
    C->esi = RD((u32)(C->esp + 0x24u));
L_436439:
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_436600;
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436600;
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x24u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_436600;
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43648c;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436470;
    WD((u32)(C->esp + 0x20u), 0xau);
    goto L_43648c;
L_436470:
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fa = (C->eax & 0xffu); fb = 0x78u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436484;
    fa = (C->eax & 0xffu); fb = 0x58u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436484;
    WD((u32)(C->esp + 0x20u), 0x8u);
    goto L_43648c;
L_436484:
    WD((u32)(C->esp + 0x20u), 0x10u);
L_43648c:
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4364a7;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4364a7;
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fa = (C->eax & 0xffu); fb = 0x78u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4364a2;
    fa = (C->eax & 0xffu); fb = 0x58u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4364a7;
L_4364a2:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB((u32)(C->edi + 0x1u))) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
L_4364a7:
    C->eax = 0xffffffffu;
    fa = C->edx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    op_div(C, RD((u32)(C->esp + 0x20u)));
    WD((u32)(C->esp + 0x10u), C->eax);
L_4364b6:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_4364d0;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4364cbu);
    cyb_f_435d00(C); if (C->ra != 0x4364cbu) rt_badret(C, 0x4364cbu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_4364e3;
L_4364d0:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_4364e3:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4364ef;
    C->ecx = SX8((C->ebx & 0xffu));
    fa = C->ecx; fb = 0x30u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    goto L_436534;
L_4364ef:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43650c;
    t0 = 0x103u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x436507u);
    cyb_f_435d00(C); if (C->ra != 0x436507u) rt_badret(C, 0x436507u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436521;
L_43650c:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x103u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_436521:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436571;
    C->eax = SX8((C->ebx & 0xffu));
    t0 = C->eax; PUSH(t0);
    PUSH(0x43652eu);
    cyb_f_435c10(C); if (C->ra != 0x43652eu) rt_badret(C, 0x43652eu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = (u32)(C->eax + 0xffffffc9u);
L_436534:
    fa = C->ecx; fb = RD((u32)(C->esp + 0x20u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_436571;
    fa = C->esi; fb = 0x8u;
    fr = fa | fb; fo = 22;
    C->esi = fr;
    fa = RD((u32)(C->esp + 0x10u)); fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43655f;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436554;
    C->eax = 0xffffffffu;
    fa = C->edx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    op_div(C, RD((u32)(C->esp + 0x20u)));
    fa = C->edx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43655f;
L_436554:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fa = C->esi; fb = 0x4u;
    fr = fa | fb; fo = 22;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    goto L_4364b6;
L_43655f:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    C->eax = RD((u32)(C->esp + 0x20u));
    fa = C->eax; fb = C->ebp;
    fc = imul_ovf32(fa, fb); fr = (fa * fb) & 0xffffffffu; fo = 54;
    C->eax = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    C->ebp = (u32)(C->eax + C->ecx);
    goto L_4364b6;
L_436571:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    fa = C->esi; fb = 0x8u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43658a;
    C->ecx = RD((u32)(C->esp + 0x1cu));
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436586;
    C->edi = RD((u32)(C->esp + 0x18u));
L_436586:
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    goto L_4365e6;
L_43658a:
    fa = C->esi; fb = 0x4u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4365b5;
    fa = C->esi; fb = 0x1u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4365e2;
    C->eax = C->esi;
    fa = C->eax; fb = 0x2u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4365a9;
    fa = C->ebp; fb = 0x80000000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_4365b5;
L_4365a9:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4365e2;
    fa = C->ebp; fb = 0x7fffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_4365e2;
L_4365b5:
    WD(0x4be3b8u, 0x22u);
    fa = C->esi; fb = 0x1u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4365ce;
    C->ebp = 0xffffffffu;
    goto L_4365e2;
L_4365ce:
    fa = C->esi; fb = 0x2u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4365dd;
    C->ebp = 0x80000000u;
    goto L_4365e2;
L_4365dd:
    C->ebp = 0x7fffffffu;
L_4365e2:
    C->ecx = RD((u32)(C->esp + 0x1cu));
L_4365e6:
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4365ec;
    WD(C->ecx, C->edi);
L_4365ec:
    fa = C->esi; fb = 0x2u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4365f6;
    fa = C->ebp; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->ebp = fr;
L_4365f6:
    C->eax = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436600:
    C->ecx = RD((u32)(C->esp + 0x1cu));
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43660e;
    C->eax = RD((u32)(C->esp + 0x18u));
    WD(C->ecx, C->eax);
L_43660e:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436620(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436620u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    C->ecx = RD((u32)(C->ebp + 0x10u));
    if (C->ecx == 0) goto L_436651;
    C->ebx = C->ecx;
    C->edi = RD((u32)(C->ebp + 0x8u));
    C->esi = C->edi;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    fa = C->ecx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->ecx = fr;
    fa = C->ecx; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    C->edi = C->esi;
    C->esi = RD((u32)(C->ebp + 0xcu));
    while (C->ecx != 0u) { fa = RB(C->esi); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr != 0u) break; }
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esi + 0xffffffffu))) & 0xffu);
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = (C->eax & 0xffu); fb = RB((u32)(C->edi + 0xffffffffu));
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43664f;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436651;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ecx = fr;
L_43664f:
    C->ecx = (~C->ecx) & 0xffffffffu;
L_436651:
    C->eax = C->ecx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436800(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436800u);
    fa = RD(0x4be41cu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43680e;
    PUSH(0x43680eu);
    cyb_f_438f00(C); if (C->ra != 0x43680eu) rt_badret(C, 0x43680eu);
L_43680e:
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x436818u);
    cyb_f_438f40(C); if (C->ra != 0x436818u) rt_badret(C, 0x436818u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = 0xffu; PUSH(t0);
    ad = RD(0x4be418u); PUSH(0x436826u);
    call_ind(C, ad); if (C->ra != 0x436826u) rt_badret(C, 0x436826u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436830(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436830u);
    t0 = C->ebp; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0xcu));
    C->ebp = C->esp;
    fa = C->eax; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    WD((u32)(C->ebp + 0xfffffffcu), C->eax);
    t0 = C->ebx; PUSH(t0);
    C->ebx = RD((u32)(0x0u + C->fsbase));
    C->eax = RD(C->ebx);
    WD((u32)(0x0u + C->fsbase), C->eax);
    C->eax = RD((u32)(C->ebp + 0x8u));
    C->ebx = RD((u32)(C->ebp + 0xcu));
    C->esp = RD((u32)(C->ebx + 0xfffffffcu));
    C->ebp = RD((u32)(C->ebp + 0xfffffffcu));
    ad = C->eax;
    call_ind(C, ad); return;
}

void cyb_f_436870(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436870u);
    t0 = RD(C->esp); C->esp += 4u;
    C->eax = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); t1 = C->eax;
    WD(C->esp, t1);
    C->eax = t0;
    ad = C->eax;
    call_ind(C, ad); return;
}

void cyb_f_436880(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436880u);
    t0 = RD(C->esp); C->esp += 4u;
    C->eax = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); t1 = C->eax;
    WD(C->esp, t1);
    C->eax = t0;
    ad = C->eax;
    call_ind(C, ad); return;
}

void cyb_f_436890(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436890u);
    t0 = RD(C->esp); C->esp += 4u;
    C->eax = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); t1 = C->eax;
    WD(C->esp, t1);
    C->eax = t0;
    ad = C->eax;
    call_ind(C, ad); return;
}

void cyb_f_4368a0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4368a0u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->eax = RD((u32)(0x0u + C->fsbase));
    WD((u32)(C->ebp + 0xfffffff8u), C->eax);
    WD((u32)(C->ebp + 0xfffffffcu), 0x4368ccu);
    t0 = 0x0u; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0xcu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0xfffffffcu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x4368ccu);
    imp_call(C, 0x4ea298u); if (C->ra != 0x4368ccu) rt_badret(C, 0x4368ccu);
    C->eax = RD((u32)(C->ebp + 0xcu));
    ad = (u32)(C->eax + 0x4u);
    fa = RD(ad); fb = 0xfffffffdu;
    fr = fa & fb; fo = 22;
    WD(ad, fr);
    C->eax = RD((u32)(0x0u + C->fsbase));
    C->ebx = RD((u32)(C->ebp + 0xfffffff8u));
    WD(C->ebx, C->eax);
    WD((u32)(0x0u + C->fsbase), C->ebx);
    goto L_4368ea;
L_4368ea:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 12u; return;
}

void cyb_f_4368cc(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4368ccu);
    C->eax = RD((u32)(C->ebp + 0xcu));
    ad = (u32)(C->eax + 0x4u);
    fa = RD(ad); fb = 0xfffffffdu;
    fr = fa & fb; fo = 22;
    WD(ad, fr);
    C->eax = RD((u32)(0x0u + C->fsbase));
    C->ebx = RD((u32)(C->ebp + 0xfffffff8u));
    WD(C->ebx, C->eax);
    WD((u32)(0x0u + C->fsbase), C->ebx);
    goto L_4368ea;
L_4368ea:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 12u; return;
}

void cyb_f_436940(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436940u);
    C->eax = RD((u32)(C->esp + 0x8u));
    C->ecx = RD((u32)(C->esp + 0x4u));
    fa = C->esp; fb = 0x14u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    WD((u32)(C->esp + 0x8u), C->eax);
    WD((u32)(C->esp + 0xcu), C->ecx);
    WD(C->esp, 0x0u);
    WD((u32)(C->esp + 0x4u), 0x4369b0u);
    C->eax = RD((u32)(C->esp + 0x24u));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    WD((u32)(C->esp + 0x10u), C->eax);
    C->eax = RD((u32)(0x0u + C->fsbase));
    WD(C->esp, C->eax);
    C->eax = C->esp;
    WD((u32)(0x0u + C->fsbase), C->eax);
    C->eax = RD((u32)(C->esp + 0x28u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x28u));
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436990u);
    cyb_f_439ba0(C); if (C->ra != 0x436990u) rt_badret(C, 0x436990u);
    C->ecx = C->eax;
    C->eax = RD(C->esp);
    WD((u32)(0x0u + C->fsbase), C->eax);
    C->eax = C->ecx;
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4369b0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4369b0u);
    C->df = 0;
    C->ecx = RD((u32)(C->esp + 0x8u));
    t0 = 0x0u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->eax = RD((u32)(C->ecx + 0x10u));
    t0 = C->eax; PUSH(t0);
    C->edx = RD((u32)(C->ecx + 0x8u));
    C->eax = RD((u32)(C->esp + 0x18u));
    t0 = C->edx; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    C->ecx = RD((u32)(C->ecx + 0xcu));
    C->edx = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x4369d5u);
    cyb_f_439140(C); if (C->ra != 0x4369d5u) rt_badret(C, 0x4369d5u);
    fa = C->esp; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4369e0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4369e0u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    fa = C->esp; fb = 0x34u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffd8u), 0x0u);
    WD((u32)(C->ebp + 0xffffffdcu), 0x436ac0u);
    C->eax = RD((u32)(C->ebp + 0x18u));
    WD((u32)(C->ebp + 0xffffffe0u), C->eax);
    C->eax = RD((u32)(C->ebp + 0xcu));
    WD((u32)(C->ebp + 0xffffffe4u), C->eax);
    C->eax = RD((u32)(C->ebp + 0x1cu));
    WD((u32)(C->ebp + 0xffffffe8u), C->eax);
    C->eax = RD((u32)(C->ebp + 0x20u));
    WD((u32)(C->ebp + 0xffffffecu), C->eax);
    WD((u32)(C->ebp + 0xfffffff0u), 0x0u);
    WD((u32)(C->ebp + 0xfffffff4u), 0x0u);
    WD((u32)(C->ebp + 0xfffffff8u), 0x0u);
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    WD((u32)(C->ebp + 0xfffffff0u), 0x436a77u);
    WD((u32)(C->ebp + 0xfffffff4u), C->esp);
    WD((u32)(C->ebp + 0xfffffff8u), C->ebp);
    C->eax = RD((u32)(0x0u + C->fsbase));
    WD((u32)(C->ebp + 0xffffffd8u), C->eax);
    C->eax = (u32)(C->ebp + 0xffffffd8u);
    WD((u32)(0x0u + C->fsbase), C->eax);
    WD((u32)(C->ebp + 0xffffffccu), 0x1u);
    C->eax = RD((u32)(C->ebp + 0x8u));
    WD((u32)(C->ebp + 0xffffffd0u), C->eax);
    C->eax = RD((u32)(C->ebp + 0x10u));
    WD((u32)(C->ebp + 0xffffffd4u), C->eax);
    C->eax = (u32)(C->ebp + 0xffffffd0u);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x8u));
    C->eax = RD(C->eax);
    t0 = C->eax; PUSH(t0);
    ad = RD(0x4bf110u); PUSH(0x436a6du);
    call_ind(C, ad); if (C->ra != 0x436a6du) rt_badret(C, 0x436a6du);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD((u32)(C->ebp + 0xffffffccu), 0x0u);
    fa = RD((u32)(C->ebp + 0xfffffffcu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436a9b;
    C->ebx = RD((u32)(0x0u + C->fsbase));
    C->eax = RD(C->ebx);
    C->ebx = RD((u32)(C->ebp + 0xffffffd8u));
    WD(C->ebx, C->eax);
    WD((u32)(0x0u + C->fsbase), C->ebx);
    goto L_436aa4;
L_436a9b:
    C->eax = RD((u32)(C->ebp + 0xffffffd8u));
    WD((u32)(0x0u + C->fsbase), C->eax);
L_436aa4:
    C->eax = RD((u32)(C->ebp + 0xffffffccu));
    goto L_436aac;
L_436aac:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436a77(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436a77u);
    fa = RD((u32)(C->ebp + 0xfffffffcu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436a9b;
    C->ebx = RD((u32)(0x0u + C->fsbase));
    C->eax = RD(C->ebx);
    C->ebx = RD((u32)(C->ebp + 0xffffffd8u));
    WD(C->ebx, C->eax);
    WD((u32)(0x0u + C->fsbase), C->ebx);
    goto L_436aa4;
L_436a9b:
    C->eax = RD((u32)(C->ebp + 0xffffffd8u));
    WD((u32)(0x0u + C->fsbase), C->eax);
L_436aa4:
    C->eax = RD((u32)(C->ebp + 0xffffffccu));
    goto L_436aac;
L_436aac:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436ac0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436ac0u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->df = 0;
    C->esi = RD((u32)(C->ebp + 0x8u));
    fa = RB((u32)(C->esi + 0x4u)); fb = 0x66u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436ae2;
    C->eax = RD((u32)(C->ebp + 0xcu));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD((u32)(C->eax + 0x24u), 0x1u);
    C->eax = 0x1u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436ae2:
    t0 = 0x1u; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0xcu));
    C->ecx = RD((u32)(C->eax + 0x14u));
    C->edx = RD((u32)(C->eax + 0x10u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    C->ecx = RD((u32)(C->eax + 0x8u));
    C->edx = RD((u32)(C->ebp + 0x10u));
    t0 = C->ecx; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    C->ecx = RD((u32)(C->eax + 0xcu));
    t0 = C->ecx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x436b03u);
    cyb_f_439140(C); if (C->ra != 0x436b03u) rt_badret(C, 0x436b03u);
    fa = C->esp; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = RD((u32)(C->ebp + 0xcu));
    fa = RD((u32)(C->ecx + 0x24u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436b16;
    t0 = C->esi; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436b16u);
    cyb_f_4368a0(C); if (C->ra != 0x436b16u) rt_badret(C, 0x436b16u);
L_436b16:
    C->ebx = RD((u32)(C->ebp + 0xcu));
    C->esp = RD((u32)(C->ebx + 0x1cu));
    C->ebp = RD((u32)(C->ebx + 0x20u));
    ad = RD((u32)(C->ebx + 0x18u));
    call_ind(C, ad); return;
}

void cyb_f_436b2c(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436b2cu);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x436b44u; PUSH(t0);
    t0 = RD((u32)(C->ebp + 0x8u)); PUSH(t0);
    PUSH(0x436b44u);
    imp_call(C, 0x4ea298u); if (C->ra != 0x436b44u) rt_badret(C, 0x436b44u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436b44(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436b44u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436b4c(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436b4cu);
    C->ecx = RD((u32)(C->esp + 0x4u));
    fa = RD((u32)(C->ecx + 0x4u)); fb = 0x6u;
    fr = fa & fb; fo = 22;
    C->eax = 0x1u;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436b6d;
    C->eax = RD((u32)(C->esp + 0x8u));
    C->edx = RD((u32)(C->esp + 0x10u));
    WD(C->edx, C->eax);
    C->eax = 0x3u;
L_436b6d:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436b6e(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436b6eu);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x10u));
    t0 = C->eax; PUSH(t0);
    t0 = 0xfffffffeu; PUSH(t0);
    t0 = 0x436b4cu; PUSH(t0);
    t0 = RD((u32)(0x0u + C->fsbase)); PUSH(t0);
    WD((u32)(0x0u + C->fsbase), C->esp);
L_436b8b:
    C->eax = RD((u32)(C->esp + 0x20u));
    C->ebx = RD((u32)(C->eax + 0x8u));
    C->esi = RD((u32)(C->eax + 0xcu));
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436bc8;
    fa = C->esi; fb = RD((u32)(C->esp + 0x24u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436bc8;
    C->esi = (u32)(C->esi + C->esi*2u);
    C->ecx = RD((u32)(C->ebx + C->esi*4u));
    WD((u32)(C->esp + 0x8u), C->ecx);
    WD((u32)(C->eax + 0xcu), C->ecx);
    fa = RD((u32)(C->ebx + C->esi*4u + 0x4u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436bc6;
    t0 = 0x101u; PUSH(t0);
    C->eax = RD((u32)(C->ebx + C->esi*4u + 0x8u));
    PUSH(0x436bc2u);
    cyb_f_436c02(C); if (C->ra != 0x436bc2u) rt_badret(C, 0x436bc2u);
    ad = RD((u32)(C->ebx + C->esi*4u + 0x8u)); PUSH(0x436bc6u);
    call_ind(C, ad); if (C->ra != 0x436bc6u) rt_badret(C, 0x436bc6u);
L_436bc6:
    goto L_436b8b;
L_436bc8:
    t0 = RD(C->esp); C->esp += 4u;
    WD((u32)(0x0u + C->fsbase), t0);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436bd6(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436bd6u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = RD((u32)(0x0u + C->fsbase));
    fa = RD((u32)(C->ecx + 0x4u)); fb = 0x436b4cu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436bf8;
    C->edx = RD((u32)(C->ecx + 0xcu));
    C->edx = RD((u32)(C->edx + 0xcu));
    fa = RD((u32)(C->ecx + 0x8u)); fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436bf8;
    C->eax = 0x1u;
L_436bf8:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436bf9(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436bf9u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->ebx = 0x4be424u;
    goto L_436c0c;
L_436c0c:
    WD((u32)(C->ebx + 0x8u), C->ecx);
    WD((u32)(C->ebx + 0x4u), C->eax);
    WD((u32)(C->ebx + 0xcu), C->ebp);
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 8u; return;
}

void cyb_f_436c02(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436c02u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->ebx = 0x4be424u;
    C->ecx = RD((u32)(C->ebp + 0x8u));
    WD((u32)(C->ebx + 0x8u), C->ecx);
    WD((u32)(C->ebx + 0x4u), C->eax);
    WD((u32)(C->ebx + 0xcu), C->ebp);
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 8u; return;
}

void cyb_f_436c20(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436c20u);
    t0 = 0x30000u; PUSH(t0);
    t0 = 0x10000u; PUSH(t0);
    PUSH(0x436c2fu);
    cyb_f_439d40(C); if (C->ra != 0x436c2fu) rt_badret(C, 0x436c2fu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436c90(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436c90u);
    goto L_436c90;
L_436c40:
    fa = C->esp; fb = 0x18u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    WD((u32)(C->esp + 0x8u), 0x80000000u);
    WD((u32)(C->esp + 0xcu), 0x4147ffffu);
    WD(C->esp, 0xc0000000u);
    WD((u32)(C->esp + 0x4u), 0x4150017eu);
    fpush(C, RF64(C->esp));
    ST(0) = FOP(ST(0) / RF64((u32)(C->esp + 0x8u)));
    ST(0) = FOP(ST(0) * RF64((u32)(C->esp + 0x8u)));
    ST(0) = FOP(RF64(C->esp) - ST(0));
    WF64((u32)(C->esp + 0x10u), ST(0));
    FPOP();
    fpush(C, 1.0);
    fcmp(C, ST(0), RF64((u32)(C->esp + 0x10u)));
    FPOP();
    C->eax = (C->eax & 0xffff0000u) | fsw(C);
    fa = ((C->eax >> 8) & 0xffu); fb = 0x1u;
    fr = fa & fb; fo = 20;
    C->eax = 0x1u;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436c8b;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_436c8b:
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436c90:
    t0 = 0x43e8e4u; PUSH(t0);
    PUSH(0x436c9bu);
    imp_call(C, 0x4ea29cu); if (C->ra != 0x436c9bu) rt_badret(C, 0x436c9bu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436cb4;
    t0 = 0x43e8c8u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x436cabu);
    imp_call(C, 0x4ea2e4u); if (C->ra != 0x436cabu) rt_badret(C, 0x436cabu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436cb4;
    t0 = 0x0u; PUSH(t0);
    ad = C->eax; PUSH(0x436cb3u);
    call_ind(C, ad); if (C->ra != 0x436cb3u) rt_badret(C, 0x436cb3u);
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436cb4:
    goto L_436c40;
}

void cyb_f_436cc0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436cc0u);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    C->eax = SX8(RB(C->esi));
    t0 = C->eax; PUSH(t0);
    PUSH(0x436ccfu);
    cyb_f_4362c0(C); if (C->ra != 0x436ccfu) rt_badret(C, 0x436ccfu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = 0x65u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d0b;
    C->edi = 0x1u;
L_436cdc:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = RD(0x4be3acu); fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_436cf5;
    C->eax = SX8(RB(C->esi));
    t0 = 0x4u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x436cf0u);
    cyb_f_435d00(C); if (C->ra != 0x436cf0u) rt_badret(C, 0x436cf0u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436d07;
L_436cf5:
    C->ecx = SX8(RB(C->esi));
    C->edx = RD(0x4be1a0u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_436d07:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436cdc;
L_436d0b:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    C->eax = (C->eax & 0xffffff00u) | ((RB(0x4be3b0u)) & 0xffu);
    WB(C->esi, (C->eax & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
L_436d15:
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    C->eax = (C->eax & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    WB(C->esi, (C->eax & 0xffu));
    C->ecx = (C->ecx & 0xffffff00u) | (((C->edx & 0xffu)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = (C->eax & 0xffu); fb = (C->eax & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d15;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436d30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436d30u);
    C->edx = RD((u32)(C->esp + 0x4u));
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d48;
L_436d39:
    C->eax = (C->eax & 0xffffff00u) | ((RB(0x4be3b0u)) & 0xffu);
    fa = RB(C->edx); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d48;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d39;
L_436d48:
    C->eax = C->edx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fa = RB(C->eax); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d88;
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d65;
L_436d55:
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->edx)) & 0xffu);
    fa = (C->eax & 0xffu); fb = 0x65u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d65;
    fa = (C->eax & 0xffu); fb = 0x45u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d65;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d55;
L_436d65:
    C->eax = C->edx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edx = fr;
    fa = RB(C->edx); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d73;
L_436d6d:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edx = fr;
    fa = RB(C->edx); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436d6d;
L_436d73:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(0x4be3b0u)) & 0xffu);
    fa = RB(C->edx); fb = (C->ecx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d7e;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edx = fr;
L_436d7e:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->eax)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    WB(C->edx, (C->ecx & 0xffu));
    fa = (C->ecx & 0xffu); fb = (C->ecx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436d7e;
L_436d88:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436d90(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436d90u);
    fpush(C, 0.0);
    C->eax = RD((u32)(C->esp + 0x4u));
    fcmp(C, ST(0), RF64(C->eax));
    FPOP();
    C->eax = (C->eax & 0xffff0000u) | fsw(C);
    fa = ((C->eax >> 8) & 0xffu); fb = 0x41u;
    fr = fa & fb; fo = 20;
    C->eax = 0x1u;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436da6;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_436da6:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436db0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436db0u);
    C->eax = RD((u32)(C->esp + 0xcu));
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = RD((u32)(C->esp + 0x10u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->eax; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436de1;
    C->ecx = (u32)(C->esp + 0x8u);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436dc9u);
    cyb_f_43a350(C); if (C->ra != 0x436dc9u) rt_badret(C, 0x436dc9u);
    C->eax = RD((u32)(C->esp + 0xcu));
    C->ecx = RD((u32)(C->esp + 0x10u));
    C->edx = RD((u32)(C->esp + 0x1cu));
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->edx, C->eax);
    WD((u32)(C->edx + 0x4u), C->ecx);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_436de1:
    C->ecx = (u32)(C->esp + 0x4u);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x436debu);
    cyb_f_43a390(C); if (C->ra != 0x436debu) rt_badret(C, 0x436debu);
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->edx = RD((u32)(C->esp + 0x1cu));
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->edx, C->ecx);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436e00(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436e00u);
    fa = RB(0x4be450u); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436e40;
    C->edi = RD(0x4c6c34u);
    C->ebp = RD((u32)(C->esp + 0x18u));
    C->esi = RD((u32)(C->esp + 0x1cu));
    C->eax = RD(C->edi);
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    C->ecx = 0x1u;
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_436e34;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_436e34:
    t0 = C->ecx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x436e3bu);
    cyb_f_4371c0(C); if (C->ra != 0x436e3bu) rt_badret(C, 0x436e3bu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_436e86;
L_436e40:
    C->eax = RD((u32)(C->esp + 0x14u));
    C->ecx = RD((u32)(C->eax + 0x4u));
    C->edx = RD(C->eax);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x436e50u);
    cyb_f_43a460(C); if (C->ra != 0x436e50u) rt_badret(C, 0x436e50u);
    C->esi = RD((u32)(C->esp + 0x24u));
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->edi = C->eax;
    C->eax = (u32)(C->esi + 0x1u);
    t0 = C->edi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = RD(C->edi);
    C->ecx = 0x1u;
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    C->ebp = RD((u32)(C->esp + 0x20u));
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_436e79;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_436e79:
    fa = C->eax; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x436e83u);
    cyb_f_43a3d0(C); if (C->ra != 0x436e83u) rt_badret(C, 0x436e83u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_436e86:
    C->ecx = C->ebp;
    fa = RD(C->edi); fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436e94;
    C->ecx = (u32)(C->ebp + 0x1u);
    WB(C->ebp, 0x2du);
L_436e94:
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_436ea9;
    C->edx = (u32)(C->ecx + 0x1u);
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->edx)) & 0xffu);
    WB(C->ecx, (C->eax & 0xffu));
    C->ecx = C->edx;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(0x4be3b0u)) & 0xffu);
    WB(C->edx, (C->ebx & 0xffu));
L_436ea9:
    fa = RB(0x4be450u); fb = 0x1u;
    fr = (fa - fb) & 0xffu; fo = 12;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = C->edx;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->edx = fr;
    fa = C->edx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edx = fr;
    fa = C->edx; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    fa = C->edx; fb = C->esi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    C->ebx = RD(0x43e8f8u);
    C->eax = 0x43e8f8u;
    WD(C->edx, C->ebx);
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->eax + 0x4u))) & 0xffffu);
    WW((u32)(C->edx + 0x4u), (C->eax & 0xffffu));
    fa = RB(0x4be450u); fb = 0x1u;
    fr = (fa - fb) & 0xffu; fo = 12;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    fa = C->eax; fb = C->esi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->ecx; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436ee6;
    WB(C->ecx, 0x45u);
L_436ee6:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    C->eax = RD((u32)(C->edi + 0xcu));
    fa = RB(C->eax); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436f2f;
    C->ebx = RD((u32)(C->edi + 0x4u));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 9)) goto L_436efa;
    fa = C->ebx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->ebx = fr;
    WB(C->ecx, 0x2du);
L_436efa:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fa = C->ebx; fb = 0x64u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_436f13;
    C->esi = 0x64u;
    C->eax = C->ebx;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    op_idiv(C, C->esi);
    ad = C->ecx;
    fa = RB(ad); fb = (C->eax & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
    C->eax = C->ebx;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    op_idiv(C, C->esi);
    C->ebx = C->edx;
L_436f13:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fa = C->ebx; fb = 0xau;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_436f2c;
    C->esi = 0xau;
    C->eax = C->ebx;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    op_idiv(C, C->esi);
    ad = C->ecx;
    fa = RB(ad); fb = (C->eax & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
    C->eax = C->ebx;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    op_idiv(C, C->esi);
    C->ebx = C->edx;
L_436f2c:
    ad = (u32)(C->ecx + 0x1u);
    fa = RB(ad); fb = (C->ebx & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
L_436f2f:
    C->eax = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_436f40(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x436f40u);
    fa = RB(0x4be450u); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_436f80;
    C->esi = RD(0x4c6c34u);
    C->ebx = RD((u32)(C->esp + 0x18u));
    C->ebp = RD((u32)(C->esp + 0x1cu));
    C->eax = RD(C->esi);
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = RD(0x4be454u); fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436fbb;
    fa = C->eax; fb = RD(0x4be454u);
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WB(C->eax, 0x30u);
    WB((u32)(C->eax + 0x1u), 0x0u);
    goto L_436fbb;
L_436f80:
    C->eax = RD((u32)(C->esp + 0x14u));
    C->ecx = RD((u32)(C->eax + 0x4u));
    C->edx = RD(C->eax);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x436f90u);
    cyb_f_43a460(C); if (C->ra != 0x436f90u) rt_badret(C, 0x436f90u);
    C->ebp = RD((u32)(C->esp + 0x24u));
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->esi = C->eax;
    t0 = C->esi; PUSH(t0);
    C->eax = RD((u32)(C->esi + 0x4u));
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    C->ebx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD(C->esi);
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x436fb8u);
    cyb_f_43a3d0(C); if (C->ra != 0x436fb8u) rt_badret(C, 0x436fb8u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_436fbb:
    C->edi = C->ebx;
    fa = RD(C->esi); fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_436fc8;
    C->edi = (u32)(C->ebx + 0x1u);
    WB(C->ebx, 0x2du);
L_436fc8:
    C->eax = RD((u32)(C->esi + 0x4u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_436fe1;
    t0 = 0x1u; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    PUSH(0x436fd8u);
    cyb_f_4371c0(C); if (C->ra != 0x436fd8u) rt_badret(C, 0x436fd8u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WB((u32)(C->edi + 0xffffffffu), 0x30u);
    goto L_436fe3;
L_436fe1:
    fa = C->edi; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
L_436fe3:
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_437034;
    t0 = 0x1u; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    PUSH(0x436ff0u);
    cyb_f_4371c0(C); if (C->ra != 0x436ff0u) rt_badret(C, 0x436ff0u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = (C->eax & 0xffffff00u) | ((RB(0x4be3b0u)) & 0xffu);
    WB((u32)(C->edi + 0xffffffffu), (C->eax & 0xffu));
    C->esi = RD((u32)(C->esi + 0x4u));
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437034;
    fa = RB(0x4be450u); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43700f;
    fa = C->esi; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->esi = fr;
    goto L_437017;
L_43700f:
    fa = C->esi; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->esi = fr;
    fa = C->esi; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437017;
    C->esi = C->ebp;
L_437017:
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    PUSH(0x43701eu);
    cyb_f_4371c0(C); if (C->ra != 0x43701eu) rt_badret(C, 0x43701eu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0x30303030u;
    C->ecx = C->esi;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->esi;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, (C->eax & 0xffu)); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
L_437034:
    C->eax = C->ebx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437040(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437040u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->ebp = RD((u32)(C->esp + 0x14u));
    C->eax = RD((u32)(C->ebp + 0x4u));
    C->ecx = RD(C->ebp);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x437055u);
    cyb_f_43a460(C); if (C->ra != 0x437055u) rt_badret(C, 0x437055u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(0x4c6c34u, C->eax);
    C->eax = RD((u32)(C->eax + 0x4u));
    C->ecx = RD(0x4c6c34u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    C->esi = RD((u32)(C->esp + 0x18u));
    WD(0x4be454u, C->eax);
    C->eax = RD(C->ecx);
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    t0 = C->ecx; PUSH(t0);
    C->edi = RD((u32)(C->esp + 0x20u));
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    t0 = C->edi; PUSH(t0);
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    C->ebx = (u32)(C->eax + C->esi);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x43708bu);
    cyb_f_43a3d0(C); if (C->ra != 0x43708bu) rt_badret(C, 0x43708bu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = RD(0x4c6c34u);
    C->eax = RD((u32)(C->ecx + 0x4u));
    fa = C->ecx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    fa = C->eax; fb = RD(0x4be454u);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = (C->edx & 0xffffff00u) | ((cc_eval(fo, fa, fb, fr, fc, 15) ? 1u : 0u) & 0xffu);
    WB(0x4be458u, (C->edx & 0xffu));
    C->eax = RD(C->ecx);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    WD(0x4be454u, C->eax);
    fa = C->eax; fb = 0xfffffffcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_4370db;
    fa = C->edi; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_4370db;
    fa = (C->edx & 0xffu); fb = (C->edx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4370cb;
L_4370bf:
    C->eax = C->ebx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
    fa = RB(C->eax); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4370bf;
    WB((u32)(C->ebx + 0xfffffffeu), 0x0u);
L_4370cb:
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    PUSH(0x4370d3u);
    cyb_f_437120(C); if (C->ra != 0x4370d3u) rt_badret(C, 0x4370d3u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4370db:
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->eax; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    PUSH(0x4370e8u);
    cyb_f_4370f0(C); if (C->ra != 0x4370e8u) rt_badret(C, 0x4370e8u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4370f0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4370f0u);
    C->eax = RD((u32)(C->esp + 0x10u));
    C->ecx = RD((u32)(C->esp + 0xcu));
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->ecx; PUSH(t0);
    WB(0x4be450u, 0x1u);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x437110u);
    cyb_f_436e00(C); if (C->ra != 0x437110u) rt_badret(C, 0x437110u);
    WB(0x4be450u, 0x0u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437120(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437120u);
    C->eax = RD((u32)(C->esp + 0xcu));
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->edx = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    WB(0x4be450u, 0x1u);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43713bu);
    cyb_f_436f40(C); if (C->ra != 0x43713bu) rt_badret(C, 0x43713bu);
    WB(0x4be450u, 0x0u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437150(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437150u);
    C->eax = RD((u32)(C->esp + 0xcu));
    fa = C->eax; fb = 0x65u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437198;
    fa = C->eax; fb = 0x45u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437198;
    fa = C->eax; fb = 0x66u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43717b;
    C->eax = RD((u32)(C->esp + 0x10u));
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->edx = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x437177u);
    cyb_f_436f40(C); if (C->ra != 0x437177u) rt_badret(C, 0x437177u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43717b:
    C->eax = RD((u32)(C->esp + 0x14u));
    C->ecx = RD((u32)(C->esp + 0x10u));
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x437194u);
    cyb_f_437040(C); if (C->ra != 0x437194u) rt_badret(C, 0x437194u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437198:
    C->eax = RD((u32)(C->esp + 0x14u));
    C->ecx = RD((u32)(C->esp + 0x10u));
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4371b1u);
    cyb_f_436e00(C); if (C->ra != 0x4371b1u) rt_badret(C, 0x4371b1u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4371c0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4371c0u);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x10u));
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4371e8;
    C->edx = RD((u32)(C->esp + 0xcu));
    C->ecx = 0xffffffffu;
    C->edi = C->edx;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    fa = C->edx; fb = C->esi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    t0 = C->edx; PUSH(t0);
    PUSH(0x4371e5u);
    cyb_f_43a590(C); if (C->ra != 0x4371e5u) rt_badret(C, 0x4371e5u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4371e8:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437650(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437650u);
    t0 = C->ebx; PUSH(t0);
    C->eax = RD(0x4be564u);
    t0 = C->esi; PUSH(t0);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4376ac;
    t0 = 0x0u; PUSH(t0);
    C->edi = RD(0x4ea284u);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = 0x43e930u; PUSH(t0);
    t0 = 0x100u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    ad = C->edi; PUSH(0x437677u);
    call_ind(C, ad); if (C->ra != 0x437677u) rt_badret(C, 0x437677u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437682;
    C->eax = 0x2u;
    goto L_4376b2;
L_437682:
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = 0x43e934u; PUSH(t0);
    t0 = 0x100u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    PUSH(0x43769au);
    imp_call(C, 0x4ea27cu); if (C->ra != 0x43769au) rt_badret(C, 0x43769au);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4376a5;
    C->eax = 0x1u;
    goto L_4376b2;
L_4376a5:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4376ac:
    C->edi = RD(0x4ea284u);
L_4376b2:
    C->esi = RD((u32)(C->esp + 0x20u));
    WD(0x4be564u, C->eax);
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_4376d4;
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4376cau);
    cyb_f_437880(C); if (C->ra != 0x4376cau) rt_badret(C, 0x4376cau);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->esi = C->eax;
    C->eax = RD(0x4be564u);
L_4376d4:
    WD(0x4be564u, C->eax);
    fa = C->eax; fb = 0x2u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4376ff;
    C->eax = RD((u32)(C->esp + 0x28u));
    C->ecx = RD((u32)(C->esp + 0x24u));
    C->edx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x1cu));
    t0 = C->esi; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    ad = C->edi; PUSH(0x4376fau);
    call_ind(C, ad); if (C->ra != 0x4376fau) rt_badret(C, 0x4376fau);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4376ff:
    WD(0x4be564u, C->eax);
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4377df;
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = RD((u32)(C->esp + 0x2cu)); fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43771e;
    C->eax = RD(0x4be580u);
    WD((u32)(C->esp + 0x2cu), C->eax);
L_43771e:
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = 0x0u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x30u));
    t0 = 0x0u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = 0x9u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x437735u);
    imp_call(C, 0x4ea288u); if (C->ra != 0x437735u) rt_badret(C, 0x437735u);
    C->ebp = C->eax;
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437742;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437742:
    C->eax = C->ebp*2u;
    t0 = C->eax; PUSH(t0);
    PUSH(0x43774fu);
    cyb_f_435f30(C); if (C->ra != 0x43774fu) rt_badret(C, 0x43774fu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43775f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43775f:
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->ebp; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x30u));
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x437774u);
    imp_call(C, 0x4ea288u); if (C->ra != 0x437774u) rt_badret(C, 0x437774u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377cb;
    C->eax = RD((u32)(C->esp + 0x18u));
    t0 = 0x0u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x18u));
    t0 = 0x0u; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43778eu);
    imp_call(C, 0x4ea27cu); if (C->ra != 0x43778eu) rt_badret(C, 0x43778eu);
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377cb;
    fa = RB((u32)(C->esp + 0x19u)); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377e4;
    C->eax = RD((u32)(C->esp + 0x28u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437862;
    fa = C->esi; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_4377cb;
    C->ecx = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x28u));
    C->edx = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x4377c3u);
    imp_call(C, 0x4ea27cu); if (C->ra != 0x4377c3u) rt_badret(C, 0x4377c3u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437862;
L_4377cb:
    t0 = C->ebx; PUSH(t0);
    PUSH(0x4377d1u);
    cyb_f_435ee0(C); if (C->ra != 0x4377d1u) rt_badret(C, 0x4377d1u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->edi; PUSH(t0);
    PUSH(0x4377dau);
    cyb_f_435ee0(C); if (C->ra != 0x4377dau) rt_badret(C, 0x4377dau);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_4377df:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4377e4:
    C->eax = C->esi*2u;
    t0 = C->eax; PUSH(t0);
    PUSH(0x4377f1u);
    cyb_f_435f30(C); if (C->ra != 0x4377f1u) rt_badret(C, 0x4377f1u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->edi = C->eax;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377cb;
    C->eax = RD((u32)(C->esp + 0x18u));
    t0 = C->esi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x18u));
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43780eu);
    imp_call(C, 0x4ea27cu); if (C->ra != 0x43780eu) rt_badret(C, 0x43780eu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377cb;
    C->eax = RD((u32)(C->esp + 0x28u));
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43783e;
    C->eax = RD((u32)(C->esp + 0x34u));
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    C->ebp = RD(0x4ea28cu);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = 0x220u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    ad = C->ebp; PUSH(0x437836u);
    call_ind(C, ad); if (C->ra != 0x437836u) rt_badret(C, 0x437836u);
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437862;
    goto L_4377cb;
L_43783e:
    C->ecx = RD((u32)(C->esp + 0x34u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x30u));
    C->ebp = RD(0x4ea28cu);
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = 0x220u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    ad = C->ebp; PUSH(0x437858u);
    call_ind(C, ad); if (C->ra != 0x437858u) rt_badret(C, 0x437858u);
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4377cb;
L_437862:
    t0 = C->ebx; PUSH(t0);
    PUSH(0x437868u);
    cyb_f_435ee0(C); if (C->ra != 0x437868u) rt_badret(C, 0x437868u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->edi; PUSH(t0);
    PUSH(0x437871u);
    cyb_f_435ee0(C); if (C->ra != 0x437871u) rt_badret(C, 0x437871u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437880(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437880u);
    C->ecx = RD((u32)(C->esp + 0x4u));
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = C->ecx;
    C->eax = RD((u32)(C->esp + 0x10u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    C->edx = (u32)(C->eax + 0xffffffffu);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4378a0;
L_437893:
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4378a5;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    C->edi = C->edx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edx = fr;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437893;
L_4378a0:
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4378a9;
L_4378a5:
    fa = C->esi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    C->eax = C->esi;
L_4378a9:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4378b0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4378b0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->eax = RD(0x4be588u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43790c;
    C->eax = (u32)(C->esp + 0x12u);
    C->esi = RD(0x4ea278u);
    t0 = C->eax; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = 0x43e930u; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    ad = C->esi; PUSH(0x4378d8u);
    call_ind(C, ad); if (C->ra != 0x4378d8u) rt_badret(C, 0x4378d8u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4378e3;
    C->eax = 0x2u;
    goto L_437912;
L_4378e3:
    C->eax = (u32)(C->esp + 0x12u);
    t0 = C->eax; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = 0x43e934u; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    PUSH(0x4378f7u);
    imp_call(C, 0x4ea280u); if (C->ra != 0x4378f7u) rt_badret(C, 0x4378f7u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437902;
    C->eax = 0x1u;
    goto L_437912;
L_437902:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43790c:
    C->esi = RD(0x4ea278u);
L_437912:
    WD(0x4be588u, C->eax);
    fa = C->eax; fb = 0x2u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437949;
    C->edx = RD((u32)(C->esp + 0x2cu));
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43792a;
    C->edx = RD(0x4be570u);
L_43792a:
    C->ecx = RD((u32)(C->esp + 0x24u));
    C->eax = RD((u32)(C->esp + 0x20u));
    C->ebx = RD((u32)(C->esp + 0x1cu));
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    ad = C->esi; PUSH(0x437941u);
    call_ind(C, ad); if (C->ra != 0x437941u) rt_badret(C, 0x437941u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437949:
    WD(0x4be588u, C->eax);
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4379cb;
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = RD((u32)(C->esp + 0x28u));
    fa = C->ebx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437965;
    C->ebx = RD(0x4be580u);
L_437965:
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = 0x0u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x20u));
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = 0x9u; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x43797cu);
    imp_call(C, 0x4ea288u); if (C->ra != 0x43797cu) rt_badret(C, 0x43797cu);
    C->ebp = C->eax;
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4379c0;
    t0 = C->ebp; PUSH(t0);
    t0 = 0x2u; PUSH(t0);
    PUSH(0x43798au);
    cyb_f_43ba30(C); if (C->ra != 0x43798au) rt_badret(C, 0x43798au);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4379c0;
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->ebp; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x20u));
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x4379a8u);
    imp_call(C, 0x4ea288u); if (C->ra != 0x4379a8u) rt_badret(C, 0x4379a8u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4379c0;
    C->ecx = RD((u32)(C->esp + 0x24u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4379beu);
    imp_call(C, 0x4ea280u); if (C->ra != 0x4379beu) rt_badret(C, 0x4379beu);
    C->edi = C->eax;
L_4379c0:
    t0 = C->esi; PUSH(t0);
    PUSH(0x4379c6u);
    cyb_f_435ee0(C); if (C->ra != 0x4379c6u) rt_badret(C, 0x4379c6u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = C->edi;
L_4379cb:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4379e0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4379e0u);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x1000u; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    PUSH(0x4379efu);
    imp_call(C, 0x4ea26cu); if (C->ra != 0x4379efu) rt_badret(C, 0x4379efu);
    WD(0x4e9494u, C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4379fb;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4379fb:
    PUSH(0x437a00u);
    cyb_f_437a20(C); if (C->ra != 0x437a00u) rt_badret(C, 0x437a00u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437a13;
    C->eax = RD(0x4e9494u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x437a10u);
    imp_call(C, 0x4ea270u); if (C->ra != 0x437a10u) rt_badret(C, 0x437a10u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437a13:
    C->eax = 0x1u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437a20(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437a20u);
    fa = RD(0x4beda0u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437a99;
    C->esi = 0x4be590u;
L_437a32:
    t0 = 0x4u; PUSH(t0);
    C->edi = RD(0x4ea264u);
    t0 = 0x2000u; PUSH(t0);
    t0 = 0x400000u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    ad = C->edi; PUSH(0x437a48u);
    call_ind(C, ad); if (C->ra != 0x437a48u) rt_badret(C, 0x437a48u);
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437b72;
    t0 = 0x4u; PUSH(t0);
    t0 = 0x1000u; PUSH(t0);
    t0 = 0x10000u; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    ad = C->edi; PUSH(0x437a61u);
    call_ind(C, ad); if (C->ra != 0x437a61u) rt_badret(C, 0x437a61u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437b64;
    fa = C->esi; fb = 0x4be590u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437abd;
    fa = RD(0x4be590u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437a84;
    WD(0x4be590u, 0x4be590u);
L_437a84:
    fa = RD(0x4be594u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437ad6;
    WD(0x4be594u, 0x4be590u);
    goto L_437ad6;
L_437a99:
    t0 = 0x814u; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x437aacu);
    imp_call(C, 0x4ea2b0u); if (C->ra != 0x437aacu) rt_badret(C, 0x437aacu);
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437a32;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437abd:
    WD(C->esi, 0x4be590u);
    C->eax = RD(0x4be594u);
    WD((u32)(C->esi + 0x4u), C->eax);
    WD(0x4be594u, C->esi);
    C->eax = RD((u32)(C->esi + 0x4u));
    WD(C->eax, C->esi);
L_437ad6:
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = 0xf0u;
    C->ecx = 0xffu;
    C->edx = 0xf1u;
    WD((u32)(C->esi + 0x810u), C->ebx);
    WD((u32)(C->esi + 0x8u), C->ebp);
    WD((u32)(C->esi + 0xcu), 0x10u);
L_437af7:
    C->edi = (u32)(C->esi + C->ebp);
    fa = C->ebp; fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437b04;
    WB((u32)(C->edi + 0x10u), (C->eax & 0xffu));
    goto L_437b07;
L_437b04:
    WB((u32)(C->edi + 0x10u), (C->ecx & 0xffu));
L_437b07:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    WB((u32)(C->edi + 0x410u), (C->edx & 0xffu));
    fa = C->ebp; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437af7;
    C->edi = C->ebx;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0x4000u;
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->eax = RD((u32)(C->esi + 0x810u));
    fa = C->eax; fb = 0x10000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_437b5d;
    C->edx = 0xf0u;
    C->ecx = 0xffu;
L_437b3a:
    C->eax = (u32)(C->ebx + 0x8u);
    WD(C->ebx, C->eax);
    WD((u32)(C->ebx + 0x4u), C->edx);
    WB((u32)(C->ebx + 0xf8u), (C->ecx & 0xffu));
    fa = C->ebx; fb = 0x1000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    C->eax = RD((u32)(C->esi + 0x810u));
    fa = C->eax; fb = 0x10000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_437b3a;
L_437b5d:
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437b64:
    t0 = 0x8000u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x437b72u);
    imp_call(C, 0x4ea274u); if (C->ra != 0x437b72u) rt_badret(C, 0x437b72u);
L_437b72:
    fa = C->esi; fb = 0x4be590u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437b89;
    t0 = C->esi; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x437b89u);
    imp_call(C, 0x4ea2a8u); if (C->ra != 0x437b89u) rt_badret(C, 0x437b89u);
L_437b89:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437b90(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437b90u);
    t0 = C->esi; PUSH(t0);
    t0 = 0x8000u; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    t0 = 0x0u; PUSH(t0);
    C->eax = RD((u32)(C->esi + 0x810u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x437ba9u);
    imp_call(C, 0x4ea274u); if (C->ra != 0x437ba9u) rt_badret(C, 0x437ba9u);
    fa = RD(0x4beda4u); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437bb9;
    C->eax = RD((u32)(C->esi + 0x4u));
    WD(0x4beda4u, C->eax);
L_437bb9:
    fa = C->esi; fb = 0x4be590u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437be2;
    C->eax = RD(C->esi);
    C->ecx = RD((u32)(C->esi + 0x4u));
    t0 = C->esi; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    WD(C->ecx, C->eax);
    C->eax = RD(C->esi);
    C->edx = RD((u32)(C->esi + 0x4u));
    WD((u32)(C->eax + 0x4u), C->edx);
    C->ecx = RD(0x4e9494u);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x437be0u);
    imp_call(C, 0x4ea2a8u); if (C->ra != 0x437be0u) rt_badret(C, 0x437be0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437be2:
    WD(0x4beda0u, 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437bf0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437bf0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD(0x4be594u);
    t0 = C->ebp; PUSH(t0);
L_437bfd:
    fa = RD((u32)(C->esi + 0x810u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437cac;
    C->ebp = 0x3ffu;
    C->ebx = (u32)(C->esi + 0x40fu);
    WD((u32)(C->esp + 0x10u), 0x0u);
    C->edi = 0x3ff000u;
L_437c22:
    fa = RB(C->ebx); fb = 0xf0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437c66;
    t0 = 0x4000u; PUSH(t0);
    C->eax = RD((u32)(C->esi + 0x810u));
    t0 = 0x1000u; PUSH(t0);
    fa = C->eax; fb = C->edi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x437c40u);
    imp_call(C, 0x4ea274u); if (C->ra != 0x437c40u) rt_badret(C, 0x437c40u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437c66;
    WB(C->ebx, 0xffu);
    ad = 0x4beda8u;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    C->eax = RD((u32)(C->esi + 0xcu));
    fa = C->eax; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437c59;
    fa = C->ebp; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437c5c;
L_437c59:
    WD((u32)(C->esi + 0xcu), C->ebp);
L_437c5c:
    ad = (u32)(C->esp + 0x10u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    ad = (u32)(C->esp + 0x18u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437c72;
L_437c66:
    fa = C->edi; fb = 0x1000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437c22;
L_437c72:
    fa = RD((u32)(C->esp + 0x10u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = C->esi;
    C->esi = RD((u32)(C->esi + 0x4u));
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437cac;
    fa = RB((u32)(C->eax + 0x10u)); fb = 0xffu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437cac;
    C->edx = 0x1u;
    C->ecx = (u32)(C->eax + 0x11u);
L_437c8c:
    fa = RB(C->ecx); fb = 0xffu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437c9b;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fa = C->edx; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437c8c;
L_437c9b:
    fa = C->edx; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437cac;
    t0 = C->eax; PUSH(t0);
    PUSH(0x437ca9u);
    cyb_f_437b90(C); if (C->ra != 0x437ca9u) rt_badret(C, 0x437ca9u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_437cac:
    fa = C->esi; fb = RD(0x4be594u);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437cbf;
    fa = RD((u32)(C->esp + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_437bfd;
L_437cbf:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437cd0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437cd0u);
    C->ecx = 0x4be590u;
    C->edx = RD((u32)(C->esp + 0x4u));
L_437cd9:
    C->eax = RD((u32)(C->ecx + 0x810u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437cf0;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_437cf0;
    fa = C->eax; fb = 0x400000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_437cfd;
L_437cf0:
    C->ecx = RD(C->ecx);
    fa = C->ecx; fb = 0x4be590u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437cd9;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437cfd:
    C->eax = RD((u32)(C->esp + 0x8u));
    WD(C->eax, C->ecx);
    C->ecx = C->edx;
    fa = C->ecx; fb = 0xfffff000u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    C->eax = RD((u32)(C->esp + 0xcu));
    fa = C->edx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    WD(C->eax, C->ecx);
    fa = C->edx; fb = 0x100u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->edx = fr;
    }
    C->eax = (u32)(C->edx + C->ecx + 0x8u);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437d30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437d30u);
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->ecx; fb = RD((u32)(C->eax + 0x810u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->ecx = fr;
    }
    fa = C->ecx; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    C->eax = RD((u32)(C->esp + 0xcu));
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->eax)) & 0xffu);
    ad = (u32)(C->ecx + 0x10u);
    fa = RB(ad); fb = (C->edx & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
    WB(C->eax, 0x0u);
    WB((u32)(C->ecx + 0x410u), 0xf1u);
    fa = RB((u32)(C->ecx + 0x10u)); fb = 0xf0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437d75;
    ad = 0x4beda8u;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = RD(0x4beda8u); fb = 0x20u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437d75;
    t0 = 0x10u; PUSH(t0);
    PUSH(0x437d72u);
    cyb_f_437bf0(C); if (C->ra != 0x437d72u) rt_badret(C, 0x437d72u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_437d75:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_437d80(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x437d80u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->ebx = RD((u32)(C->esp + 0xcu));
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->edi = RD(0x4beda4u);
L_437d8e:
    fa = RD((u32)(C->edi + 0x810u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437e4f;
    C->esi = RD((u32)(C->edi + 0x8u));
    fa = C->esi; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437dfa;
    C->ebp = C->esi;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
L_437dab:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->edi + C->esi + 0x10u))) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_437deb;
    fa = (C->ecx & 0xffu); fb = 0xffu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437deb;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->edi + C->esi + 0x410u))) & 0xffu);
    fa = C->ecx; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_437deb;
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->edi + 0x810u));
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x437dd9u);
    cyb_f_438000(C); if (C->ra != 0x437dd9u) rt_badret(C, 0x437dd9u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437ec0;
    WB((u32)(C->edi + C->esi + 0x410u), (C->ebx & 0xffu));
L_437deb:
    fa = C->ebp; fb = 0x1000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = C->ebp; fb = 0x400000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437dab;
L_437dfa:
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = RD((u32)(C->edi + 0x8u)); fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_437e4f;
L_437e03:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->edi + C->esi + 0x10u))) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_437e43;
    fa = (C->ecx & 0xffu); fb = 0xffu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437e43;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->edi + C->esi + 0x410u))) & 0xffu);
    fa = C->ecx; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_437e43;
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->edi + 0x810u));
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x437e31u);
    cyb_f_438000(C); if (C->ra != 0x437e31u) rt_badret(C, 0x437e31u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437ed2;
    WB((u32)(C->edi + C->esi + 0x410u), (C->ebx & 0xffu));
L_437e43:
    fa = C->ebp; fb = 0x1000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = RD((u32)(C->edi + 0x8u)); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_437e03;
L_437e4f:
    C->edi = RD(C->edi);
    fa = RD(0x4beda4u); fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437d8e;
    C->esi = 0x4be590u;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0xffffffffu;
L_437e69:
    fa = RD((u32)(C->esi + 0x810u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437e76;
    fa = RD((u32)(C->esi + 0xcu)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437ee4;
L_437e76:
    C->esi = RD(C->esi);
    fa = C->esi; fb = 0x4be590u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437e69;
    PUSH(0x437e85u);
    cyb_f_437a20(C); if (C->ra != 0x437e85u) rt_badret(C, 0x437e85u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437ff4;
    C->edx = RD((u32)(C->eax + 0x810u));
    C->ecx = (u32)(C->ebx + C->edx);
    WB((u32)(C->edx + 0x8u), (C->ebx & 0xffu));
    fa = C->ecx; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    WD(0x4beda4u, C->eax);
    WD(C->edx, C->ecx);
    C->ecx = 0xf0u;
    fa = C->ecx; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(C->edx + 0x4u), C->ecx);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    ad = (u32)(C->eax + 0x10u);
    fa = RB(ad); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    WB(ad, fr);
    C->eax = RD((u32)(C->eax + 0x810u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->eax; fb = 0x100u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437ec0:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD(0x4beda4u, C->edi);
    ad = (u32)(C->edi + C->esi + 0x10u);
    fa = RB(ad); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    WB(ad, fr);
    WD((u32)(C->edi + 0x8u), C->esi);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437ed2:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD(0x4beda4u, C->edi);
    ad = (u32)(C->edi + C->esi + 0x10u);
    fa = RB(ad); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    WB(ad, fr);
    WD((u32)(C->edi + 0x8u), C->esi);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437ee4:
    C->edx = RD((u32)(C->esi + 0xcu));
    C->edi = C->edx;
    C->ecx = (u32)(C->edx + 0x10u);
    fa = C->ecx; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437ef9;
    C->ecx = 0x400u;
L_437ef9:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->ecx; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_437f0e;
    C->eax = 0xffu;
L_437f03:
    fa = RB((u32)(C->esi + C->edi + 0x10u)); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437f0e;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->ecx; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_437f03;
L_437f0e:
    C->ebp = C->edx;
    t0 = 0x4u; PUSH(t0);
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
    t0 = 0x1000u; PUSH(t0);
    C->eax = C->edi;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esi + 0x810u));
    fa = C->eax; fb = C->ebp;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x437f31u);
    imp_call(C, 0x4ea264u); if (C->ra != 0x437f31u) rt_badret(C, 0x437f31u);
    fa = C->ebp; fb = RD((u32)(C->esi + 0x810u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fa = C->eax; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_437fed;
    C->ecx = RD((u32)(C->esi + 0xcu));
    C->ebp = C->ecx;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
    fa = C->ebp; fb = RD((u32)(C->esi + 0x810u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fa = C->ecx; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437f82;
    C->eax = 0xf0u;
L_437f56:
    C->edx = (u32)(C->ebp + 0x8u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    WD(C->ebp, C->edx);
    fa = C->ebp; fb = 0x1000u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    C->edx = (u32)(C->esi + C->ecx + 0xffffffffu);
    fa = C->ecx; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD((u32)(C->ebp + 0xfffff004u), C->eax);
    WB((u32)(C->ebp + 0xfffff0f8u), 0xffu);
    WB((u32)(C->edx + 0x10u), (C->eax & 0xffu));
    WB((u32)(C->edx + 0x410u), 0xf1u);
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437f56;
L_437f82:
    WD(0x4beda4u, C->esi);
    fa = C->edi; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437fa4;
    C->eax = 0xffu;
L_437f95:
    fa = RB((u32)(C->esi + C->edi + 0x10u)); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_437fa4;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->edi; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_437f95;
L_437fa4:
    C->ecx = RD((u32)(C->esi + 0xcu));
    fa = C->edi; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD((u32)(C->esi + 0xcu), 0xffffffffu);
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_437fb9;
    WD((u32)(C->esi + 0xcu), C->edi);
L_437fb9:
    C->edx = C->ecx;
    C->eax = RD((u32)(C->esi + 0x810u));
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    fa = C->eax; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WB((u32)(C->eax + 0x8u), (C->ebx & 0xffu));
    WD((u32)(C->esi + 0x8u), C->ecx);
    ad = (u32)(C->esi + C->ecx + 0x10u);
    fa = RB(ad); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    WB(ad, fr);
    C->ecx = (u32)(C->ebx + C->eax);
    fa = C->ecx; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD(C->eax, C->ecx);
    ad = (u32)(C->eax + 0x4u);
    fa = RD(ad); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD(ad, fr);
    C->eax = RD((u32)(C->esi + 0x810u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->eax = (u32)(C->eax + C->edx + 0x100u);
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437fed:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_437ff4:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438000(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438000u);
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->ebx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x10u));
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->ecx = RD((u32)(C->eax + 0x4u));
    t0 = C->ebp; PUSH(t0);
    C->edi = RD(C->eax);
    C->ebp = C->edi;
    fa = C->edx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43804a;
    C->ecx = (u32)(C->eax + 0xf8u);
    C->esi = (u32)(C->edx + C->edi);
    WB(C->edi, (C->edx & 0xffu));
    fa = C->esi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43802d;
    ad = C->eax;
    fa = RD(ad); fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    ad = (u32)(C->eax + 0x4u);
    fa = RD(ad); fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD(ad, fr);
    goto L_438039;
L_43802d:
    WD((u32)(C->eax + 0x4u), 0x0u);
    C->ecx = (u32)(C->eax + 0x8u);
    WD(C->eax, C->ecx);
L_438039:
    fa = C->edi; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edi = fr;
    }
    C->eax = (u32)(C->edi + C->eax + 0x80u);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43804a:
    fa = C->ecx; fb = C->edi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fa = RB(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438053;
    C->ebp = C->ecx;
L_438053:
    C->esi = (u32)(C->edx + C->ebp);
    C->ecx = (u32)(C->eax + 0xf8u);
    fa = C->esi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = RD((u32)(C->esp + 0x18u));
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4380ee;
L_438068:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->ebp)) & 0xffu);
    fa = (C->ecx & 0xffu); fb = (C->ecx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43809c;
    C->ecx = (u32)(C->ebp + 0x1u);
    C->ebx = 0x1u;
    fa = RB(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438083;
L_43807c:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
    fa = RB(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43807c;
L_438083:
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4380b8;
    fa = C->edi; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438092;
    C->ebp = C->ecx;
    WD((u32)(C->eax + 0x4u), C->ebx);
    goto L_4380a2;
L_438092:
    fa = C->esi; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    fa = C->edx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_4380b1;
    C->ebp = C->ecx;
    goto L_4380a2;
L_43809c:
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    fa = C->ebp; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
L_4380a2:
    C->ebx = (u32)(C->edx + C->ebp);
    C->ecx = (u32)(C->eax + 0xf8u);
    fa = C->ebx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438068;
    goto L_4380ee;
L_4380b1:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4380b8:
    C->esi = (u32)(C->edx + C->ebp);
    C->ecx = (u32)(C->eax + 0xf8u);
    fa = C->esi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4380ce;
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    WD(C->eax, C->esi);
    WD((u32)(C->eax + 0x4u), C->ebx);
    goto L_4380da;
L_4380ce:
    WD((u32)(C->eax + 0x4u), 0x0u);
    C->ecx = (u32)(C->eax + 0x8u);
    WD(C->eax, C->ecx);
L_4380da:
    WB(C->ebp, (C->edx & 0xffu));
    fa = C->ebp; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = fr;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
    C->eax = (u32)(C->ebp + C->eax + 0x80u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4380ee:
    C->ebp = (u32)(C->eax + 0x8u);
    C->ebx = (u32)(C->eax + 0x8u);
    fa = C->edi; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_438138;
L_4380f8:
    C->ebx = (u32)(C->edx + C->ebp);
    C->ecx = (u32)(C->eax + 0xf7u);
    fa = C->ebx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_438138;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->ebp)) & 0xffu);
    fa = (C->ecx & 0xffu); fb = (C->ecx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43812e;
    C->ecx = (u32)(C->ebp + 0x1u);
    C->ebx = 0x1u;
    fa = RB(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438120;
L_438119:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
    fa = RB(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438119;
L_438120:
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_438146;
    fa = C->esi; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    fa = C->edx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43813f;
    C->ebp = C->ecx;
    goto L_438134;
L_43812e:
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    fa = C->ebp; fb = C->ebx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
L_438134:
    fa = C->edi; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_4380f8;
L_438138:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43813f:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438146:
    C->esi = (u32)(C->edx + C->ebp);
    C->ecx = (u32)(C->eax + 0xf8u);
    fa = C->esi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43815c;
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    WD(C->eax, C->esi);
    WD((u32)(C->eax + 0x4u), C->ebx);
    goto L_438168;
L_43815c:
    WD((u32)(C->eax + 0x4u), 0x0u);
    C->ecx = (u32)(C->eax + 0x8u);
    WD(C->eax, C->ecx);
L_438168:
    WB(C->ebp, (C->edx & 0xffu));
    fa = C->ebp; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = fr;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
    C->eax = (u32)(C->ebp + C->eax + 0x80u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438180(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438180u);
    t0 = C->ebx; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = C->esi; PUSH(t0);
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = RD((u32)(C->esp + 0x14u));
    t0 = C->edi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x1cu));
    t0 = C->ebp; PUSH(t0);
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->ebx)) & 0xffu);
    fa = C->ecx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4381cc;
    C->eax = RD((u32)(C->esp + 0x14u));
    C->esi = RD((u32)(C->esp + 0x18u));
    C->edi = C->esi;
    fa = (C->edx & 0xffu); fb = (C->ecx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    C->edx = (C->edx & 0xffffff00u) | ((fr) & 0xffu);
    WB(C->ebx, (C->ecx & 0xffu));
    fa = C->edi; fb = RD((u32)(C->eax + 0x810u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->edi = fr;
    }
    ad = (u32)(C->edi + C->eax + 0x10u);
    fa = RB(ad); fb = (C->edx & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    fa = C->esi; fb = RD((u32)(C->eax + 0x810u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->esi = fr;
    }
    WB((u32)(C->esi + C->eax + 0x410u), 0xf1u);
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4381cc:
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_438243;
    C->edi = (u32)(C->ebx + C->ecx);
    C->esi = RD((u32)(C->esp + 0x18u));
    C->ebp = (u32)(C->esi + 0xf8u);
    fa = C->edi; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_438243;
    C->ebp = (u32)(C->edx + C->ebx);
    fa = C->ebp; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_4381f3;
L_4381e6:
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4381f1;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fa = C->ebp; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_4381e6;
L_4381f1:
    fa = C->ebp; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
L_4381f3:
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438243;
    WB(C->ebx, (C->ecx & 0xffu));
    C->eax = RD(C->esi);
    fa = C->ebx; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43822b;
    fa = C->eax; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43822b;
    C->ebp = (u32)(C->esi + 0xf8u);
    fa = C->ebp; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43821f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD(C->esi, C->edi);
    fa = RB(C->edi); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43821a;
L_438213:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = RB(C->edi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438213;
L_43821a:
    WD((u32)(C->esi + 0x4u), C->eax);
    goto L_43822b;
L_43821f:
    WD((u32)(C->esi + 0x4u), 0x0u);
    C->eax = (u32)(C->esi + 0x8u);
    WD(C->esi, C->eax);
L_43822b:
    C->eax = RD((u32)(C->esp + 0x14u));
    fa = (C->edx & 0xffu); fb = (C->ecx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    C->edx = (C->edx & 0xffffff00u) | ((fr) & 0xffu);
    fa = C->esi; fb = RD((u32)(C->eax + 0x810u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    t1 = (0xcu) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->esi = fr;
    }
    ad = (u32)(C->esi + C->eax + 0x10u);
    fa = RB(ad); fb = (C->edx & 0xffu);
    fr = (fa + fb) & 0xffu; fo = 4;
    WB(ad, fr);
    C->eax = 0x1u;
L_438243:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438250(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438250u);
    C->ecx = RD(0x4c6c4cu);
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43826e;
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    ad = C->ecx; PUSH(0x438261u);
    call_ind(C, ad); if (C->ra != 0x438261u) rt_badret(C, 0x438261u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43826e;
    C->eax = 0x1u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43826e:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438470(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438470u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->edx = RD(0x4be410u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = C->ebp; PUSH(t0);
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43849e;
L_438484:
    fa = RB(C->edx); fb = 0x3du;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43848a;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
L_43848a:
    C->edi = C->edx;
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edx; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    fa = RB(C->edx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438484;
L_43849e:
    C->eax = (u32)(C->esi*4u + 0x4u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4384abu);
    cyb_f_435f30(C); if (C->ra != 0x4384abu) rt_badret(C, 0x4384abu);
    WD(0x4be3e0u, C->eax);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4384c3;
    t0 = 0x9u; PUSH(t0);
    PUSH(0x4384c0u);
    cyb_f_436800(C); if (C->ra != 0x4384c0u) rt_badret(C, 0x4384c0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4384c3:
    C->ebp = RD(0x4be410u);
    C->eax = C->ebp;
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43852f;
L_4384d1:
    C->edi = C->ebp;
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    WD((u32)(C->esp + 0x10u), C->ecx);
    fa = RB(C->ebp); fb = 0x3du;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438525;
    t0 = C->ecx; PUSH(t0);
    PUSH(0x4384eeu);
    cyb_f_435f30(C); if (C->ra != 0x4384eeu) rt_badret(C, 0x4384eeu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->ebx, C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438501;
    t0 = 0x9u; PUSH(t0);
    PUSH(0x4384feu);
    cyb_f_436800(C); if (C->ra != 0x4384feu) rt_badret(C, 0x4384feu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_438501:
    C->edi = C->ebp;
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    C->eax = C->ecx;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    C->esi = C->edi;
    C->edi = RD(C->ebx);
    fa = C->ebx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->eax;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
L_438525:
    fa = C->ebp; fb = RD((u32)(C->esp + 0x10u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4384d1;
L_43852f:
    C->eax = RD(0x4be410u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43853au);
    cyb_f_435ee0(C); if (C->ra != 0x43853au) rt_badret(C, 0x43853au);
    WD(0x4be410u, 0x0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->ebx, 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438560(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438560u);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = 0x104u; PUSH(t0);
    C->esi = 0x4c6c50u;
    t0 = C->esi; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    PUSH(0x438578u);
    imp_call(C, 0x4ea268u); if (C->ra != 0x438578u) rt_badret(C, 0x438578u);
    C->eax = RD(0x4e9498u);
    WD(0x4be3f0u, C->esi);
    fa = RB(C->eax); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43858e;
    C->esi = RD(0x4e9498u);
L_43858e:
    C->eax = (u32)(C->esp + 0xcu);
    C->ecx = (u32)(C->esp + 0x8u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x4385a2u);
    cyb_f_438600(C); if (C->ra != 0x4385a2u) rt_badret(C, 0x4385a2u);
    C->eax = RD((u32)(C->esp + 0x1cu));
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->eax; fb = RD((u32)(C->esp + 0xcu));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x4385b6u);
    cyb_f_435f30(C); if (C->ra != 0x4385b6u) rt_badret(C, 0x4385b6u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->edi = C->eax;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4385c9;
    t0 = 0x8u; PUSH(t0);
    PUSH(0x4385c6u);
    cyb_f_436800(C); if (C->ra != 0x4385c6u) rt_badret(C, 0x4385c6u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4385c9:
    C->eax = (u32)(C->esp + 0xcu);
    C->ecx = (u32)(C->esp + 0x8u);
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->eax = (u32)(C->edi + C->edx*4u);
    t0 = C->eax; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x4385e2u);
    cyb_f_438600(C); if (C->ra != 0x4385e2u) rt_badret(C, 0x4385e2u);
    C->eax = RD((u32)(C->esp + 0x1cu));
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    WD(0x4be3d8u, C->edi);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD(0x4be3d4u, C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438600(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438600u);
    C->ecx = RD((u32)(C->esp + 0x14u));
    t0 = C->ebx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x14u));
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    t0 = C->edi; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x18u));
    t0 = C->ebp; PUSH(t0);
    fa = RD((u32)(C->esp + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD(C->ecx, 0x0u);
    WD(C->edx, 0x1u);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438632;
    C->edx = RD((u32)(C->esp + 0x18u));
    ad = (u32)(C->esp + 0x18u);
    fa = RD(ad); fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    WD(C->edx, C->eax);
L_438632:
    fa = RB(C->esi); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43867d;
L_438637:
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438642;
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    WB(C->eax, (C->edx & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_438642:
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | (((C->edx & 0xffu)) & 0xffu);
    fa = RB((u32)(C->ebx + 0x4bee51u)); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43865e;
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43865d;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    WB(C->eax, (C->ebx & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_43865d:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
L_43865e:
    fa = (C->edx & 0xffu); fb = 0x20u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43866c;
    fa = (C->edx & 0xffu); fb = (C->edx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438670;
    fa = (C->edx & 0xffu); fb = 0x9u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438637;
L_43866c:
    fa = (C->edx & 0xffu); fb = (C->edx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438673;
L_438670:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    goto L_4386c3;
L_438673:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386c3;
    WB((u32)(C->eax + 0xffffffffu), 0x0u);
    goto L_4386c3;
L_43867d:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386b3;
L_438683:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fa = (C->ebx & 0xffu); fb = (C->ebx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386b3;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = (C->edx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    fa = RB((u32)(C->edx + 0x4bee51u)); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386a2;
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386a2;
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    WB(C->eax, (C->edx & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_4386a2:
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386ad;
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    WB(C->eax, (C->edx & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_4386ad:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438683;
L_4386b3:
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386bd;
    WB(C->eax, 0x0u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_4386bd:
    fa = RB(C->esi); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4386c3;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
L_4386c3:
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_4386c5:
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387b6;
L_4386ce:
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fa = (C->edx & 0xffu); fb = 0x20u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386da;
    fa = (C->edx & 0xffu); fb = 0x9u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4386dd;
L_4386da:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_4386ce;
L_4386dd:
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387b6;
    fa = RD((u32)(C->esp + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4386f8;
    C->edx = RD((u32)(C->esp + 0x18u));
    ad = (u32)(C->esp + 0x18u);
    fa = RD(ad); fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    WD(C->edx, C->eax);
L_4386f8:
    C->edx = RD((u32)(C->esp + 0x20u));
    ad = C->edx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_4386fe:
    C->ebx = 0x1u;
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = RB(C->esi); fb = 0x5cu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438711;
L_43870a:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fa = RB(C->esi); fb = 0x5cu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43870a;
L_438711:
    fa = RB(C->esi); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43873a;
    fa = C->ebp; fb = 0x1u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438737;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43872e;
    C->edx = (u32)(C->esi + 0x1u);
    fa = RB(C->edx); fb = 0x22u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43872e;
    C->esi = C->edx;
    goto L_438730;
L_43872e:
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_438730:
    fa = C->edi; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = C->edi;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->edi = fr;
    fa = C->edi; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edi = fr;
L_438737:
    t1 = (0x1u) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ebp = fr;
    }
L_43873a:
    C->edx = C->ebp;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438752;
L_438741:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438749;
    WB(C->eax, 0x5cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_438749:
    C->edx = C->ebp;
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438741;
L_438752:
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fa = (C->edx & 0xffu); fb = (C->edx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387a7;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438766;
    fa = (C->edx & 0xffu); fb = 0x20u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387a7;
    fa = (C->edx & 0xffu); fb = 0x9u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387a7;
L_438766:
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387a1;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43878f;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | (((C->edx & 0xffu)) & 0xffu);
    fa = RB((u32)(C->ebx + 0x4bee51u)); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438781;
    WB(C->eax, (C->edx & 0xffu));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_438781:
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    WB((u32)(C->eax + 0xffffffffu), (C->edx & 0xffu));
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    goto L_4386fe;
L_43878f:
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | (((C->edx & 0xffu)) & 0xffu);
    fa = RB((u32)(C->ebx + 0x4bee51u)); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43879f;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_43879f:
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_4387a1:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_4386fe;
L_4387a7:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387af;
    WB(C->eax, 0x0u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
L_4387af:
    ad = C->ecx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    goto L_4386c5;
L_4387b6:
    fa = RD((u32)(C->esp + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4387c7;
    C->edx = RD((u32)(C->esp + 0x18u));
    WD(C->edx, 0x0u);
L_4387c7:
    C->edx = RD((u32)(C->esp + 0x20u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    ad = C->edx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4387e0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4387e0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = C->ebp; PUSH(t0);
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = RD(0x4ea24cu);
    fa = RD(0x4bee48u); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43882f;
    ad = C->esi; PUSH(0x4387fbu);
    call_ind(C, ad); if (C->ra != 0x4387fbu) rt_badret(C, 0x4387fbu);
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = C->eax;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43880d;
    WD(0x4bee48u, 0x1u);
    goto L_43882f;
L_43880d:
    PUSH(0x438813u);
    imp_call(C, 0x4ea254u); if (C->ra != 0x438813u) rt_badret(C, 0x438813u);
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438825;
    WD(0x4bee48u, 0x2u);
    goto L_43882f;
L_438825:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43882f:
    fa = RD(0x4bee48u); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4388de;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438852;
    ad = C->esi; PUSH(0x438842u);
    call_ind(C, ad); if (C->ra != 0x438842u) rt_badret(C, 0x438842u);
    C->edi = C->eax;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438852;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438852:
    fa = RW(C->edi); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    C->esi = C->edi;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43886c;
L_43885a:
    fa = C->esi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = RW(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43885a;
    fa = C->esi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = RW(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43885a;
L_43886c:
    fa = C->esi; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    t0 = 0x0u; PUSH(t0);
    t1 = (0x1u) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->esi = fr;
    }
    t0 = 0x0u; PUSH(t0);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    PUSH(0x438886u);
    imp_call(C, 0x4ea28cu); if (C->ra != 0x438886u) rt_badret(C, 0x438886u);
    C->ebp = C->eax;
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4388cd;
    t0 = C->ebp; PUSH(t0);
    PUSH(0x438892u);
    cyb_f_435f30(C); if (C->ra != 0x438892u) rt_badret(C, 0x438892u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4388cd;
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    PUSH(0x4388adu);
    imp_call(C, 0x4ea28cu); if (C->ra != 0x4388adu) rt_badret(C, 0x4388adu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4388bc;
    t0 = C->ebx; PUSH(t0);
    PUSH(0x4388b7u);
    cyb_f_435ee0(C); if (C->ra != 0x4388b7u) rt_badret(C, 0x4388b7u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_4388bc:
    t0 = C->edi; PUSH(t0);
    PUSH(0x4388c3u);
    imp_call(C, 0x4ea25cu); if (C->ra != 0x4388c3u) rt_badret(C, 0x4388c3u);
    C->eax = C->ebx;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4388cd:
    t0 = C->edi; PUSH(t0);
    PUSH(0x4388d4u);
    imp_call(C, 0x4ea25cu); if (C->ra != 0x4388d4u) rt_badret(C, 0x4388d4u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4388de:
    fa = RD(0x4bee48u); fb = 0x2u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438962;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438901;
    PUSH(0x4388f1u);
    imp_call(C, 0x4ea254u); if (C->ra != 0x4388f1u) rt_badret(C, 0x4388f1u);
    C->ebx = C->eax;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438901;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438901:
    C->ebp = C->ebx;
    fa = RB(C->ebx); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438916;
L_438908:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438908;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438908;
L_438916:
    fa = C->ebp; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    t0 = C->ebp; PUSH(t0);
    PUSH(0x43891fu);
    cyb_f_435f30(C); if (C->ra != 0x43891fu) rt_badret(C, 0x43891fu);
    WD((u32)(C->esp + 0x14u), C->eax);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43893b;
    t0 = C->ebx; PUSH(t0);
    PUSH(0x438931u);
    imp_call(C, 0x4ea258u); if (C->ra != 0x438931u) rt_badret(C, 0x438931u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43893b:
    C->edi = RD((u32)(C->esp + 0x10u));
    C->esi = C->ebx;
    C->ecx = C->ebp;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->ebp;
    t0 = C->ebx; PUSH(t0);
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    PUSH(0x438956u);
    imp_call(C, 0x4ea258u); if (C->ra != 0x438956u) rt_badret(C, 0x438956u);
    C->eax = RD((u32)(C->esp + 0x10u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438962:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438970(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438970u);
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->esp; fb = 0x18u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x438981u);
    cyb_f_438b50(C); if (C->ra != 0x438981u) rt_badret(C, 0x438981u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebp = C->eax;
    fa = C->ebp; fb = RD(0x4bef54u);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438998;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438998:
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4389ab;
    PUSH(0x4389a1u);
    cyb_f_438c00(C); if (C->ra != 0x4389a1u) rt_badret(C, 0x4389a1u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4389ab:
    WD((u32)(C->esp + 0x10u), 0x0u);
    C->eax = 0x4bef78u;
L_4389b8:
    fa = RD(C->eax); fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438a5b;
    fa = C->eax; fb = 0x30u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    ad = (u32)(C->esp + 0x10u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = C->eax; fb = 0x4bf068u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_4389b8;
    C->eax = (u32)(C->esp + 0x14u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    PUSH(0x4389dau);
    imp_call(C, 0x4ea248u); if (C->ra != 0x4389dau) rt_badret(C, 0x4389dau);
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438b26;
    C->edi = 0x4bee50u;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0x40u;
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    WB(C->edi, (C->eax & 0xffu)); C->edi += (C->df ? (u32)(0u - 1u) : 1u);
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_438b03;
    C->esi = (u32)(C->esp + 0x1au);
    fa = RB((u32)(C->esp + 0x1au)); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438a33;
L_438a07:
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esi + 0x1u))) & 0xffu);
    fa = (C->eax & 0xffu); fb = (C->eax & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438a33;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    C->edx = (C->edx & 0xffffff00u) | (((C->eax & 0xffu)) & 0xffu);
    fa = C->edx; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438a2b;
L_438a1a:
    ad = (u32)(C->ecx + 0x4bee51u);
    fa = RB(ad); fb = 0x4u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esi + 0x1u))) & 0xffu);
    fa = C->eax; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_438a1a;
L_438a2b:
    fa = C->esi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438a07;
L_438a33:
    C->eax = 0x1u;
L_438a38:
    ad = (u32)(C->eax + 0x4bee51u);
    fa = RB(ad); fb = 0x8u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    fa = C->eax; fb = 0xffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438a38;
    t0 = C->ebp; PUSH(t0);
    WD(0x4bef54u, C->ebp);
    PUSH(0x438a53u);
    cyb_f_438ba0(C); if (C->ra != 0x438a53u) rt_badret(C, 0x438a53u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_438b0a;
L_438a5b:
    C->edi = 0x4bee50u;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0x40u;
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    WB(C->edi, (C->eax & 0xffu)); C->edi += (C->df ? (u32)(0u - 1u) : 1u);
    C->ecx = RD((u32)(C->esp + 0x10u));
    C->edx = (u32)(C->ecx + C->ecx*2u);
    C->edi = C->edx*2u;
L_438a78:
    C->ecx = (u32)(C->eax + C->edi);
    C->esi = (u32)(C->ecx*8u + 0x4bef88u);
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438ab8;
L_438a87:
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->esi + 0x1u))) & 0xffu);
    fa = (C->ecx & 0xffu); fb = (C->ecx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438ab8;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    C->ebx = (C->ebx & 0xffffff00u) | (((C->ecx & 0xffu)) & 0xffu);
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438ab0;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->eax + 0x4bef70u))) & 0xffu);
L_438aa0:
    ad = (u32)(C->edx + 0x4bee51u);
    fa = RB(ad); fb = (C->ecx & 0xffu);
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edx = fr;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB((u32)(C->esi + 0x1u))) & 0xffu);
    fa = C->ebx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_438aa0;
L_438ab0:
    fa = C->esi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438a87;
L_438ab8:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    fa = C->eax; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438a78;
    t0 = C->ebp; PUSH(t0);
    WD(0x4bef54u, C->ebp);
    PUSH(0x438acau);
    cyb_f_438ba0(C); if (C->ra != 0x438acau) rt_badret(C, 0x438acau);
    WD(0x4bef58u, C->eax);
    C->eax = RD((u32)(C->esp + 0x14u));
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    C->ebx = RD((u32)(C->eax + C->eax*2u + 0x4bef80u));
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->edx = 0x4bef60u;
    C->ecx = (u32)(C->eax + C->eax*2u + 0x4bef7cu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->eax = RD(C->ecx);
    C->ecx = RD((u32)(C->ecx + 0x8u));
    WD(C->edx, C->eax);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->edx + 0x4u), C->ebx);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    WD((u32)(C->edx + 0x8u), C->ecx);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438b03:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD(0x4bef54u, C->eax);
L_438b0a:
    C->ecx = 0x4bef60u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD(0x4bef58u, C->eax);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    WD(C->ecx, C->eax);
    WD((u32)(C->ecx + 0x4u), C->eax);
    WD((u32)(C->ecx + 0x8u), C->eax);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438b26:
    fa = RD(0x4bef6cu); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438b3e;
    PUSH(0x438b34u);
    cyb_f_438c00(C); if (C->ra != 0x438b34u) rt_badret(C, 0x438b34u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438b3e:
    C->eax = 0xffffffffu;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438b50(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438b50u);
    WD(0x4bef6cu, 0x0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->eax; fb = 0xfffffffeu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438b73;
    WD(0x4bef6cu, 0x1u);
    imp_call(C, 0x4ea2d0u); return;
L_438b73:
    fa = C->eax; fb = 0xfffffffdu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438b88;
    WD(0x4bef6cu, 0x1u);
    imp_call(C, 0x4ea250u); return;
L_438b88:
    fa = C->eax; fb = 0xfffffffcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438b9c;
    WD(0x4bef6cu, 0x1u);
    C->eax = RD(0x4be580u);
L_438b9c:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438ba0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438ba0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->eax; fb = 0x3a4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x12u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_438bbd;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->eax + 0x438becu))) & 0xffu);
    switch (C->ecx) {
    case 0u: goto L_438bc0;
    case 1u: goto L_438bc6;
    case 2u: goto L_438bcc;
    case 3u: goto L_438bd2;
    case 4u: goto L_438bbd;
    default: rt_fatal(C, 0x438bb6u);
    }
L_438bbd:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438bc0:
    C->eax = 0x411u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438bc6:
    C->eax = 0x804u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438bcc:
    C->eax = 0x412u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_438bd2:
    C->eax = 0x404u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438c00(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438c00u);
    t0 = C->edi; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edi = 0x4bee50u;
    C->ecx = 0x40u;
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    WB(C->edi, (C->eax & 0xffu)); C->edi += (C->df ? (u32)(0u - 1u) : 1u);
    WD(0x4bef60u, C->eax);
    C->ecx = 0x4bef60u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD(0x4bef54u, C->eax);
    WD(0x4bef58u, C->eax);
    WD((u32)(C->ecx + 0x4u), C->eax);
    WD((u32)(C->ecx + 0x8u), C->eax);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438c30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438c30u);
    t0 = 0xfffffffdu; PUSH(t0);
    PUSH(0x438c37u);
    cyb_f_438970(C); if (C->ra != 0x438c37u) rt_badret(C, 0x438c37u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438c40(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438c40u);
    fa = C->esp; fb = 0x44u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = 0x100u; PUSH(t0);
    PUSH(0x438c51u);
    cyb_f_435f30(C); if (C->ra != 0x438c51u) rt_badret(C, 0x438c51u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->esi = C->eax;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438c64;
    t0 = 0x1bu; PUSH(t0);
    PUSH(0x438c61u);
    cyb_f_436800(C); if (C->ra != 0x438c61u) rt_badret(C, 0x438c61u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_438c64:
    C->eax = (u32)(C->esi + 0x100u);
    WD(0x4e9390u, C->esi);
    WD(0x4e9490u, 0x20u);
    fa = C->eax; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_438ca3;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = 0xau;
L_438c85:
    WB((u32)(C->esi + 0x4u), (C->ecx & 0xffu));
    fa = C->esi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    WD((u32)(C->esi + 0xfffffff8u), 0xffffffffu);
    WB((u32)(C->esi + 0xfffffffdu), (C->edx & 0xffu));
    C->eax = RD(0x4e9390u);
    fa = C->eax; fb = 0x100u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_438c85;
L_438ca3:
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x438caeu);
    imp_call(C, 0x4ea2a4u); if (C->ra != 0x438caeu) rt_badret(C, 0x438caeu);
    fa = RW((u32)(C->esp + 0x42u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d8d;
    fa = RD((u32)(C->esp + 0x44u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d8d;
    C->eax = RD((u32)(C->esp + 0x44u));
    C->esi = RD(C->eax);
    C->edi = (u32)(C->eax + 0x4u);
    fa = C->esi; fb = 0x800u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = (u32)(C->esi + C->edi);
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_438cde;
    C->esi = 0x800u;
L_438cde:
    fa = RD(0x4e9490u); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_438d43;
    C->ebp = 0x4e9394u;
L_438ceb:
    t0 = 0x100u; PUSH(t0);
    PUSH(0x438cf5u);
    cyb_f_435f30(C); if (C->ra != 0x438cf5u) rt_badret(C, 0x438cf5u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d3d;
    C->ecx = (u32)(C->eax + 0x100u);
    WD(C->ebp, C->eax);
    ad = 0x4e9490u;
    fa = RD(ad); fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    fa = C->ecx; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_438d30;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_438d12:
    WB((u32)(C->eax + 0x4u), (C->ecx & 0xffu));
    fa = C->eax; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WD((u32)(C->eax + 0xfffffff8u), 0xffffffffu);
    WB((u32)(C->eax + 0xfffffffdu), 0xau);
    C->edx = RD(C->ebp);
    fa = C->edx; fb = 0x100u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    fa = C->edx; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_438d12;
L_438d30:
    fa = C->ebp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fa = RD(0x4e9490u); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_438ceb;
    goto L_438d43;
L_438d3d:
    C->esi = RD(0x4e9490u);
L_438d43:
    C->ebp = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_438d8d;
L_438d49:
    C->ecx = RD(C->ebx);
    fa = C->ecx; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d84;
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    fa = (C->eax & 0xffu); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d84;
    fa = (C->eax & 0xffu); fb = 0x8u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438d65;
    t0 = C->ecx; PUSH(t0);
    PUSH(0x438d61u);
    imp_call(C, 0x4ea2d4u); if (C->ra != 0x438d61u) rt_badret(C, 0x438d61u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438d84;
L_438d65:
    C->eax = C->ebp;
    C->ecx = C->ebp;
    fa = C->eax; fb = 0xffffffe7u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->ecx; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    t1 = (0x3u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->eax = fr;
    }
    C->edx = RD((u32)(C->eax + 0x4e9390u));
    C->eax = RD(C->ebx);
    C->ecx = (u32)(C->edx + C->ecx*8u);
    WD(C->ecx, C->eax);
    C->edx = (C->edx & 0xffffff00u) | ((RB(C->edi)) & 0xffu);
    WB((u32)(C->ecx + 0x4u), (C->edx & 0xffu));
L_438d84:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->ebx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    fa = C->ebp; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_438d49;
L_438d8d:
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = RD(0x4ea2e0u);
L_438d95:
    C->edi = C->esi*8u;
    fa = C->edi; fb = RD(0x4e9390u);
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = RD(C->edi); fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438dfa;
    C->eax = 0xfffffff6u;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    WB((u32)(C->edi + 0x4u), 0x81u);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438dc2;
    C->eax = (u32)(C->esi + 0xffffffffu);
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = 0xfffffff5u;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 0xffffffffu;
    fr = (fa + fb + t2) & 0xffffffffu; fo = 10; fc = t2;
    C->eax = fr;
L_438dc2:
    t0 = C->eax; PUSH(t0);
    ad = C->ebx; PUSH(0x438dc5u);
    call_ind(C, ad); if (C->ra != 0x438dc5u) rt_badret(C, 0x438dc5u);
    fa = C->eax; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = C->eax;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438df4;
    t0 = C->ebp; PUSH(t0);
    PUSH(0x438dd3u);
    imp_call(C, 0x4ea2d4u); if (C->ra != 0x438dd3u) rt_badret(C, 0x438dd3u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438df4;
    fa = C->eax; fb = 0xffu;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    WD(C->edi, C->ebp);
    fa = C->eax; fb = 0x2u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438de9;
    ad = (u32)(C->edi + 0x4u);
    fa = RB(ad); fb = 0x40u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    goto L_438dfe;
L_438de9:
    fa = C->eax; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438dfe;
    ad = (u32)(C->edi + 0x4u);
    fa = RB(ad); fb = 0x8u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    goto L_438dfe;
L_438df4:
    ad = (u32)(C->edi + 0x4u);
    fa = RB(ad); fb = 0x40u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
    goto L_438dfe;
L_438dfa:
    ad = (u32)(C->edi + 0x4u);
    fa = RB(ad); fb = 0x80u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
L_438dfe:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = C->esi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_438d95;
    C->eax = RD(0x4e9490u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x438e10u);
    imp_call(C, 0x4ea228u); if (C->ra != 0x438e10u) rt_badret(C, 0x438e10u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x44u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438e20(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438e20u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->df = 0;
    C->ebx = RD((u32)(C->ebp + 0xcu));
    C->eax = RD((u32)(C->ebp + 0x8u));
    fa = RD((u32)(C->eax + 0x4u)); fb = 0x6u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438ec0;
    WD((u32)(C->ebp + 0xfffffff8u), C->eax);
    C->eax = RD((u32)(C->ebp + 0x10u));
    WD((u32)(C->ebp + 0xfffffffcu), C->eax);
    C->eax = (u32)(C->ebp + 0xfffffff8u);
    WD((u32)(C->ebx + 0xfffffffcu), C->eax);
    C->esi = RD((u32)(C->ebx + 0xcu));
    C->edi = RD((u32)(C->ebx + 0x8u));
L_438e53:
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438eb9;
    C->ecx = (u32)(C->esi + C->esi*2u);
    fa = RD((u32)(C->edi + C->ecx*4u + 0x4u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438ea7;
    t0 = C->esi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->ebp = (u32)(C->ebx + 0x10u);
    ad = RD((u32)(C->edi + C->ecx*4u + 0x4u)); PUSH(0x438e6bu);
    call_ind(C, ad); if (C->ra != 0x438e6bu) rt_badret(C, 0x438e6bu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ebx = RD((u32)(C->ebp + 0xcu));
    fa = C->eax; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438ea7;
    if (cc_eval(fo, fa, fb, fr, fc, 8)) goto L_438eb2;
    C->edi = RD((u32)(C->ebx + 0x8u));
    t0 = C->ebx; PUSH(t0);
    PUSH(0x438e7fu);
    cyb_f_436b2c(C); if (C->ra != 0x438e7fu) rt_badret(C, 0x438e7fu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebp = (u32)(C->ebx + 0x10u);
    t0 = C->esi; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x438e8cu);
    cyb_f_436b6e(C); if (C->ra != 0x438e8cu) rt_badret(C, 0x438e8cu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = (u32)(C->esi + C->esi*2u);
    t0 = 0x1u; PUSH(t0);
    C->eax = RD((u32)(C->edi + C->ecx*4u + 0x8u));
    PUSH(0x438e9du);
    cyb_f_436c02(C); if (C->ra != 0x438e9du) rt_badret(C, 0x438e9du);
    C->eax = RD((u32)(C->edi + C->ecx*4u));
    WD((u32)(C->ebx + 0xcu), C->eax);
    ad = RD((u32)(C->edi + C->ecx*4u + 0x8u)); PUSH(0x438ea7u);
    call_ind(C, ad); if (C->ra != 0x438ea7u) rt_badret(C, 0x438ea7u);
L_438ea7:
    C->edi = RD((u32)(C->ebx + 0x8u));
    C->ecx = (u32)(C->esi + C->esi*2u);
    C->esi = RD((u32)(C->edi + C->ecx*4u));
    goto L_438e53;
L_438eb2:
    C->eax = 0x0u;
    goto L_438ed5;
L_438eb9:
    C->eax = 0x1u;
    goto L_438ed5;
L_438ec0:
    t0 = C->ebp; PUSH(t0);
    C->ebp = (u32)(C->ebx + 0x10u);
    t0 = 0xffffffffu; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x438eccu);
    cyb_f_436b6e(C); if (C->ra != 0x438eccu) rt_badret(C, 0x438eccu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->eax = 0x1u;
L_438ed5:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438f00(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438f00u);
    C->eax = RD(0x4be41cu);
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438f17;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438f3c;
    fa = RD(0x4be420u); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438f3c;
L_438f17:
    t0 = 0xfcu; PUSH(t0);
    PUSH(0x438f21u);
    cyb_f_438f40(C); if (C->ra != 0x438f21u) rt_badret(C, 0x438f21u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = RD(0x4bf100u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438f2f;
    ad = C->eax; PUSH(0x438f2fu);
    call_ind(C, ad); if (C->ra != 0x438f2fu) rt_badret(C, 0x438f2fu);
L_438f2f:
    t0 = 0xffu; PUSH(t0);
    PUSH(0x438f39u);
    cyb_f_438f40(C); if (C->ra != 0x438f39u) rt_badret(C, 0x438f39u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_438f3c:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_438f40(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x438f40u);
    fa = C->esp; fb = 0x1a8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = 0x4bf070u;
    t0 = C->ebx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x1b0u));
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
L_438f58:
    fa = RD(C->eax); fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_438f67;
    fa = C->eax; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ecx = fr;
    fa = C->eax; fb = 0x4bf100u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_438f58;
L_438f67:
    fa = RD((u32)(C->ecx*8u + 0x4bf070u)); fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = C->ecx*8u;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43912b;
    fa = RD(0x4be41cu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4390e7;
    fa = RD(0x4be41cu); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438f9e;
    fa = RD(0x4be420u); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4390e7;
L_438f9e:
    fa = C->edx; fb = 0xfcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43912b;
    C->eax = (u32)(C->esp + 0xb4u);
    t0 = 0x104u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->ebp = RD(0x4ea268u);
    t0 = 0x0u; PUSH(t0);
    ad = C->ebp; PUSH(0x438fc1u);
    call_ind(C, ad); if (C->ra != 0x438fc1u) rt_badret(C, 0x438fc1u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_438fdb;
    C->esi = 0x43ec10u;
    C->edi = (u32)(C->esp + 0xb4u);
    C->ecx = 0x5u;
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    WW(C->edi, RW(C->esi)); C->esi += (C->df ? (u32)(0u - 2u) : 2u); C->edi += (C->df ? (u32)(0u - 2u) : 2u);
    WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u);
L_438fdb:
    C->ebp = (u32)(C->esp + 0xb4u);
    C->edi = (u32)(C->esp + 0xb4u);
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->ecx; fb = 0x3cu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43901f;
    C->edi = (u32)(C->esp + 0xb4u);
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    t0 = 0x3u; PUSH(t0);
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    C->ebp = (u32)(C->esp + C->ecx + 0x7cu);
    t0 = 0x43ec0cu; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    PUSH(0x43901cu);
    cyb_f_435970(C); if (C->ra != 0x43901cu) rt_badret(C, 0x43901cu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43901f:
    C->esi = 0x43ebf0u;
    C->edi = (u32)(C->esp + 0x14u);
    C->ecx = 0x6u;
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    WW(C->edi, RW(C->esi)); C->esi += (C->df ? (u32)(0u - 2u) : 2u); C->edi += (C->df ? (u32)(0u - 2u) : 2u);
    C->edi = C->ebp;
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    C->edx = C->ecx;
    C->esi = C->edi;
    C->ecx = 0xffffffffu;
    C->edi = (u32)(C->esp + 0x14u);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    C->ecx = C->edx;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->edx;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->edi = 0x43ebecu;
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    C->edx = C->ecx;
    C->esi = C->edi;
    C->ecx = 0xffffffffu;
    C->edi = (u32)(C->esp + 0x14u);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    C->ecx = C->edx;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->edx;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->edi = RD((u32)(C->ebx + 0x4bf074u));
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    C->esi = C->edi;
    C->edx = C->ecx;
    C->edi = (u32)(C->esp + 0x14u);
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    C->ecx = C->edx;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->edx;
    t0 = 0x12010u; PUSH(t0);
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    t0 = 0x43ebc4u; PUSH(t0);
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->eax = (u32)(C->esp + 0x1cu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4390d9u);
    cyb_f_43bad0(C); if (C->ra != 0x4390d9u) rt_badret(C, 0x4390d9u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1a8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4390e7:
    fa = RD(0x4e9390u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4390fd;
    C->eax = RD(0x4e9390u);
    C->esi = RD((u32)(C->eax + 0x10u));
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439107;
L_4390fd:
    t0 = 0xfffffff4u; PUSH(t0);
    PUSH(0x439105u);
    imp_call(C, 0x4ea2e0u); if (C->ra != 0x439105u) rt_badret(C, 0x439105u);
    C->esi = C->eax;
L_439107:
    C->edx = RD((u32)(C->ebx + 0x4bf074u));
    t0 = 0x0u; PUSH(t0);
    C->eax = (u32)(C->esp + 0x14u);
    C->edi = C->edx;
    t0 = C->eax; PUSH(t0);
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ecx = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43912bu);
    imp_call(C, 0x4ea240u); if (C->ra != 0x43912bu) rt_badret(C, 0x43912bu);
L_43912b:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1a8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439140(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439140u);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x18u));
    fa = RD(C->esi); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439152;
    PUSH(0x439152u);
    cyb_f_439c70(C); if (C->ra != 0x439152u) rt_badret(C, 0x439152u);
L_439152:
    C->ecx = RD((u32)(C->esp + 0x8u));
    fa = RB((u32)(C->ecx + 0x4u)); fb = 0x66u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439185;
    fa = RD((u32)(C->esi + 0x4u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43917e;
    fa = RD((u32)(C->esp + 0x1cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43917e;
    C->eax = RD((u32)(C->esp + 0x14u));
    t0 = 0xffffffffu; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x10u));
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43917bu);
    cyb_f_439620(C); if (C->ra != 0x43917bu) rt_badret(C, 0x43917bu);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43917e:
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439185:
    fa = RD((u32)(C->esi + 0xcu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4391f5;
    fa = RD(C->ecx); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4391cd;
    fa = RD((u32)(C->ecx + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_4391cd;
    C->eax = RD((u32)(C->ecx + 0x1cu));
    C->edx = RD((u32)(C->eax + 0x8u));
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4391cd;
    C->eax = RD((u32)(C->esp + 0x24u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x24u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x24u));
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x24u));
    C->eax = RD((u32)(C->esp + 0x20u));
    t0 = C->esi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x24u));
    t0 = C->esi; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    ad = C->edx; PUSH(0x4391c8u);
    call_ind(C, ad); if (C->ra != 0x4391c8u) rt_badret(C, 0x4391c8u);
    fa = C->esp; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_4391cd:
    C->eax = RD((u32)(C->esp + 0x20u));
    C->edx = RD((u32)(C->esp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x2cu));
    C->edx = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x24u));
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->esi; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x4391f2u);
    cyb_f_439200(C); if (C->ra != 0x4391f2u) rt_badret(C, 0x4391f2u);
    fa = C->esp; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4391f5:
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439200(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439200u);
    C->eax = RD((u32)(C->esp + 0x8u));
    fa = C->esp; fb = 0x18u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    C->ecx = RD((u32)(C->eax + 0x8u));
    WD((u32)(C->esp + 0x8u), C->ecx);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    fa = C->ecx; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_439220;
    C->eax = RD((u32)(C->esp + 0x3cu));
    fa = RD((u32)(C->eax + 0x4u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_439225;
L_439220:
    PUSH(0x439225u);
    cyb_f_439c70(C); if (C->ra != 0x439225u) rt_badret(C, 0x439225u);
L_439225:
    C->ecx = RD((u32)(C->esp + 0x2cu));
    fa = RD(C->ecx); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x10u)); fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x1cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD(0x4bf108u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43948d;
    C->ecx = RD(0x4bf108u);
    C->eax = RD(0x4bf10cu);
    WD((u32)(C->esp + 0x2cu), C->ecx);
    t0 = 0x1u; PUSH(t0);
    WD((u32)(C->esp + 0x38u), C->eax);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43926eu);
    cyb_f_43bc10(C); if (C->ra != 0x43926eu) rt_badret(C, 0x43926eu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43927a;
    PUSH(0x43927au);
    cyb_f_439c70(C); if (C->ra != 0x43927au) rt_badret(C, 0x43927au);
L_43927a:
    C->ecx = RD((u32)(C->esp + 0x2cu));
    fa = RD(C->ecx); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x10u)); fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    fa = RD((u32)(C->ecx + 0x1cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4392a0;
    PUSH(0x4392a0u);
    cyb_f_439c70(C); if (C->ra != 0x4392a0u) rt_badret(C, 0x4392a0u);
L_4392a0:
    C->ecx = RD((u32)(C->esp + 0x2cu));
    fa = RD(C->ecx); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439449;
    fa = RD((u32)(C->ecx + 0x10u)); fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439449;
    fa = RD((u32)(C->ecx + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439449;
    C->eax = (u32)(C->esp + 0x20u);
    C->ecx = (u32)(C->esp + 0x1cu);
    C->edx = RD((u32)(C->esp + 0x14u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x48u));
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x44u));
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x4392e5u);
    cyb_f_439580(C); if (C->ra != 0x4392e5u) rt_badret(C, 0x4392e5u);
    C->ecx = RD((u32)(C->esp + 0x30u));
    WD((u32)(C->esp + 0x24u), C->eax);
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RD((u32)(C->esp + 0x20u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43942b;
L_4392fa:
    C->ecx = RD((u32)(C->esp + 0x14u));
    C->eax = RD((u32)(C->esp + 0x10u));
    fa = RD(C->eax); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_439414;
    fa = RD((u32)(C->eax + 0x4u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_439414;
    C->edx = RD((u32)(C->eax + 0x10u));
    C->ecx = RD((u32)(C->eax + 0xcu));
    WD((u32)(C->esp + 0x18u), C->ecx);
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439414;
L_439325:
    C->ecx = RD((u32)(C->esp + 0x2cu));
    C->eax = RD((u32)(C->ecx + 0x1cu));
    C->eax = RD((u32)(C->eax + 0xcu));
    C->ebp = (u32)(C->eax + 0x4u);
    C->eax = RD(C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393cb;
L_43933c:
    C->ecx = RD((u32)(C->esp + 0x2cu));
    C->esi = RD((u32)(C->edx + 0x4u));
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    C->ebx = RD((u32)(C->ecx + 0x1cu));
    C->ecx = RD(C->ebp);
    WD((u32)(C->esp + 0x24u), C->ebx);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393b6;
    fa = RB((u32)(C->esi + 0x8u)); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393b6;
    fa = RD((u32)(C->ecx + 0x4u)); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43938e;
    fa = C->esi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    C->edi = RD((u32)(C->ecx + 0x4u));
    fa = C->edi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
L_439365:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fa = (C->ebx & 0xffu); fb = RB(C->edi);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439385;
    fa = (C->ebx & 0xffu); fb = (C->ebx & 0xffu);
    fr = fa | fb; fo = 20;
    C->ebx = (C->ebx & 0xffffff00u) | ((fr) & 0xffu);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439381;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB((u32)(C->esi + 0x1u))) & 0xffu);
    fa = (C->ebx & 0xffu); fb = RB((u32)(C->edi + 0x1u));
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439385;
    fa = C->esi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->edi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = (C->ebx & 0xffu); fb = (C->ebx & 0xffu);
    fr = fa | fb; fo = 20;
    C->ebx = (C->ebx & 0xffffff00u) | ((fr) & 0xffu);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439365;
L_439381:
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    goto L_43938a;
L_439385:
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = C->esi;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->esi = fr;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->esi = fr;
L_43938a:
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4393b2;
L_43938e:
    fa = RB(C->ecx); fb = 0x2u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439398;
    fa = RB(C->edx); fb = 0x8u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393b2;
L_439398:
    C->ecx = RD((u32)(C->esp + 0x24u));
    C->ecx = RD(C->ecx);
    fa = (C->ecx & 0xffu); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393a8;
    fa = RB(C->edx); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393b2;
L_4393a8:
    fa = (C->ecx & 0xffu); fb = 0x2u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4393b6;
    fa = RB(C->edx); fb = 0x2u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4393b6;
L_4393b2:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    goto L_4393bb;
L_4393b6:
    C->ecx = 0x1u;
L_4393bb:
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4393df;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    fa = C->ebp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43933c;
L_4393cb:
    fa = C->edx; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    ad = (u32)(C->esp + 0x18u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    fa = RD((u32)(C->esp + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439325;
    goto L_439414;
L_4393df:
    C->eax = RD((u32)(C->esp + 0x48u));
    C->ecx = RD((u32)(C->esp + 0x44u));
    C->ebx = RD((u32)(C->esp + 0x10u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->eax = RD(C->ebp);
    C->ecx = RD((u32)(C->esp + 0x44u));
    t0 = C->ebx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x4cu));
    t0 = C->ecx; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x4cu));
    t0 = C->edx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x4cu));
    t0 = C->eax; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x4cu));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x439411u);
    cyb_f_439710(C); if (C->ra != 0x439411u) rt_badret(C, 0x439411u);
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_439414:
    ad = (u32)(C->esp + 0x10u);
    fa = RD(ad); fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    C->eax = RD((u32)(C->esp + 0x1cu));
    fa = RD((u32)(C->esp + 0x20u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_4392fa;
L_43942b:
    fa = RB((u32)(C->esp + 0x40u)); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43948d;
    C->ecx = RD((u32)(C->esp + 0x2cu));
    t0 = 0x1u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43943eu);
    cyb_f_439af0(C); if (C->ra != 0x43943eu) rt_badret(C, 0x43943eu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439449:
    fa = RB((u32)(C->esp + 0x40u)); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439488;
    C->eax = RD((u32)(C->esp + 0x48u));
    C->ecx = RD((u32)(C->esp + 0x44u));
    C->edx = RD((u32)(C->esp + 0x14u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x40u));
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x40u));
    t0 = C->edx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x40u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x40u));
    t0 = C->ecx; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x40u));
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43947du);
    cyb_f_4394a0(C); if (C->ra != 0x43947du) rt_badret(C, 0x43947du);
    fa = C->esp; fb = 0x20u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439488:
    PUSH(0x43948du);
    cyb_f_439bf0(C); if (C->ra != 0x43948du) rt_badret(C, 0x43948du);
L_43948d:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4394a0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4394a0u);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = RD(0x4bf110u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4394e5;
    C->eax = RD((u32)(C->esp + 0x38u));
    C->edi = RD((u32)(C->esp + 0x34u));
    C->esi = RD((u32)(C->esp + 0x2cu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x2cu));
    t0 = C->edi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x2cu));
    t0 = C->esi; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x2cu));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x2cu));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4394d8u);
    cyb_f_4369e0(C); if (C->ra != 0x4394d8u) rt_badret(C, 0x4394d8u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43956d;
    goto L_4394ed;
L_4394e5:
    C->esi = RD((u32)(C->esp + 0x2cu));
    C->edi = RD((u32)(C->esp + 0x34u));
L_4394ed:
    C->eax = (u32)(C->esp + 0x14u);
    C->ecx = (u32)(C->esp + 0x10u);
    C->ebx = RD((u32)(C->esp + 0x30u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439503u);
    cyb_f_439580(C); if (C->ra != 0x439503u) rt_badret(C, 0x439503u);
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebp = C->eax;
    C->eax = RD((u32)(C->esp + 0x10u));
    fa = RD((u32)(C->esp + 0x14u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43956d;
L_439512:
    fa = RD(C->ebp); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43955c;
    fa = RD((u32)(C->ebp + 0x4u)); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43955c;
    C->ecx = RD((u32)(C->ebp + 0xcu));
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ecx = fr;
    }
    fa = C->ecx; fb = RD((u32)(C->ebp + 0x10u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    C->eax = RD((u32)(C->ecx + 0xfffffff4u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439532;
    fa = RB((u32)(C->eax + 0x8u)); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43955c;
L_439532:
    C->eax = RD((u32)(C->esp + 0x38u));
    fa = C->ecx; fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    C->edx = RD((u32)(C->esp + 0x28u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x28u));
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x38u));
    t0 = C->edx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x38u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x439559u);
    cyb_f_439710(C); if (C->ra != 0x439559u) rt_badret(C, 0x439559u);
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43955c:
    fa = C->ebp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebp = fr;
    ad = (u32)(C->esp + 0x10u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    C->eax = RD((u32)(C->esp + 0x10u));
    fa = RD((u32)(C->esp + 0x14u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_439512;
L_43956d:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439580(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439580u);
    C->eax = RD((u32)(C->esp + 0x4u));
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    C->ecx = RD((u32)(C->eax + 0x10u));
    WD((u32)(C->esp + 0xcu), C->ecx);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->eax + 0xcu));
    C->edi = RD((u32)(C->esp + 0x20u));
    t0 = C->ebp; PUSH(t0);
    WD((u32)(C->esp + 0x10u), C->esi);
    WD((u32)(C->esp + 0x14u), C->esi);
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_4395e9;
    C->ecx = C->esi*4u;
    C->eax = RD((u32)(C->esp + 0x18u));
    C->ebx = RD((u32)(C->esp + 0x28u));
    C->edx = (u32)(C->ecx + C->ecx*4u);
    C->ebp = (u32)(C->edx + C->eax + 0x4u);
L_4395bb:
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4395c5;
    PUSH(0x4395c5u);
    cyb_f_439c70(C); if (C->ra != 0x4395c5u) rt_badret(C, 0x4395c5u);
L_4395c5:
    fa = C->ebp; fb = 0x14u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    fa = RD(C->ebp); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_4395d3;
    fa = RD((u32)(C->ebp + 0x4u)); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_4395d8;
L_4395d3:
    fa = C->esi; fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4395e5;
L_4395d8:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    C->ecx = RD((u32)(C->esp + 0x14u));
    WD((u32)(C->esp + 0x10u), C->ecx);
    WD((u32)(C->esp + 0x14u), C->esi);
L_4395e5:
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_4395bb;
L_4395e9:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    C->eax = RD((u32)(C->esp + 0x2cu));
    C->edx = RD((u32)(C->esp + 0x30u));
    C->ecx = RD((u32)(C->esp + 0x10u));
    WD(C->eax, C->esi);
    C->eax = RD((u32)(C->esp + 0x20u));
    WD(C->edx, C->ecx);
    fa = RD((u32)(C->eax + 0xcu)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_439607;
    fa = C->ecx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43960c;
L_439607:
    PUSH(0x43960cu);
    cyb_f_439c70(C); if (C->ra != 0x43960cu) rt_badret(C, 0x43960cu);
L_43960c:
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->esi = fr;
    }
    C->eax = RD((u32)(C->esp + 0x18u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->ecx = (u32)(C->esi + C->esi*4u);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    fa = C->eax; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439620(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439620u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec28u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x8u));
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->eax; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->esp; fb = 0x14u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = RD(C->eax);
    WD((u32)(C->ebp + 0xffffffe0u), C->eax);
    WD((u32)(C->ebp + 0xffffffe4u), C->ecx);
    t0 = C->ebx; PUSH(t0);
    fa = C->ecx; fb = RD((u32)(C->ebp + 0x14u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4396c9;
L_439659:
    fa = RD((u32)(C->ebp + 0xffffffe4u)); fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43966a;
    C->eax = RD((u32)(C->ebp + 0x10u));
    C->ecx = RD((u32)(C->ebp + 0xffffffe4u));
    fa = RD((u32)(C->eax + 0x4u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43966f;
L_43966a:
    PUSH(0x43966fu);
    cyb_f_439c70(C); if (C->ra != 0x43966fu) rt_badret(C, 0x43966fu);
L_43966f:
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    C->eax = RD((u32)(C->ebp + 0x10u));
    C->eax = RD((u32)(C->eax + 0x8u));
    C->ecx = RD((u32)(C->ebp + 0xffffffe4u));
    C->eax = RD((u32)(C->eax + C->ecx*8u + 0x4u));
    WD((u32)(C->ebp + 0xffffffdcu), C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4396ae;
    t0 = 0x103u; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0xffffffdcu));
    t0 = C->eax; PUSH(t0);
    PUSH(0x43969cu);
    cyb_f_439ba0(C); if (C->ra != 0x43969cu) rt_badret(C, 0x43969cu);
    goto L_4396ae;
L_4396ae:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
    C->eax = RD((u32)(C->ebp + 0x10u));
    C->ecx = RD((u32)(C->ebp + 0xffffffe4u));
    C->edx = RD((u32)(C->eax + 0x8u));
    C->eax = RD((u32)(C->edx + C->ecx*8u));
    WD((u32)(C->ebp + 0xffffffe4u), C->eax);
    fa = C->eax; fb = RD((u32)(C->ebp + 0x14u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439659;
L_4396c9:
    C->eax = RD((u32)(C->ebp + 0x14u));
    fa = RD((u32)(C->ebp + 0xffffffe4u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4396d6;
    PUSH(0x4396d6u);
    cyb_f_439c70(C); if (C->ra != 0x4396d6u) rt_badret(C, 0x4396d6u);
L_4396d6:
    C->eax = RD((u32)(C->ebp + 0xffffffe4u));
    C->ecx = RD((u32)(C->ebp + 0xffffffe0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    WD(C->ecx, C->eax);
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    C->esp = C->ebp;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439710(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439710u);
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439736;
    C->edi = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x2cu));
    C->esi = RD((u32)(C->esp + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439731u);
    cyb_f_4398f0(C); if (C->ra != 0x439731u) rt_badret(C, 0x439731u);
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43973e;
L_439736:
    C->esi = RD((u32)(C->esp + 0x14u));
    C->edi = RD((u32)(C->esp + 0x18u));
L_43973e:
    C->eax = RD((u32)(C->esp + 0x38u));
    t0 = C->esi; PUSH(t0);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43974a;
    t0 = C->edi; PUSH(t0);
    goto L_43974b;
L_43974a:
    t0 = C->eax; PUSH(t0);
L_43974b:
    PUSH(0x439750u);
    cyb_f_4368a0(C); if (C->ra != 0x439750u) rt_badret(C, 0x439750u);
    C->ebp = RD((u32)(C->esp + 0x30u));
    C->ebx = RD((u32)(C->esp + 0x24u));
    C->ecx = RD((u32)(C->esp + 0x20u));
    C->eax = RD(C->ebp);
    t0 = C->eax; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    PUSH(0x439768u);
    cyb_f_439620(C); if (C->ra != 0x439768u) rt_badret(C, 0x439768u);
    C->ecx = RD((u32)(C->esp + 0x44u));
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = RD((u32)(C->ebp + 0x4u));
    t0 = 0x100u; PUSH(t0);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    t0 = C->ecx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x30u));
    C->ecx = RD((u32)(C->esp + 0x24u));
    WD((u32)(C->edi + 0x8u), C->eax);
    C->eax = RD((u32)(C->edx + 0xcu));
    t0 = C->eax; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439791u);
    cyb_f_4397b0(C); if (C->ra != 0x439791u) rt_badret(C, 0x439791u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43979f;
    t0 = C->edi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43979fu);
    cyb_f_436830(C); if (C->ra != 0x43979fu) rt_badret(C, 0x43979fu);
L_43979f:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4397b0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4397b0u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec38u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->edx = RD((u32)(C->ebp + 0x18u));
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->esp; fb = 0x20u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = RD((u32)(C->ebp + 0xcu));
    WD((u32)(C->ebp + 0xffffffe4u), C->edx);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->eax = (u32)(C->ecx + 0xfffffffcu);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    WD((u32)(C->ebp + 0xffffffe0u), C->eax);
    C->esi = RD(C->eax);
    C->eax = RD(0x4bf108u);
    WD((u32)(C->ebp + 0xffffffd4u), C->esi);
    WD((u32)(C->ebp + 0xffffffd8u), C->eax);
    C->esi = RD(0x4bf10cu);
    C->eax = RD((u32)(C->ebp + 0x8u));
    WD((u32)(C->ebp + 0xffffffdcu), C->esi);
    WD(0x4bf108u, C->eax);
    C->esi = RD((u32)(C->ebp + 0x10u));
    WD(0x4bf10cu, C->esi);
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->ebp + 0xfffffffcu), 0x1u);
    C->eax = RD((u32)(C->ebp + 0x20u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x1cu));
    t0 = C->eax; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x14u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x439828u);
    cyb_f_436940(C); if (C->ra != 0x439828u) rt_badret(C, 0x439828u);
    fa = C->esp; fb = 0x14u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD((u32)(C->ebp + 0xffffffe4u), C->eax);
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
    PUSH(0x43983au);
    cyb_f_439875(C); if (C->ra != 0x43983au) rt_badret(C, 0x43983au);
    C->eax = RD((u32)(C->ebp + 0xffffffe4u));
    C->ecx = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->ecx);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439875(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439875u);
    C->eax = RD((u32)(C->ebp + 0xffffffd4u));
    C->ecx = RD((u32)(C->ebp + 0xffffffe0u));
    WD(C->ecx, C->eax);
    C->eax = RD((u32)(C->ebp + 0xffffffd8u));
    WD(0x4bf108u, C->eax);
    C->eax = RD((u32)(C->ebp + 0xffffffdcu));
    WD(0x4bf10cu, C->eax);
    C->eax = RD((u32)(C->ebp + 0x8u));
    fa = RD(C->eax); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4398bf;
    fa = RD((u32)(C->eax + 0x10u)); fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4398bf;
    fa = RD((u32)(C->eax + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_4398bf;
    fa = RD((u32)(C->ebp + 0xffffffe4u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_4398bf;
    PUSH(0x4398b2u);
    cyb_f_436bd6(C); if (C->ra != 0x4398b2u) rt_badret(C, 0x4398b2u);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x4398bcu);
    cyb_f_439af0(C); if (C->ra != 0x4398bcu) rt_badret(C, 0x4398bcu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_4398bf:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_4398f0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x4398f0u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec50u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->edx = RD((u32)(C->ebp + 0x10u));
    WD((u32)(0x0u + C->fsbase), C->esp);
    C->eax = RD((u32)(C->edx + 0x4u));
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ade;
    fa = RB((u32)(C->eax + 0x8u)); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ade;
    C->eax = RD((u32)(C->edx + 0x8u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ade;
    C->ecx = RD((u32)(C->ebp + 0xcu));
    C->esi = (u32)(C->eax + C->ecx + 0xcu);
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    fa = RB(C->edx); fb = 0x8u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439994;
    C->ebx = RD((u32)(C->ebp + 0x8u));
    t0 = 0x1u; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x43995au);
    cyb_f_43bc10(C); if (C->ra != 0x43995au) rt_badret(C, 0x43995au);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    t0 = 0x1u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43996du);
    cyb_f_43bc30(C); if (C->ra != 0x43996du) rt_badret(C, 0x43996du);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    C->eax = RD((u32)(C->ebx + 0x18u));
    WD(C->esi, C->eax);
    C->edi = RD((u32)(C->ebp + 0x14u));
    fa = C->edi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    t0 = C->edi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43998au);
    cyb_f_439b70(C); if (C->ra != 0x43998au) rt_badret(C, 0x43998au);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->esi, C->eax);
    goto L_439ad7;
L_439994:
    C->edi = RD((u32)(C->ebp + 0x14u));
    fa = RB(C->edi); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439a01;
    C->ebx = RD((u32)(C->ebp + 0x8u));
    t0 = 0x1u; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x4399aau);
    cyb_f_43bc10(C); if (C->ra != 0x4399aau) rt_badret(C, 0x4399aau);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    t0 = 0x1u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x4399bdu);
    cyb_f_43bc30(C); if (C->ra != 0x4399bdu) rt_badret(C, 0x4399bdu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    C->eax = RD((u32)(C->edi + 0x14u));
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x4399d6u);
    cyb_f_43a590(C); if (C->ra != 0x4399d6u) rt_badret(C, 0x4399d6u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RD((u32)(C->edi + 0x14u)); fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439ad7;
    C->eax = RD(C->esi);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ad7;
    fa = C->edi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    t0 = C->edi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x4399f7u);
    cyb_f_439b70(C); if (C->ra != 0x4399f7u) rt_badret(C, 0x4399f7u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(C->esi, C->eax);
    goto L_439ad7;
L_439a01:
    fa = RD((u32)(C->edi + 0x18u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = RD((u32)(C->ebp + 0x8u));
    t0 = 0x1u; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439a56;
    PUSH(0x439a15u);
    cyb_f_43bc10(C); if (C->ra != 0x439a15u) rt_badret(C, 0x439a15u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    t0 = 0x1u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439a28u);
    cyb_f_43bc30(C); if (C->ra != 0x439a28u) rt_badret(C, 0x439a28u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    C->eax = RD((u32)(C->edi + 0x14u));
    t0 = C->eax; PUSH(t0);
    fa = C->edi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    t0 = C->edi; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439a44u);
    cyb_f_439b70(C); if (C->ra != 0x439a44u) rt_badret(C, 0x439a44u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439a4eu);
    cyb_f_43a590(C); if (C->ra != 0x439a4eu) rt_badret(C, 0x439a4eu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_439ad7;
L_439a56:
    PUSH(0x439a5bu);
    cyb_f_43bc10(C); if (C->ra != 0x439a5bu) rt_badret(C, 0x439a5bu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    t0 = 0x1u; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439a6au);
    cyb_f_43bc30(C); if (C->ra != 0x439a6au) rt_badret(C, 0x439a6au);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    C->eax = RD((u32)(C->edi + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439a7au);
    cyb_f_43bc50(C); if (C->ra != 0x439a7au) rt_badret(C, 0x439a7au);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439ac2;
    fa = RB(C->edi); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439aa5;
    t0 = 0x1u; PUSH(t0);
    C->eax = (u32)(C->edi + 0x8u);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439a95u);
    cyb_f_439b70(C); if (C->ra != 0x439a95u) rt_badret(C, 0x439a95u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->edi + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439aa3u);
    cyb_f_436890(C); if (C->ra != 0x439aa3u) rt_badret(C, 0x439aa3u);
    goto L_439ad7;
L_439aa5:
    C->eax = (u32)(C->edi + 0x8u);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ebx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439ab2u);
    cyb_f_439b70(C); if (C->ra != 0x439ab2u) rt_badret(C, 0x439ab2u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->edi + 0x18u));
    t0 = C->eax; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x439ac0u);
    cyb_f_436880(C); if (C->ra != 0x439ac0u) rt_badret(C, 0x439ac0u);
    goto L_439ad7;
L_439ac2:
    PUSH(0x439ac7u);
    cyb_f_439c70(C); if (C->ra != 0x439ac7u) rt_badret(C, 0x439ac7u);
    goto L_439ad7;
L_439ad7:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
L_439ade:
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439af0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439af0u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec60u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    C->ecx = RD((u32)(C->ebp + 0x8u));
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439b51;
    C->eax = RD((u32)(C->ecx + 0x1cu));
    C->eax = RD((u32)(C->eax + 0x4u));
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439b51;
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    t0 = C->eax; PUSH(t0);
    C->eax = RD((u32)(C->ecx + 0x18u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439b38u);
    cyb_f_436870(C); if (C->ra != 0x439b38u) rt_badret(C, 0x439b38u);
    goto L_439b4a;
L_439b4a:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
L_439b51:
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439b70(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439b70u);
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->esi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->eax = RD(C->edx);
    fa = C->eax; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    C->esi = RD((u32)(C->edx + 0x4u));
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_439b8f;
    C->ecx = RD((u32)(C->esi + C->ecx));
    C->edx = RD((u32)(C->edx + 0x8u));
    fa = C->eax; fb = RD((u32)(C->ecx + C->edx));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->esi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
L_439b8f:
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439ba0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439ba0u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->eax = RD((u32)(C->ebp + 0xcu));
    fa = C->eax; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WD((u32)(C->ebp + 0xfffffffcu), C->eax);
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = C->ebp; PUSH(t0);
    t0 = RD((u32)(C->ebp + 0x10u)); PUSH(t0);
    C->ecx = RD((u32)(C->ebp + 0x10u));
    C->ebp = RD((u32)(C->ebp + 0xfffffffcu));
    PUSH(0x439bc3u);
    cyb_f_436bf9(C); if (C->ra != 0x439bc3u) rt_badret(C, 0x439bc3u);
    ad = C->eax; PUSH(0x439bc5u);
    call_ind(C, ad); if (C->ra != 0x439bc5u) rt_badret(C, 0x439bc5u);
    C->ebx = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ecx = RD((u32)(C->ebp + 0x10u));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->ebx;
    fa = C->ecx; fb = 0x100u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439bdb;
    C->ecx = 0x2u;
L_439bdb:
    t0 = C->ecx; PUSH(t0);
    PUSH(0x439be1u);
    cyb_f_436bf9(C); if (C->ra != 0x439be1u) rt_badret(C, 0x439be1u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ecx = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 16u; return;
}

void cyb_f_439bf0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439bf0u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec70u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    C->eax = RD(0x4bf114u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439c41;
    WD((u32)(C->ebp + 0xfffffffcu), 0x1u);
    ad = C->eax; PUSH(0x439c2fu);
    call_ind(C, ad); if (C->ra != 0x439c2fu) rt_badret(C, 0x439c2fu);
    goto L_439c3a;
L_439c3a:
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
L_439c41:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
    PUSH(0x439c4du);
    cyb_f_439c5d(C); if (C->ra != 0x439c4du) rt_badret(C, 0x439c4du);
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439c5d(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439c5du);
    goto L_43bc70;
L_43bc70:
    t0 = 0xau; PUSH(t0);
    PUSH(0x43bc77u);
    cyb_f_438f40(C); if (C->ra != 0x43bc77u) rt_badret(C, 0x43bc77u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = 0x16u; PUSH(t0);
    PUSH(0x43bc81u);
    cyb_f_43d430(C); if (C->ra != 0x43bc81u) rt_badret(C, 0x43bc81u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = 0x3u; PUSH(t0);
    PUSH(0x43bc8bu);
    cyb_f_435df0(C); if (C->ra != 0x43bc8bu) rt_badret(C, 0x43bc8bu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439c70(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439c70u);
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec88u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    C->eax = RD(0x4bf11cu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439cc1;
    WD((u32)(C->ebp + 0xfffffffcu), 0x1u);
    ad = C->eax; PUSH(0x439cafu);
    call_ind(C, ad); if (C->ra != 0x439cafu) rt_badret(C, 0x439cafu);
    goto L_439cba;
L_439cba:
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
L_439cc1:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
    PUSH(0x439ccdu);
    cyb_f_439cdd(C); if (C->ra != 0x439ccdu) rt_badret(C, 0x439ccdu);
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439cdd(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439cddu);
    goto L_439cdd;
L_439bf0:
    C->eax = RD((u32)(0x0u + C->fsbase));
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = 0xffffffffu; PUSH(t0);
    t0 = 0x43ec70u; PUSH(t0);
    t0 = 0x438e20u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    WD((u32)(0x0u + C->fsbase), C->esp);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    WD((u32)(C->ebp + 0xffffffe8u), C->esp);
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
    C->eax = RD(0x4bf114u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439c41;
    WD((u32)(C->ebp + 0xfffffffcu), 0x1u);
    ad = C->eax; PUSH(0x439c2fu);
    call_ind(C, ad); if (C->ra != 0x439c2fu) rt_badret(C, 0x439c2fu);
    goto L_439c3a;
L_439c3a:
    WD((u32)(C->ebp + 0xfffffffcu), 0x0u);
L_439c41:
    WD((u32)(C->ebp + 0xfffffffcu), 0xffffffffu);
    PUSH(0x439c4du);
    cyb_f_439c5d(C); if (C->ra != 0x439c4du) rt_badret(C, 0x439c4du);
    C->eax = RD((u32)(C->ebp + 0xfffffff0u));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(0x0u + C->fsbase), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->esp = C->ebp;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439cdd:
    goto L_439bf0;
}

void cyb_f_439cf0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439cf0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->esi; PUSH(t0);
    WW((u32)(C->esp + 0x6u), C->fcw);
    C->eax = RD((u32)(C->esp + 0x6u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x439d03u);
    cyb_f_439d60(C); if (C->ra != 0x439d03u) rt_badret(C, 0x439d03u);
    C->ecx = RD((u32)(C->esp + 0x14u));
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->esi = C->ecx;
    C->esi = (~C->esi) & 0xffffffffu;
    fa = C->esi; fb = C->eax;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    C->eax = RD((u32)(C->esp + 0xcu));
    fa = C->eax; fb = C->ecx;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->esi; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->esi = fr;
    t0 = C->esi; PUSH(t0);
    PUSH(0x439d1eu);
    cyb_f_439e10(C); if (C->ra != 0x439d1eu) rt_badret(C, 0x439d1eu);
    WW((u32)(C->esp + 0x8u), (C->eax & 0xffffu));
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->fcw = RW((u32)(C->esp + 0x4u));
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439d40(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439d40u);
    C->eax = RD((u32)(C->esp + 0x8u));
    C->ecx = RD((u32)(C->esp + 0x4u));
    fa = C->eax; fb = 0xfff7ffffu;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x439d54u);
    cyb_f_439cf0(C); if (C->ra != 0x439d54u) rt_badret(C, 0x439d54u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439d60(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439d60u);
    C->edx = (C->edx & 0xffff0000u) | ((RW((u32)(C->esp + 0x4u))) & 0xffffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = (C->edx & 0xffu); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d71;
    C->eax = 0x10u;
L_439d71:
    fa = (C->edx & 0xffu); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d79;
    fa = C->eax; fb = 0x8u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439d79:
    fa = (C->edx & 0xffu); fb = 0x8u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d81;
    fa = C->eax; fb = 0x4u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439d81:
    fa = (C->edx & 0xffu); fb = 0x10u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d89;
    fa = C->eax; fb = 0x2u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439d89:
    fa = (C->edx & 0xffu); fb = 0x20u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d91;
    fa = C->eax; fb = 0x1u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439d91:
    fa = (C->edx & 0xffu); fb = 0x2u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439d9b;
    fa = C->eax; fb = 0x80000u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439d9b:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffff0000u) | (((C->edx & 0xffffu)) & 0xffffu);
    fa = C->ecx; fb = 0xc00u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    fa = C->ecx; fb = 0x400u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439dc0;
    fa = C->ecx; fb = 0x800u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439dc7;
    fa = C->ecx; fb = 0xc00u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439dce;
    goto L_439dd3;
L_439dc0:
    fa = C->eax; fb = 0x100u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    goto L_439dd3;
L_439dc7:
    fa = C->eax; fb = 0x200u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    goto L_439dd3;
L_439dce:
    fa = C->eax; fb = 0x300u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439dd3:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffff0000u) | (((C->edx & 0xffffu)) & 0xffffu);
    fa = C->ecx; fb = 0x300u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439dea;
    fa = C->ecx; fb = 0x200u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439df1;
    goto L_439df6;
L_439dea:
    fa = C->eax; fb = 0x20000u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    goto L_439df6;
L_439df1:
    fa = C->eax; fb = 0x10000u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439df6:
    fa = ((C->edx >> 8) & 0xffu); fb = 0x10u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e00;
    fa = C->eax; fb = 0x40000u;
    fr = fa | fb; fo = 22;
    C->eax = fr;
L_439e00:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439e10(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439e10u);
    C->eax = (C->eax & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD((u32)(C->esp + 0x4u));
    fa = (C->edx & 0xffu); fb = 0x10u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e20;
    C->eax = (C->eax & 0xffff0000u) | ((0x1u) & 0xffffu);
L_439e20:
    fa = (C->edx & 0xffu); fb = 0x8u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e27;
    fa = (C->eax & 0xffu); fb = 0x4u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
L_439e27:
    fa = (C->edx & 0xffu); fb = 0x4u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e2e;
    fa = (C->eax & 0xffu); fb = 0x8u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
L_439e2e:
    fa = (C->edx & 0xffu); fb = 0x2u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e35;
    fa = (C->eax & 0xffu); fb = 0x10u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
L_439e35:
    fa = (C->edx & 0xffu); fb = 0x1u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e3c;
    fa = (C->eax & 0xffu); fb = 0x20u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
L_439e3c:
    fa = C->edx; fb = 0x80000u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e46;
    fa = (C->eax & 0xffu); fb = 0x2u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
L_439e46:
    C->ecx = C->edx;
    fa = C->ecx; fb = 0x300u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    fa = C->ecx; fb = 0x100u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e68;
    fa = C->ecx; fb = 0x200u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e6d;
    fa = C->ecx; fb = 0x300u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e72;
    goto L_439e75;
L_439e68:
    fa = ((C->eax >> 8) & 0xffu); fb = 0x4u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
    goto L_439e75;
L_439e6d:
    fa = ((C->eax >> 8) & 0xffu); fb = 0x8u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
    goto L_439e75;
L_439e72:
    fa = ((C->eax >> 8) & 0xffu); fb = 0xcu;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
L_439e75:
    C->ecx = C->edx;
    fa = C->ecx; fb = 0x30000u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e89;
    fa = C->ecx; fb = 0x10000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e8e;
    goto L_439e91;
L_439e89:
    fa = ((C->eax >> 8) & 0xffu); fb = 0x3u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
    goto L_439e91;
L_439e8e:
    fa = ((C->eax >> 8) & 0xffu); fb = 0x2u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
L_439e91:
    fa = C->edx; fb = 0x40000u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439e9c;
    fa = ((C->eax >> 8) & 0xffu); fb = 0x10u;
    fr = fa | fb; fo = 20;
    C->eax = (C->eax & 0xffff00ffu) | (((fr) & 0xffu) << 8);
L_439e9c:
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439eb0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439eb0u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x10u));
    t0 = C->edi; PUSH(t0);
    C->eax = C->esi;
    C->ebx = 0xffffffffu;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->edx; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    C->ecx = (C->ecx & 0xffffff00u) | ((0x1fu) & 0xffu);
    fa = C->eax; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t1 = (0x5u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->eax = fr;
    }
    C->edi = C->eax;
    C->eax = C->esi;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = (C->ecx & 0xffu); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ecx = (C->ecx & 0xffffff00u) | ((fr) & 0xffu);
    C->eax = RD((u32)(C->esp + 0x10u));
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebx = fr;
    }
    C->ebx = (~C->ebx) & 0xffffffffu;
    fa = RD((u32)(C->eax + C->edi*4u)); fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439eee;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439eee:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->edi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_439f05;
    C->eax = (u32)(C->eax + C->edi*4u);
L_439ef7:
    fa = RD(C->eax); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_439f0e;
    fa = C->eax; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    fa = C->edi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_439ef7;
L_439f05:
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_439f0e:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439f20(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439f20u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->edi = RD((u32)(C->esp + 0x14u));
    C->ebx = 0x1u;
    C->eax = C->edi;
    C->ecx = (C->ecx & 0xffffff00u) | ((0x1fu) & 0xffu);
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->edx; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t1 = (0x5u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->eax = fr;
    }
    C->esi = C->eax;
    C->eax = C->edi;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    C->edi = RD((u32)(C->esp + 0x10u));
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = (C->ecx & 0xffu); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ecx = (C->ecx & 0xffffff00u) | ((fr) & 0xffu);
    C->eax = (u32)(C->edi + C->esi*4u);
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebx = fr;
    }
    t0 = C->eax; PUSH(t0);
    C->ecx = RD(C->eax);
    t0 = C->ebx; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x439f5eu);
    cyb_f_43bc90(C); if (C->ra != 0x439f5eu) rt_badret(C, 0x439f5eu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 8)) goto L_439f7f;
    C->edi = (u32)(C->edi + C->esi*4u);
L_439f67:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_439f7f;
    t0 = C->edi; PUSH(t0);
    C->eax = RD(C->edi);
    t0 = 0x1u; PUSH(t0);
    fa = C->edi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    t0 = C->eax; PUSH(t0);
    PUSH(0x439f79u);
    cyb_f_43bc90(C); if (C->ra != 0x439f79u) rt_badret(C, 0x439f79u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 9)) goto L_439f67;
L_439f7f:
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_439f90(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x439f90u);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    WD((u32)(C->esp + 0x4u), 0x0u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->ebp = RD((u32)(C->esp + 0x20u));
    C->edi = C->ebp;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    C->eax = C->edi;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->edx; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    C->ebx = 0x1fu;
    fa = C->eax; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t1 = (0x5u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->eax = fr;
    }
    C->esi = C->eax;
    C->eax = C->edi;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->ebx; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    C->eax = RD((u32)(C->esp + 0x1cu));
    C->ecx = (u32)(C->eax + C->esi*4u);
    C->eax = 0x1u;
    WD((u32)(C->esp + 0x10u), C->ecx);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    C->ecx = RD((u32)(C->esp + 0x10u));
    fa = RD(C->ecx); fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a009;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->edi = fr;
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->edi; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x439ff0u);
    cyb_f_439eb0(C); if (C->ra != 0x439ff0u) rt_badret(C, 0x439ff0u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a009;
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = C->ebp; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a002u);
    cyb_f_439f20(C); if (C->ra != 0x43a002u) rt_badret(C, 0x43a002u);
    WD((u32)(C->esp + 0x1cu), C->eax);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43a009:
    C->eax = 0xffffffffu;
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    C->ecx = RD((u32)(C->esp + 0x10u));
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    ad = C->ecx;
    fa = RD(ad); fb = C->eax;
    fr = fa & fb; fo = 22;
    WD(ad, fr);
    fa = C->esi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43a030;
    C->eax = RD((u32)(C->esp + 0x1cu));
    C->ecx = 0x3u;
    fa = C->ecx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    C->edi = (u32)(C->eax + C->esi*4u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
L_43a030:
    C->eax = RD((u32)(C->esp + 0x14u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a040(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a040u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->esi; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->edx = 0x3u;
L_43a04e:
    C->esi = RD(C->eax);
    fa = C->eax; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WD(C->ecx, C->esi);
    fa = C->ecx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a04e;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a060(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a060u);
    C->ecx = RD((u32)(C->esp + 0x4u));
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD(C->ecx, C->eax);
    WD((u32)(C->ecx + 0x4u), C->eax);
    WD((u32)(C->ecx + 0x8u), C->eax);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a070(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a070u);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = RD((u32)(C->esp + 0x4u));
L_43a076:
    fa = RD(C->ecx); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a08a;
    fa = C->ecx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    fa = C->eax; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43a076;
    C->eax = 0x1u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a08a:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a090(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a090u);
    C->ecx = RD((u32)(C->esp + 0x8u));
    fa = C->esp; fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->eax = C->ecx;
    t0 = C->ebx; PUSH(t0);
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    t0 = C->esi; PUSH(t0);
    fa = C->edx; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    t0 = C->edi; PUSH(t0);
    fa = C->eax; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    t0 = C->ebp; PUSH(t0);
    t1 = (0x5u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->eax = fr;
    }
    WD((u32)(C->esp + 0x10u), C->eax);
    C->eax = C->ecx;
    C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1fu;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = fa ^ fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    C->edx = 0xffffffffu;
    C->ecx = (C->ecx & 0xffffff00u) | (((C->eax & 0xffu)) & 0xffu);
    C->esi = RD((u32)(C->esp + 0x24u));
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    C->ebx = C->esi;
    C->ecx = (C->ecx & 0xffffff00u) | ((0x20u) & 0xffu);
    fa = (C->ecx & 0xffu); fb = (C->eax & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ecx = (C->ecx & 0xffffff00u) | ((fr) & 0xffu);
    C->ebp = 0x3u;
    C->edx = (~C->edx) & 0xffffffffu;
    WD((u32)(C->esp + 0x14u), C->edx);
    WB((u32)(C->esp + 0x1cu), (C->ecx & 0xffu));
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43a0dc:
    C->edi = RD(C->ebx);
    fa = C->ebx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    C->ecx = C->edi;
    fa = C->ecx; fb = RD((u32)(C->esp + 0x14u));
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    WD((u32)(C->esp + 0x18u), C->ecx);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->eax & 0xffu)) & 0xffu);
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->edi = fr;
    }
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->esp + 0x1cu))) & 0xffu);
    WD((u32)(C->ebx + 0xfffffffcu), C->edi);
    fa = C->edi; fb = C->edx;
    fr = fa | fb; fo = 22;
    C->edi = fr;
    C->edx = RD((u32)(C->esp + 0x18u));
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    WD((u32)(C->ebx + 0xfffffffcu), C->edi);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a0dc;
    C->ecx = 0x2u;
    C->edx = C->esi;
    C->eax = RD((u32)(C->esp + 0x10u));
    fa = C->esi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->edx; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    fa = C->edx; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
L_43a11a:
    fa = RD((u32)(C->esp + 0x10u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43a126;
    C->eax = RD(C->edx);
    WD(C->esi, C->eax);
    goto L_43a12c;
L_43a126:
    WD(C->esi, 0x0u);
L_43a12c:
    fa = C->edx; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edx = fr;
    fa = C->esi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ecx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 9)) goto L_43a11a;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a140(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a140u);
    C->ecx = RD((u32)(C->esp + 0x4u));
    fa = C->esp; fb = 0x18u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->ecx + 0xau))) & 0xffffu);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebx = (C->ebx & 0xffff0000u) | (((C->eax & 0xffffu)) & 0xffffu);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    fa = C->ebx; fb = 0x7fffu;
    fr = fa & fb; fo = 22;
    C->ebx = fr;
    fa = C->ebx; fb = 0x3fffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = (C->esi & 0xffff0000u) | (((C->eax & 0xffffu)) & 0xffffu);
    C->edx = RD((u32)(C->ecx + 0x2u));
    fa = C->esi; fb = 0x8000u;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    C->eax = RD((u32)(C->ecx + 0x6u));
    WD((u32)(C->esp + 0x10u), C->eax);
    WD((u32)(C->esp + 0x14u), C->edx);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW(C->ecx)) & 0xffffu);
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->ebx; fb = 0xffffc001u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD((u32)(C->esp + 0x18u), C->eax);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a1c6;
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a199u);
    cyb_f_43a070(C); if (C->ra != 0x43a199u) rt_badret(C, 0x43a199u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a1ab;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edi = RD((u32)(C->esp + 0x34u));
    goto L_43a2bd;
L_43a1ab:
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a1b5u);
    cyb_f_43a060(C); if (C->ra != 0x43a1b5u) rt_badret(C, 0x43a1b5u);
    C->edi = RD((u32)(C->esp + 0x38u));
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0x2u;
    goto L_43a2bd;
L_43a1c6:
    C->eax = (u32)(C->esp + 0x10u);
    C->ecx = (u32)(C->esp + 0x1cu);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a1d5u);
    cyb_f_43a040(C); if (C->ra != 0x43a1d5u) rt_badret(C, 0x43a1d5u);
    C->edi = RD((u32)(C->esp + 0x3cu));
    C->eax = (u32)(C->esp + 0x18u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = RD((u32)(C->edi + 0x8u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a1eau);
    cyb_f_439f90(C); if (C->ra != 0x43a1eau) rt_badret(C, 0x43a1eau);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a1f2;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
L_43a1f2:
    C->ebp = RD((u32)(C->edi + 0x4u));
    C->eax = C->ebp;
    fa = C->eax; fb = RD((u32)(C->edi + 0x8u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43a217;
    C->eax = (u32)(C->esp + 0x10u);
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a20au);
    cyb_f_43a060(C); if (C->ra != 0x43a20au) rt_badret(C, 0x43a20au);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0x2u;
    goto L_43a2bd;
L_43a217:
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43a269;
    fa = C->ebp; fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebp = fr;
    C->eax = (u32)(C->esp + 0x1cu);
    C->ecx = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a22cu);
    cyb_f_43a040(C); if (C->ra != 0x43a22cu) rt_badret(C, 0x43a22cu);
    C->ecx = (u32)(C->esp + 0x18u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ebp; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a23au);
    cyb_f_43a090(C); if (C->ra != 0x43a23au) rt_badret(C, 0x43a23au);
    C->edx = (u32)(C->esp + 0x18u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = RD((u32)(C->edi + 0x8u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43a24bu);
    cyb_f_439f90(C); if (C->ra != 0x43a24bu) rt_badret(C, 0x43a24bu);
    C->ecx = (u32)(C->esp + 0x18u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = RD((u32)(C->edi + 0xcu));
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->eax = fr;
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a25fu);
    cyb_f_43a090(C); if (C->ra != 0x43a25fu) rt_badret(C, 0x43a25fu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0x2u;
    goto L_43a2bd;
L_43a269:
    fa = RD(C->edi); fb = C->ebx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43a29f;
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a277u);
    cyb_f_43a060(C); if (C->ra != 0x43a277u) rt_badret(C, 0x43a277u);
    C->ecx = (u32)(C->esp + 0x14u);
    C->eax = RD((u32)(C->edi + 0xcu));
    ad = (u32)(C->esp + 0x14u);
    fa = RD(ad); fb = 0x80000000u;
    fr = fa | fb; fo = 22;
    WD(ad, fr);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a290u);
    cyb_f_43a090(C); if (C->ra != 0x43a290u) rt_badret(C, 0x43a290u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebx = RD((u32)(C->edi + 0x14u));
    fa = C->ebx; fb = RD(C->edi);
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    C->eax = 0x1u;
    goto L_43a2bd;
L_43a29f:
    fa = C->ebx; fb = RD((u32)(C->edi + 0x14u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ebx = fr;
    C->ecx = RD((u32)(C->edi + 0xcu));
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->ecx; PUSH(t0);
    ad = (u32)(C->esp + 0x14u);
    fa = RD(ad); fb = 0x7fffffffu;
    fr = fa & fb; fo = 22;
    WD(ad, fr);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a2b8u);
    cyb_f_43a090(C); if (C->ra != 0x43a2b8u) rt_badret(C, 0x43a2b8u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43a2bd:
    C->ecx = (C->ecx & 0xffffff00u) | ((0x1fu) & 0xffu);
    fa = (C->ecx & 0xffu); fb = RB((u32)(C->edi + 0xcu));
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ecx = (C->ecx & 0xffffff00u) | ((fr) & 0xffu);
    t1 = ((C->ecx & 0xffu)) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebx = fr;
    }
    C->ecx = 0x0u;
    fa = C->esi; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ecx; fb = 0xffffffffu;
    fr = (fa + fb + t2) & 0xffffffffu; fo = 10; fc = t2;
    C->ecx = fr;
    fa = C->ecx; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    fa = C->ebx; fb = C->ecx;
    fr = fa | fb; fo = 22;
    C->ebx = fr;
    C->ecx = RD((u32)(C->edi + 0x10u));
    fa = C->ebx; fb = RD((u32)(C->esp + 0x10u));
    fr = fa | fb; fo = 22;
    C->ebx = fr;
    fa = C->ecx; fb = 0x40u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a2f8;
    C->edx = RD((u32)(C->esp + 0x30u));
    C->ecx = RD((u32)(C->esp + 0x14u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    WD((u32)(C->edx + 0x4u), C->ebx);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    WD(C->edx, C->ecx);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a2f8:
    fa = C->ecx; fb = 0x20u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a303;
    C->edx = RD((u32)(C->esp + 0x30u));
    WD(C->edx, C->ebx);
L_43a303:
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a310(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a310u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = 0x4bf120u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a324u);
    cyb_f_43a140(C); if (C->ra != 0x43a324u) rt_badret(C, 0x43a324u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a330(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a330u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = 0x4bf138u; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0x8u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a344u);
    cyb_f_43a140(C); if (C->ra != 0x43a344u) rt_badret(C, 0x43a344u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a350(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a350u);
    C->eax = RD((u32)(C->esp + 0x8u));
    fa = C->esp; fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = C->esp;
    t0 = 0x0u; PUSH(t0);
    C->edx = (u32)(C->esp + 0x8u);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43a36fu);
    cyb_f_43bea0(C); if (C->ra != 0x43a36fu) rt_badret(C, 0x43a36fu);
    C->ecx = RD((u32)(C->esp + 0x30u));
    C->edx = (u32)(C->esp + 0x20u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43a381u);
    cyb_f_43a310(C); if (C->ra != 0x43a381u) rt_badret(C, 0x43a381u);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a390(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a390u);
    C->eax = RD((u32)(C->esp + 0x8u));
    fa = C->esp; fb = 0x10u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = C->esp;
    t0 = 0x0u; PUSH(t0);
    C->edx = (u32)(C->esp + 0x8u);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43a3afu);
    cyb_f_43bea0(C); if (C->ra != 0x43a3afu) rt_badret(C, 0x43a3afu);
    C->ecx = RD((u32)(C->esp + 0x30u));
    C->edx = (u32)(C->esp + 0x20u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43a3c1u);
    cyb_f_43a330(C); if (C->ra != 0x43a3c1u) rt_badret(C, 0x43a3c1u);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a3d0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a3d0u);
    C->ecx = RD((u32)(C->esp + 0xcu));
    t0 = C->ebx; PUSH(t0);
    C->edx = RD((u32)(C->esp + 0x8u));
    t0 = C->esi; PUSH(t0);
    C->eax = RD((u32)(C->esp + 0x10u));
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->edi = (u32)(C->edx + 0x1u);
    C->ebp = RD((u32)(C->ecx + 0xcu));
    C->esi = C->edi;
    WB(C->edx, 0x30u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43a402;
L_43a3ef:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->ebp)) & 0xffu);
    fa = (C->ebx & 0xffu); fb = (C->ebx & 0xffu);
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a3fb;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    WB(C->esi, (C->ebx & 0xffu));
    goto L_43a3fe;
L_43a3fb:
    WB(C->esi, 0x30u);
L_43a3fe:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a3ef;
L_43a402:
    WB(C->esi, 0x0u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43a420;
    fa = RB(C->ebp); fb = 0x35u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43a420;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a41e;
L_43a415:
    WB(C->esi, 0x30u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    fa = RB(C->esi); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a415;
L_43a41e:
    ad = C->esi;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RB(ad); fb = 1u; fr = (fa + 1u) & 0xffu; fo = 24;
    WB(ad, fr);
L_43a420:
    fa = RB(C->edx); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a42d;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    ad = (u32)(C->ecx + 0x4u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a42d:
    C->ecx = 0xffffffffu;
    fa = C->eax; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    while (C->ecx != 0u) { fa = (C->eax & 0xffu); fb = RB(C->edi); fr = (fa - fb) & 0xffu; fo = 12; C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; if (fr == 0u) break; }
    C->ecx = (~C->ecx) & 0xffffffffu;
    fa = C->edi; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    C->eax = C->ecx;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    C->esi = C->edi;
    C->edi = C->edx;
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->eax;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a460(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a460u);
    C->eax = (u32)(C->esp + 0x4u);
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->ecx = C->esp;
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43a472u);
    cyb_f_43a4d0(C); if (C->ra != 0x43a472u) rt_badret(C, 0x43a472u);
    C->ecx = RD((u32)(C->esp + 0x10u));
    C->edx = RD((u32)(C->esp + 0xcu));
    C->eax = RD((u32)(C->esp + 0x8u));
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = 0x4c6d58u; PUSH(t0);
    t0 = 0x0u; PUSH(t0);
    t0 = 0x11u; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43a492u);
    cyb_f_43c5f0(C); if (C->ra != 0x43a492u) rt_badret(C, 0x43a492u);
    fa = C->esp; fb = 0x18u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(0x4c6d80u, C->eax);
    C->eax = 0x4c6d78u;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(0x4c6d84u, 0x4c6d5cu);
    C->ecx = SX8(RB(0x4c6d5au));
    C->edx = SX16(RW(0x4c6d58u));
    WD(0x4c6d78u, C->ecx);
    WD(0x4c6d7cu, C->edx);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a4d0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a4d0u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->ebx; PUSH(t0);
    C->edx = (C->edx & 0xffff0000u) | ((RW((u32)(C->eax + 0x6u))) & 0xffffu);
    t0 = C->esi; PUSH(t0);
    C->esi = (C->esi & 0xffff0000u) | (((C->edx & 0xffffu)) & 0xffffu);
    t0 = C->edi; PUSH(t0);
    fa = (C->esi & 0xffffu); fb = 0x7ff0u;
    fr = fa & fb; fo = 21;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    t0 = C->ebp; PUSH(t0);
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = (C->esi & 0xffffu);
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 41;
        C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    }
    C->ebx = 0x80000000u;
    fa = (C->edx & 0xffffu); fb = 0x8000u;
    fr = fa & fb; fo = 21;
    C->edx = (C->edx & 0xffff0000u) | ((fr) & 0xffffu);
    C->ecx = RD((u32)(C->eax + 0x4u));
    fa = C->ecx; fb = 0xfffffu;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    C->ebp = RD(C->eax);
    C->eax = (C->esi & 0xffffu);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a512;
    fa = C->eax; fb = 0x7ffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a537;
    fa = (C->esi & 0xffffu); fb = 0x3c00u;
    fr = (fa + fb) & 0xffffu; fo = 5;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    goto L_43a53b;
L_43a512:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a52e;
    fa = C->ebp; fb = C->ebp;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a52e;
    C->edi = RD((u32)(C->esp + 0x14u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WW((u32)(C->edi + 0x8u), (C->eax & 0xffffu));
    WD((u32)(C->edi + 0x4u), C->eax);
    WD(C->edi, C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a52e:
    fa = (C->esi & 0xffffu); fb = 0x3c01u;
    fr = (fa + fb) & 0xffffu; fo = 5;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    goto L_43a53b;
L_43a537:
    C->esi = (C->esi & 0xffff0000u) | ((0x7fffu) & 0xffffu);
L_43a53b:
    t1 = (0xbu) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ecx = fr;
    }
    C->edi = RD((u32)(C->esp + 0x14u));
    C->eax = C->ebp;
    t1 = (0x15u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    t1 = (0xbu) & 31u;
    if (t1) {
        t0 = C->ebp;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ebp = fr;
    }
    fa = C->ecx; fb = C->eax;
    fr = fa | fb; fo = 22;
    C->ecx = fr;
    fa = C->ecx; fb = C->ebx;
    fr = fa | fb; fo = 22;
    C->ecx = fr;
    WD(C->edi, C->ebp);
    fa = C->ecx; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    WD((u32)(C->edi + 0x4u), C->ecx);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a580;
L_43a55b:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = (C->esi & 0xffffu); fb = 1u; fr = (fa - 1u) & 0xffffu; fo = 29;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    C->eax = RD(C->edi);
    C->ebx = C->eax;
    C->ecx = RD((u32)(C->edi + 0x4u));
    fa = C->ebx; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->ebx = fr;
    fa = C->ecx; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    t1 = (0x1fu) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ebx = fr;
    }
    fa = C->eax; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->ebx; fb = C->ecx;
    fr = fa | fb; fo = 22;
    C->ebx = fr;
    WD(C->edi, C->eax);
    fa = C->ebx; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    WD((u32)(C->edi + 0x4u), C->ebx);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43a55b;
L_43a580:
    fa = (C->esi & 0xffffu); fb = (C->edx & 0xffffu);
    fr = fa | fb; fo = 21;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WW((u32)(C->edi + 0x8u), (C->esi & 0xffffu));
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43a590(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43a590u);
    t0 = C->ebp; PUSH(t0);
    C->ebp = C->esp;
    t0 = C->edi; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->ebp + 0xcu));
    C->edi = RD((u32)(C->ebp + 0x8u));
    C->ecx = RD((u32)(C->ebp + 0x10u));
    fa = C->edi; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43a5ae;
    C->eax = C->esi;
    fa = C->eax; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->edi; fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43a63c;
L_43a5ae:
    fa = C->edi; fb = 0x3u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a608;
    C->edx = C->ecx;
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    switch (C->edx) {
    case 0u: goto L_43a600;
    case 1u: goto L_43a5fc;
    case 2u: goto L_43a5ec;
    default: rt_fatal(C, 0x43a5c0u);
    }
L_43a5ec:
    C->eax = (C->eax & 0xffff0000u) | ((RW(C->esi)) & 0xffffu);
    WW(C->edi, (C->eax & 0xffffu));
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a5fc:
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    WB(C->edi, (C->eax & 0xffu));
L_43a600:
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a608:
    fa = C->ecx; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43a630;
    C->edx = C->edi;
    fa = C->edx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edx = fr;
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    fa = C->ecx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    C->eax = C->ecx;
    C->ecx = C->edx;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->ecx = C->eax;
    fa = C->eax; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    switch (C->eax) {
    case 0u: goto L_43a600;
    case 1u: goto L_43a5fc;
    case 2u: goto L_43a5ec;
    default: rt_fatal(C, 0x43a626u);
    }
L_43a630:
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a63c:
    C->df = 1;
    fa = C->esi; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->edi; fb = C->ecx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = C->edi; fb = 0x3u;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43a6a8;
    C->edx = C->ecx;
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    fa = C->esi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    fa = C->edi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    switch (C->edx) {
    case 0u: goto L_43a69e;
    case 1u: goto L_43a698;
    case 2u: goto L_43a688;
    default: rt_fatal(C, 0x43a659u);
    }
L_43a688:
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->esi + 0x2u))) & 0xffffu);
    WW((u32)(C->edi + 0x2u), (C->eax & 0xffffu));
    C->df = 0;
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a698:
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esi + 0x3u))) & 0xffu);
    WB((u32)(C->edi + 0x3u), (C->eax & 0xffu));
L_43a69e:
    C->df = 0;
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43a6a8:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->edi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->edi = fr;
    fa = C->ecx; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43a6d4;
    fa = C->edx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edx = fr;
    fa = C->edx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    fa = C->ecx; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    C->eax = C->ecx;
    C->ecx = C->edx;
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->ecx = C->eax;
    fa = C->eax; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->esi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    fa = C->edi; fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, RD(C->esi)); C->esi += (C->df ? (u32)(0u - 4u) : 4u); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    switch (C->eax) {
    case 0u: goto L_43a69e;
    case 1u: goto L_43a698;
    case 2u: goto L_43a688;
    default: rt_fatal(C, 0x43a6ccu);
    }
L_43a6d4:
    while (C->ecx != 0u) { WB(C->edi, RB(C->esi)); C->esi += (C->df ? (u32)(0u - 1u) : 1u); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
    C->df = 0;
    C->eax = RD((u32)(C->ebp + 0x8u));
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43ba30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43ba30u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x10u));
    t0 = C->edi; PUSH(t0);
    fa = C->esi; fb = RD((u32)(C->esp + 0x10u));
    fc = imul_ovf32(fa, fb); fr = (fa * fb) & 0xffffffffu; fo = 54;
    C->esi = fr;
    fa = C->esi; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43ba52;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43ba4d;
    fa = C->esi; fb = 0xfu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->esi; fb = 0xfffffff0u;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    goto L_43ba52;
L_43ba4d:
    C->esi = 0x10u;
L_43ba52:
    C->ebx = RD(0x4ea2b0u);
L_43ba58:
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = C->esi; fb = 0xffffffe0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43ba9e;
    fa = RD(0x4bedacu); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43ba8d;
    C->eax = C->esi;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    t0 = C->eax; PUSH(t0);
    PUSH(0x43ba72u);
    cyb_f_437d80(C); if (C->ra != 0x43ba72u) rt_badret(C, 0x43ba72u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->edx = C->eax;
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43ba91;
    C->edi = C->edx;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = C->esi;
    t1 = (0x2u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    while (C->ecx != 0u) { WD(C->edi, C->eax); C->edi += (C->df ? (u32)(0u - 4u) : 4u); C->ecx--; }
    C->ecx = C->esi;
    fa = C->ecx; fb = 0x3u;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    while (C->ecx != 0u) { WB(C->edi, (C->eax & 0xffu)); C->edi += (C->df ? (u32)(0u - 1u) : 1u); C->ecx--; }
L_43ba8d:
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43babe;
L_43ba91:
    t0 = C->esi; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x8u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    ad = C->ebx; PUSH(0x43ba9cu);
    call_ind(C, ad); if (C->ra != 0x43ba9cu) rt_badret(C, 0x43ba9cu);
    C->edx = C->eax;
L_43ba9e:
    fa = C->edx; fb = C->edx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43babe;
    fa = RD(0x4bedb0u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43babe;
    t0 = C->esi; PUSH(t0);
    PUSH(0x43bab1u);
    cyb_f_438250(C); if (C->ra != 0x43bab1u) rt_badret(C, 0x43bab1u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43ba58;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43babe:
    C->eax = C->edx;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bad0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bad0u);
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = RD(0x4bf2e0u); fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bb1f;
    t0 = 0x43ece8u; PUSH(t0);
    PUSH(0x43bae8u);
    imp_call(C, 0x4ea2d8u); if (C->ra != 0x43bae8u) rt_badret(C, 0x43bae8u);
    C->edi = C->eax;
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bb5c;
    t0 = 0x43ecdcu; PUSH(t0);
    C->ebx = RD(0x4ea2e4u);
    t0 = C->edi; PUSH(t0);
    ad = C->ebx; PUSH(0x43bafcu);
    call_ind(C, ad); if (C->ra != 0x43bafcu) rt_badret(C, 0x43bafcu);
    WD(0x4bf2e0u, C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bb5c;
    t0 = 0x43ecccu; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    ad = C->ebx; PUSH(0x43bb0du);
    call_ind(C, ad); if (C->ra != 0x43bb0du) rt_badret(C, 0x43bb0du);
    t0 = 0x43ecb8u; PUSH(t0);
    WD(0x4bf2e4u, C->eax);
    t0 = C->edi; PUSH(t0);
    ad = C->ebx; PUSH(0x43bb1au);
    call_ind(C, ad); if (C->ra != 0x43bb1au) rt_badret(C, 0x43bb1au);
    WD(0x4bf2e8u, C->eax);
L_43bb1f:
    C->eax = RD(0x4bf2e4u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bb2c;
    ad = C->eax; PUSH(0x43bb2au);
    call_ind(C, ad); if (C->ra != 0x43bb2au) rt_badret(C, 0x43bb2au);
    C->esi = C->eax;
L_43bb2c:
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bb42;
    fa = RD(0x4bf2e8u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bb42;
    t0 = C->esi; PUSH(t0);
    ad = RD(0x4bf2e8u); PUSH(0x43bb40u);
    call_ind(C, ad); if (C->ra != 0x43bb40u) rt_badret(C, 0x43bb40u);
    C->esi = C->eax;
L_43bb42:
    C->eax = RD((u32)(C->esp + 0x18u));
    C->ecx = RD((u32)(C->esp + 0x14u));
    C->edx = RD((u32)(C->esp + 0x10u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    ad = RD(0x4bf2e0u); PUSH(0x43bb58u);
    call_ind(C, ad); if (C->ra != 0x43bb58u) rt_badret(C, 0x43bb58u);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43bb5c:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bb70(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bb70u);
    goto L_43bb80;
L_43bb80:
    t0 = 0x43bc00u; PUSH(t0);
    PUSH(0x43bb8au);
    cyb_f_43d3d0(C); if (C->ra != 0x43bb8au) rt_badret(C, 0x43bb8au);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = 0x43bba0u; PUSH(t0);
    PUSH(0x43bb98u);
    imp_call(C, 0x4ea23cu); if (C->ra != 0x43bb98u) rt_badret(C, 0x43bb98u);
    WD(0x4c6d88u, C->eax);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bba0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bba0u);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x8u));
    C->eax = RD(C->esi);
    fa = RD(C->eax); fb = 0xe06d7363u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bbcc;
    fa = RD((u32)(C->eax + 0x10u)); fb = 0x3u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bbcc;
    fa = RD((u32)(C->eax + 0x14u)); fb = 0x19930520u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bbcc;
    PUSH(0x43bbc3u);
    cyb_f_439bf0(C); if (C->ra != 0x43bbc3u) rt_badret(C, 0x43bbc3u);
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 8u; return;
L_43bbcc:
    fa = RD(0x4c6d88u); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bbf2;
    C->eax = RD(0x4c6d88u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43bbe0u);
    cyb_f_43bc50(C); if (C->ra != 0x43bbe0u) rt_badret(C, 0x43bbe0u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bbf2;
    t0 = C->esi; PUSH(t0);
    ad = RD(0x4c6d88u); PUSH(0x43bbeeu);
    call_ind(C, ad); if (C->ra != 0x43bbeeu) rt_badret(C, 0x43bbeeu);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 8u; return;
L_43bbf2:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 8u; return;
}

void cyb_f_43bc00(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bc00u);
    C->eax = RD(0x4c6d88u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43bc0cu);
    imp_call(C, 0x4ea23cu); if (C->ra != 0x43bc0cu) rt_badret(C, 0x43bc0cu);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bc10(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bc10u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->esi; PUSH(t0);
    C->esi = 0x1u;
    t0 = C->eax; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0xcu));
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43bc26u);
    imp_call(C, 0x4ea238u); if (C->ra != 0x43bc26u) rt_badret(C, 0x43bc26u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bc2c;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43bc2c:
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bc30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bc30u);
    C->eax = RD((u32)(C->esp + 0x8u));
    t0 = C->esi; PUSH(t0);
    C->esi = 0x1u;
    t0 = C->eax; PUSH(t0);
    C->ecx = RD((u32)(C->esp + 0xcu));
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43bc46u);
    imp_call(C, 0x4ea234u); if (C->ra != 0x43bc46u) rt_badret(C, 0x43bc46u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bc4c;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43bc4c:
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bc50(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bc50u);
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->esi; PUSH(t0);
    C->esi = 0x1u;
    t0 = C->eax; PUSH(t0);
    PUSH(0x43bc61u);
    imp_call(C, 0x4ea230u); if (C->ra != 0x43bc61u) rt_badret(C, 0x43bc61u);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bc67;
    C->esi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43bc67:
    C->eax = C->esi;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bc90(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bc90u);
    t0 = C->esi; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD((u32)(C->esp + 0xcu));
    C->ecx = RD((u32)(C->esp + 0x8u));
    C->esi = (u32)(C->ecx + C->edx);
    fa = C->ecx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43bca6;
    fa = C->edx; fb = C->esi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43bcab;
L_43bca6:
    C->eax = 0x1u;
L_43bcab:
    C->ecx = RD((u32)(C->esp + 0x10u));
    WD(C->ecx, C->esi);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bcc0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bcc0u);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    C->edi = RD((u32)(C->esp + 0x10u));
    t0 = C->esi; PUSH(t0);
    C->eax = RD(C->edi);
    t0 = C->eax; PUSH(t0);
    C->ecx = RD(C->esi);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43bcd6u);
    cyb_f_43bc90(C); if (C->ra != 0x43bcd6u) rt_badret(C, 0x43bcd6u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bcf5;
    C->eax = (u32)(C->esi + 0x4u);
    t0 = C->eax; PUSH(t0);
    t0 = 0x1u; PUSH(t0);
    C->ecx = RD(C->eax);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43bcebu);
    cyb_f_43bc90(C); if (C->ra != 0x43bcebu) rt_badret(C, 0x43bcebu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bcf5;
    ad = (u32)(C->esi + 0x8u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_43bcf5:
    C->eax = (u32)(C->esi + 0x4u);
    C->ecx = RD((u32)(C->edi + 0x4u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    C->edx = RD(C->eax);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43bd05u);
    cyb_f_43bc90(C); if (C->ra != 0x43bd05u) rt_badret(C, 0x43bd05u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bd0f;
    ad = (u32)(C->esi + 0x8u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_43bd0f:
    C->ecx = RD((u32)(C->esi + 0x8u));
    fa = C->esi; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    t0 = C->esi; PUSH(t0);
    C->eax = RD((u32)(C->edi + 0x8u));
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43bd20u);
    cyb_f_43bc90(C); if (C->ra != 0x43bd20u) rt_badret(C, 0x43bd20u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bd30(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bd30u);
    C->edx = RD((u32)(C->esp + 0x4u));
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->eax = RD(C->edx);
    C->edi = C->eax;
    C->ecx = RD((u32)(C->edx + 0x4u));
    fa = C->edi; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->edi = fr;
    C->esi = C->ecx;
    t1 = (0x1fu) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->edi = fr;
    }
    fa = C->esi; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->esi = fr;
    t1 = (0x1fu) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->esi = fr;
    }
    fa = C->eax; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    WD(C->edx, C->eax);
    C->eax = C->ecx*2u;
    fa = C->eax; fb = C->edi;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(C->edx + 0x4u), C->eax);
    C->eax = RD((u32)(C->edx + 0x8u));
    fa = C->eax; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = C->eax; fb = C->esi;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    WD((u32)(C->edx + 0x8u), C->eax);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bd70(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bd70u);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0xcu));
    C->ecx = RD((u32)(C->esi + 0x8u));
    C->eax = RD((u32)(C->esi + 0x4u));
    C->edx = C->ecx;
    C->edi = C->eax;
    t1 = (0x1u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    fa = C->edx; fb = 0x1u;
    fr = fa & fb; fo = 22;
    C->edx = fr;
    t1 = (0x1fu) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    fa = C->edi; fb = 0x1u;
    fr = fa & fb; fo = 22;
    C->edi = fr;
    t1 = (0x1fu) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edi = fr;
    }
    WD((u32)(C->esi + 0x8u), C->ecx);
    t1 = (0x1u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    fa = C->eax; fb = C->edx;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    WD((u32)(C->esi + 0x4u), C->eax);
    C->eax = RD(C->esi);
    t1 = (0x1u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    fa = C->eax; fb = C->edi;
    fr = fa | fb; fo = 22;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD(C->esi, C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bdb0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bdb0u);
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x20u));
    t0 = C->edi; PUSH(t0);
    C->edi = (C->edi & 0xffff0000u) | ((0x404eu) & 0xffffu);
    t0 = C->ebp; PUSH(t0);
    C->ebx = RD((u32)(C->esp + 0x24u));
    WD(C->esi, 0x0u);
    WD((u32)(C->esi + 0x4u), 0x0u);
    WD((u32)(C->esi + 0x8u), 0x0u);
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43be48;
    C->ebp = RD((u32)(C->esp + 0x20u));
L_43bddf:
    C->ecx = (u32)(C->esp + 0x10u);
    C->eax = RD(C->esi);
    C->edx = RD((u32)(C->esi + 0x4u));
    t0 = C->esi; PUSH(t0);
    WD(C->ecx, C->eax);
    C->eax = RD((u32)(C->esi + 0x8u));
    WD((u32)(C->ecx + 0x4u), C->edx);
    WD((u32)(C->ecx + 0x8u), C->eax);
    PUSH(0x43bdf9u);
    cyb_f_43bd30(C); if (C->ra != 0x43bdf9u) rt_badret(C, 0x43bdf9u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    t0 = C->esi; PUSH(t0);
    PUSH(0x43be04u);
    cyb_f_43bd30(C); if (C->ra != 0x43be04u) rt_badret(C, 0x43be04u);
    C->ecx = (u32)(C->esp + 0x14u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43be12u);
    cyb_f_43bcc0(C); if (C->ra != 0x43be12u) rt_badret(C, 0x43be12u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->esi; PUSH(t0);
    PUSH(0x43be1bu);
    cyb_f_43bd30(C); if (C->ra != 0x43be1bu) rt_badret(C, 0x43be1bu);
    C->ecx = SX8(RB((u32)(C->ebp + 0xffffffffu)));
    WD((u32)(C->esp + 0x18u), 0x0u);
    WD((u32)(C->esp + 0x1cu), 0x0u);
    WD((u32)(C->esp + 0x14u), C->ecx);
    C->ecx = (u32)(C->esp + 0x14u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43be41u);
    cyb_f_43bcc0(C); if (C->ra != 0x43be41u) rt_badret(C, 0x43be41u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bddf;
L_43be48:
    fa = RD((u32)(C->esi + 0x8u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43be75;
L_43be4e:
    fa = (C->edi & 0xffffu); fb = 0x10u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    C->edi = (C->edi & 0xffff0000u) | ((fr) & 0xffffu);
    C->edx = RD((u32)(C->esi + 0x4u));
    C->ecx = C->edx;
    C->eax = RD(C->esi);
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ecx = fr;
    }
    C->ebx = C->eax;
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    WD((u32)(C->esi + 0x8u), C->ecx);
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->ebx;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->ebx = fr;
    }
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->eax = fr;
    }
    fa = C->edx; fb = C->ebx;
    fr = fa | fb; fo = 22;
    C->edx = fr;
    WD((u32)(C->esi + 0x4u), C->edx);
    WD(C->esi, C->eax);
    fa = C->ecx; fb = C->ecx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43be4e;
L_43be75:
    fa = RB((u32)(C->esi + 0x9u)); fb = 0x80u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43be8c;
L_43be7b:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = (C->edi & 0xffffu); fb = 1u; fr = (fa - 1u) & 0xffffu; fo = 29;
    C->edi = (C->edi & 0xffff0000u) | ((fr) & 0xffffu);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43be83u);
    cyb_f_43bd30(C); if (C->ra != 0x43be83u) rt_badret(C, 0x43be83u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RB((u32)(C->esi + 0x9u)); fb = 0x80u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43be7b;
L_43be8c:
    WW((u32)(C->esi + 0xau), (C->edi & 0xffffu));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43bea0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43bea0u);
    fa = C->esp; fb = 0x54u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    WD((u32)(C->esp + 0x20u), 0x1u);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->ebp = (u32)(C->esp + 0x3cu);
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WW((u32)(C->esp + 0x12u), (C->edi & 0xffffu));
    WD((u32)(C->esp + 0x14u), C->edi);
    WD((u32)(C->esp + 0x20u), C->edi);
    WD((u32)(C->esp + 0x30u), C->edi);
    WD((u32)(C->esp + 0x2cu), C->edi);
    WD((u32)(C->esp + 0x34u), C->edi);
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->esi = RD((u32)(C->esp + 0x70u));
    WD((u32)(C->esp + 0x38u), C->edi);
    WD((u32)(C->esp + 0x1cu), C->edi);
    WD((u32)(C->esp + 0x24u), C->edi);
    WD((u32)(C->esp + 0x18u), C->esi);
L_43bee4:
    C->eax = (C->eax & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fa = (C->eax & 0xffu); fb = 0x20u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bef6;
    fa = (C->eax & 0xffu); fb = 0x9u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bef6;
    fa = (C->eax & 0xffu); fb = 0xau;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bef6;
    fa = (C->eax & 0xffu); fb = 0xdu;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bef9;
L_43bef6:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_43bee4;
L_43bef9:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = C->ecx; fb = 0xbu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43c355;
    switch (C->ecx) {
    case 0u: goto L_43bf0c;
    case 1u: goto L_43bf75;
    case 2u: goto L_43bfe0;
    case 3u: goto L_43c026;
    case 4u: goto L_43c0c5;
    case 5u: goto L_43c16c;
    case 6u: goto L_43c1bd;
    case 7u: goto L_43c21e;
    case 8u: goto L_43c252;
    case 9u: goto L_43c283;
    case 10u: goto L_43c355;
    case 11u: goto L_43c310;
    case 12u: goto L_43bfc1;
    case 13u: goto L_43bfc1;
    case 14u: goto L_43bfcc;
    case 15u: goto L_43bfd6;
    case 16u: goto L_43bfd6;
    case 17u: goto L_43c34f;
    default: rt_fatal(C, 0x43bf05u);
    }
L_43bf0c:
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43bf20;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43bf20;
    C->ecx = 0x3u;
    goto L_43c354;
L_43bf20:
    fa = RB(0x4be3b0u); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bf32;
    C->ecx = 0x5u;
    goto L_43c355;
L_43bf32:
    C->eax = SX8((C->ebx & 0xffu));
    fa = C->eax; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bf49;
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bf5a;
    fa = C->eax; fb = 0x30u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43bf6b;
    goto L_43c34f;
L_43bf49:
    WW((u32)(C->esp + 0x12u), 0x0u);
    C->ecx = 0x2u;
    goto L_43c355;
L_43bf5a:
    WW((u32)(C->esp + 0x12u), 0x8000u);
    C->ecx = 0x2u;
    goto L_43c355;
L_43bf6b:
    C->ecx = 0x1u;
    goto L_43c355;
L_43bf75:
    WD((u32)(C->esp + 0x20u), 0x1u);
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43bf91;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43bf91;
    C->ecx = 0x3u;
    goto L_43c354;
L_43bf91:
    fa = RB(0x4be3b0u); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bfa3;
    C->ecx = 0x4u;
    goto L_43c355;
L_43bfa3:
    C->ecx = SX8((C->ebx & 0xffu));
    fa = C->ecx; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    fa = C->ecx; fb = 0x3au;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43c34f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->ecx + 0x43c510u))) & 0xffu);
    switch (C->eax) {
    case 0u: goto L_43bfc1;
    case 1u: goto L_43bfc1;
    case 2u: goto L_43bfcc;
    case 3u: goto L_43bfd6;
    case 4u: goto L_43bfd6;
    case 5u: goto L_43c34f;
    default: rt_fatal(C, 0x43bfbau);
    }
L_43bfc1:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    C->ecx = 0xbu;
    goto L_43c355;
L_43bfcc:
    C->ecx = 0x1u;
    goto L_43c355;
L_43bfd6:
    C->ecx = 0x6u;
    goto L_43c355;
L_43bfe0:
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43bff4;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43bff4;
    C->ecx = 0x3u;
    goto L_43c354;
L_43bff4:
    fa = RB(0x4be3b0u); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c006;
    C->ecx = 0x5u;
    goto L_43c355;
L_43c006:
    C->eax = SX8((C->ebx & 0xffu));
    fa = C->eax; fb = 0x30u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c01c;
    C->ecx = 0xau;
    C->esi = RD((u32)(C->esp + 0x18u));
    goto L_43c355;
L_43c01c:
    C->ecx = 0x1u;
    goto L_43c355;
L_43c026:
    WD((u32)(C->esp + 0x20u), 0x1u);
L_43c02e:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c048;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c043u);
    cyb_f_435d00(C); if (C->ra != 0x43c043u) rt_badret(C, 0x43c043u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c05b;
L_43c048:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_43c05b:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c080;
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x19u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c077;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ebx = (C->ebx & 0xffffff00u) | ((fr) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    ad = (u32)(C->esp + 0x14u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    WB((u32)(C->ebp + 0xffffffffu), (C->ebx & 0xffu));
    C->ebx = (C->ebx & 0xffffff00u) | ((RB((u32)(C->esi + 0xffffffffu))) & 0xffu);
    goto L_43c02e;
L_43c077:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    goto L_43c02e;
L_43c080:
    fa = RB(0x4be3b0u); fb = (C->ebx & 0xffu);
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c092;
    C->ecx = 0x4u;
    goto L_43c355;
L_43c092:
    C->ecx = SX8((C->ebx & 0xffu));
    fa = C->ecx; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    fa = C->ecx; fb = 0x3au;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43c34f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->ecx + 0x43c560u))) & 0xffu);
    switch (C->eax) {
    case 0u: goto L_43c0b0;
    case 1u: goto L_43c0b0;
    case 2u: goto L_43c0bb;
    case 3u: goto L_43c0bb;
    case 4u: goto L_43c34f;
    default: rt_fatal(C, 0x43c0a9u);
    }
L_43c0b0:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    C->ecx = 0xbu;
    goto L_43c355;
L_43c0bb:
    C->ecx = 0x6u;
    goto L_43c355;
L_43c0c5:
    WD((u32)(C->esp + 0x20u), 0x1u);
    WD((u32)(C->esp + 0x30u), 0x1u);
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c0ed;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c0ed;
L_43c0e1:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c0e1;
L_43c0ed:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c107;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c102u);
    cyb_f_435d00(C); if (C->ra != 0x43c102u) rt_badret(C, 0x43c102u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c11a;
L_43c107:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_43c11a:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c139;
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x19u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c134;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ebx = (C->ebx & 0xffffff00u) | ((fr) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebp = fr;
    ad = (u32)(C->esp + 0x14u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    WB((u32)(C->ebp + 0xffffffffu), (C->ebx & 0xffu));
L_43c134:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_43c0ed;
L_43c139:
    C->ecx = SX8((C->ebx & 0xffu));
    fa = C->ecx; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    fa = C->ecx; fb = 0x3au;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43c34f;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->ecx + 0x43c5b0u))) & 0xffu);
    switch (C->eax) {
    case 0u: goto L_43c157;
    case 1u: goto L_43c157;
    case 2u: goto L_43c162;
    case 3u: goto L_43c162;
    case 4u: goto L_43c34f;
    default: rt_fatal(C, 0x43c150u);
    }
L_43c157:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    C->ecx = 0xbu;
    goto L_43c355;
L_43c162:
    C->ecx = 0x6u;
    goto L_43c355;
L_43c16c:
    WD((u32)(C->esp + 0x30u), 0x1u);
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c18e;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c189u);
    cyb_f_435d00(C); if (C->ra != 0x43c189u) rt_badret(C, 0x43c189u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c1a1;
L_43c18e:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_43c1a1:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c1af;
    C->ecx = 0x4u;
    goto L_43c354;
L_43c1af:
    C->ecx = 0xau;
    C->esi = RD((u32)(C->esp + 0x18u));
    goto L_43c355;
L_43c1bd:
    C->eax = (u32)(C->esi + 0xfffffffeu);
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    WD((u32)(C->esp + 0x18u), C->eax);
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43c1d8;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43c1d8;
    C->ecx = 0x9u;
    goto L_43c354;
L_43c1d8:
    C->eax = SX8((C->ebx & 0xffu));
    fa = C->eax; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c1f8;
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c202;
    fa = C->eax; fb = 0x30u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c214;
    C->ecx = 0xau;
    C->esi = RD((u32)(C->esp + 0x18u));
    goto L_43c355;
L_43c1f8:
    C->ecx = 0x7u;
    goto L_43c355;
L_43c202:
    WD((u32)(C->esp + 0x28u), 0xffffffffu);
    C->ecx = 0x7u;
    goto L_43c355;
L_43c214:
    C->ecx = 0x8u;
    goto L_43c355;
L_43c21e:
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43c232;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43c232;
    C->ecx = 0x9u;
    goto L_43c354;
L_43c232:
    C->eax = SX8((C->ebx & 0xffu));
    fa = C->eax; fb = 0x30u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c248;
    C->ecx = 0xau;
    C->esi = RD((u32)(C->esp + 0x18u));
    goto L_43c355;
L_43c248:
    C->ecx = 0x8u;
    goto L_43c355;
L_43c252:
    WD((u32)(C->esp + 0x2cu), 0x1u);
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c267;
L_43c25f:
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    fa = (C->ebx & 0xffu); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c25f;
L_43c267:
    fa = (C->ebx & 0xffu); fb = 0x31u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43c34f;
    fa = (C->ebx & 0xffu); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43c34f;
    C->ecx = 0x9u;
    goto L_43c354;
L_43c283:
    WD((u32)(C->esp + 0x2cu), 0x1u);
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
L_43c28d:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c2a7;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c2a2u);
    cyb_f_435d00(C); if (C->ra != 0x43c2a2u) rt_badret(C, 0x43c2a2u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c2ba;
L_43c2a7:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_43c2ba:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c2da;
    C->eax = (u32)(C->edi + C->edi*4u);
    C->ecx = SX8((C->ebx & 0xffu));
    C->edi = (u32)(C->ecx + C->eax*2u + 0xffffffd0u);
    fa = C->edi; fb = 0x1450u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43c2d5;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_43c28d;
L_43c2d5:
    C->edi = 0x1451u;
L_43c2da:
    fa = RD(0x4be3acu); fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c2f4;
    t0 = 0x4u; PUSH(t0);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c2efu);
    cyb_f_435d00(C); if (C->ra != 0x43c2efu) rt_badret(C, 0x43c2efu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c307;
L_43c2f4:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD(0x4be1a0u);
    C->ecx = (C->ecx & 0xffffff00u) | (((C->ebx & 0xffu)) & 0xffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edx + C->ecx*2u))) & 0xffffu);
    fa = C->eax; fb = 0x4u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
L_43c307:
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c34f;
    C->ebx = (C->ebx & 0xffffff00u) | ((RB(C->esi)) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    goto L_43c2da;
L_43c310:
    fa = RD((u32)(C->esp + 0x80u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c34f;
    C->eax = (u32)(C->esi + 0xffffffffu);
    WD((u32)(C->esp + 0x18u), C->eax);
    C->eax = SX8((C->ebx & 0xffu));
    fa = C->eax; fb = 0x2bu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c339;
    fa = C->eax; fb = 0x2du;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c340;
    C->ecx = 0xau;
    C->esi = RD((u32)(C->esp + 0x18u));
    goto L_43c355;
L_43c339:
    C->ecx = 0x7u;
    goto L_43c355;
L_43c340:
    WD((u32)(C->esp + 0x28u), 0xffffffffu);
    C->ecx = 0x7u;
    goto L_43c355;
L_43c34f:
    C->ecx = 0xau;
L_43c354:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
L_43c355:
    fa = C->ecx; fb = 0xau;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43bef9;
    C->eax = RD((u32)(C->esp + 0x6cu));
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD(C->eax, C->esi);
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c440;
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x18u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43c38e;
    fa = RB((u32)(C->esp + 0x53u)); fb = 0x5u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43c381;
    ad = (u32)(C->esp + 0x53u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RB(ad); fb = 1u; fr = (fa + 1u) & 0xffu; fo = 24;
    WB(ad, fr);
L_43c381:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    WD((u32)(C->esp + 0x14u), 0x18u);
L_43c38e:
    fa = RD((u32)(C->esp + 0x14u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c434;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c3af;
L_43c3a0:
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    ad = (u32)(C->esp + 0x14u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    ad = (u32)(C->esp + 0x1cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = RB(C->ebp); fb = 0x0u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c3a0;
L_43c3af:
    C->eax = (u32)(C->esp + 0x58u);
    C->ecx = RD((u32)(C->esp + 0x14u));
    C->edx = (u32)(C->esp + 0x3cu);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43c3c3u);
    cyb_f_43bdb0(C); if (C->ra != 0x43c3c3u) rt_badret(C, 0x43c3c3u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RD((u32)(C->esp + 0x28u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43c3cf;
    fa = C->edi; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edi = fr;
L_43c3cf:
    fa = C->edi; fb = RD((u32)(C->esp + 0x1cu));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = RD((u32)(C->esp + 0x2cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c3de;
    fa = C->edi; fb = RD((u32)(C->esp + 0x78u));
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
L_43c3de:
    fa = RD((u32)(C->esp + 0x30u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c3e9;
    fa = C->edi; fb = RD((u32)(C->esp + 0x7cu));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->edi = fr;
L_43c3e9:
    fa = C->edi; fb = 0x1450u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c3fb;
    WD((u32)(C->esp + 0x34u), 0x1u);
    goto L_43c440;
L_43c3fb:
    fa = C->edi; fb = 0xffffebb0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43c40d;
    WD((u32)(C->esp + 0x38u), 0x1u);
    goto L_43c440;
L_43c40d:
    C->eax = RD((u32)(C->esp + 0x74u));
    C->ecx = (u32)(C->esp + 0x58u);
    t0 = C->eax; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c41du);
    cyb_f_43d8b0(C); if (C->ra != 0x43c41du) rt_badret(C, 0x43c41du);
    C->esi = (C->esi & 0xffff0000u) | ((RW((u32)(C->esp + 0x64u))) & 0xffffu);
    C->ecx = RD((u32)(C->esp + 0x66u));
    C->edi = (C->edi & 0xffff0000u) | ((RW((u32)(C->esp + 0x6eu))) & 0xffffu);
    C->edx = RD((u32)(C->esp + 0x6au));
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43c452;
L_43c434:
    C->esi = (C->esi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edi = (C->edi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    goto L_43c452;
L_43c440:
    C->esi = (C->esi & 0xffff0000u) | ((RW((u32)(C->esp + 0x3cu))) & 0xffffu);
    C->ecx = RD((u32)(C->esp + 0x3cu));
    C->edi = (C->edi & 0xffff0000u) | ((RW((u32)(C->esp + 0x3cu))) & 0xffffu);
    C->edx = RD((u32)(C->esp + 0x3cu));
L_43c452:
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c46d;
    C->esi = (C->esi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edi = (C->edi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->esp + 0x24u), 0x4u);
    goto L_43c4a5;
L_43c46d:
    fa = RD((u32)(C->esp + 0x34u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c48c;
    C->edi = (C->edi & 0xffff0000u) | ((0x7fffu) & 0xffffu);
    C->edx = 0x80000000u;
    C->esi = (C->esi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->esp + 0x24u), 0x2u);
    goto L_43c4a5;
L_43c48c:
    fa = RD((u32)(C->esp + 0x38u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c4a5;
    C->esi = (C->esi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->edx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edi = (C->edi & 0xffff0000u) | ((0u) & 0xffffu);
    fo = 21; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->esp + 0x24u), 0x1u);
L_43c4a5:
    fa = (C->edi & 0xffffu); fb = RW((u32)(C->esp + 0x12u));
    fr = fa | fb; fo = 21;
    C->edi = (C->edi & 0xffff0000u) | ((fr) & 0xffffu);
    C->eax = RD((u32)(C->esp + 0x68u));
    WW(C->eax, (C->esi & 0xffffu));
    WD((u32)(C->eax + 0x2u), C->ecx);
    WW((u32)(C->eax + 0xau), (C->edi & 0xffffu));
    WD((u32)(C->eax + 0x6u), C->edx);
    C->eax = RD((u32)(C->esp + 0x24u));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x54u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}
