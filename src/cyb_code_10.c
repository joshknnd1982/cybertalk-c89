/* Machine-generated from the original CyberTalk engine by tools/gen_all.py.
 * Do not edit by hand. */
/* translated engine code, part 10 of 10 */
#define CYB_NEED_CC_CF
#define CYB_NEED_CC_EVAL
#define CYB_NEED_IMUL_OVF32
#include "cyb_ops.h"
#include "cyb_code.h"

void cyb_f_43c5f0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43c5f0u);
    fa = C->esp; fb = 0x28u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->eax = 0xccu;
    WB((u32)(C->esp + 0x10u), (C->eax & 0xffu));
    t0 = C->ebx; PUSH(t0);
    WB((u32)(C->esp + 0x15u), (C->eax & 0xffu));
    t0 = C->esi; PUSH(t0);
    WB((u32)(C->esp + 0x1au), (C->eax & 0xffu));
    t0 = C->edi; PUSH(t0);
    WB((u32)(C->esp + 0x1fu), (C->eax & 0xffu));
    t0 = C->ebp; PUSH(t0);
    WB((u32)(C->esp + 0x24u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x25u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x26u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x27u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x28u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x29u), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x2au), 0xfbu);
    WB((u32)(C->esp + 0x2bu), 0x3fu);
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->esp + 0x44u))) & 0xffffu);
    C->edi = RD((u32)(C->esp + 0x50u));
    WD((u32)(C->esp + 0x1cu), 0x1u);
    fa = (C->eax & 0xffffu); fb = 0x8000u;
    fr = fa & fb; fo = 21;
    C->eax = (C->eax & 0xffff0000u) | ((fr) & 0xffffu);
    C->ecx = (C->ecx & 0xffff0000u) | ((RW((u32)(C->esp + 0x44u))) & 0xffffu);
    fa = (C->ecx & 0xffffu); fb = 0x7fffu;
    fr = fa & fb; fo = 21;
    C->ecx = (C->ecx & 0xffff0000u) | ((fr) & 0xffffu);
    fa = (C->eax & 0xffffu); fb = (C->eax & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c658;
    WB((u32)(C->edi + 0x2u), 0x2du);
    goto L_43c65c;
L_43c658:
    WB((u32)(C->edi + 0x2u), 0x20u);
L_43c65c:
    fa = (C->ecx & 0xffffu); fb = (C->ecx & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c691;
    fa = RD((u32)(C->esp + 0x40u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c691;
    fa = RD((u32)(C->esp + 0x3cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c691;
    WB((u32)(C->edi + 0x2u), 0x20u);
    WW(C->edi, 0x0u);
    C->eax = 0x1u;
    WB((u32)(C->edi + 0x3u), 0x1u);
    WB((u32)(C->edi + 0x4u), 0x30u);
    WB((u32)(C->edi + 0x5u), 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43c691:
    fa = (C->ecx & 0xffffu); fb = 0x7fffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c78e;
    fa = RD((u32)(C->esp + 0x40u)); fb = 0x80000000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WW(C->edi, 0x1u);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c6b2;
    fa = RD((u32)(C->esp + 0x3cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c6e7;
L_43c6b2:
    fa = RB((u32)(C->esp + 0x43u)); fb = 0x40u;
    fr = fa & fb; fo = 20;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c6e7;
    C->eax = RD(0x43ed0cu);
    C->ecx = 0x43ed0cu;
    C->edx = (u32)(C->edi + 0x4u);
    WD((u32)(C->esp + 0x1cu), 0x0u);
    WD(C->edx, C->eax);
    C->ebx = (C->ebx & 0xffff0000u) | ((RW((u32)(C->ecx + 0x4u))) & 0xffffu);
    WW((u32)(C->edx + 0x4u), (C->ebx & 0xffffu));
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->ecx + 0x6u))) & 0xffu);
    WB((u32)(C->edx + 0x6u), (C->ecx & 0xffu));
    WB((u32)(C->edi + 0x3u), 0x6u);
    goto L_43c94b;
L_43c6e7:
    fa = (C->eax & 0xffffu); fb = (C->eax & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c726;
    fa = RD((u32)(C->esp + 0x40u)); fb = 0xc0000000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c726;
    fa = RD((u32)(C->esp + 0x3cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c726;
    C->ecx = RD(0x43ed04u);
    C->eax = 0x43ed04u;
    C->edx = (u32)(C->edi + 0x4u);
    WD((u32)(C->esp + 0x1cu), 0x0u);
    WD(C->edx, C->ecx);
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->eax + 0x4u))) & 0xffffu);
    WW((u32)(C->edx + 0x4u), (C->eax & 0xffffu));
    WB((u32)(C->edi + 0x3u), 0x5u);
    goto L_43c94b;
L_43c726:
    fa = RD((u32)(C->esp + 0x40u)); fb = 0x80000000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c760;
    fa = RD((u32)(C->esp + 0x3cu)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c760;
    C->ecx = RD(0x43ecfcu);
    C->eax = 0x43ecfcu;
    C->edx = (u32)(C->edi + 0x4u);
    WD((u32)(C->esp + 0x1cu), 0x0u);
    WD(C->edx, C->ecx);
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->eax + 0x4u))) & 0xffffu);
    WW((u32)(C->edx + 0x4u), (C->eax & 0xffffu));
    WB((u32)(C->edi + 0x3u), 0x5u);
    goto L_43c94b;
L_43c760:
    C->eax = RD(0x43ecf4u);
    C->edx = 0x43ecf4u;
    C->ecx = (u32)(C->edi + 0x4u);
    WD((u32)(C->esp + 0x1cu), 0x0u);
    WD(C->ecx, C->eax);
    C->ebx = (C->ebx & 0xffff0000u) | ((RW((u32)(C->edx + 0x4u))) & 0xffffu);
    WW((u32)(C->ecx + 0x4u), (C->ebx & 0xffffu));
    C->edx = (C->edx & 0xffffff00u) | ((RB((u32)(C->edx + 0x6u))) & 0xffu);
    WB((u32)(C->ecx + 0x6u), (C->edx & 0xffu));
    WB((u32)(C->edi + 0x3u), 0x6u);
    goto L_43c94b;
L_43c78e:
    C->eax = RD((u32)(C->esp + 0x40u));
    t1 = (0x18u) & 31u;
    if (t1) {
        t0 = C->eax;
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 42;
        C->eax = fr;
    }
    C->esi = (C->eax & 0xffffu);
    C->eax = (C->eax & 0xffff0000u) | (((C->ecx & 0xffffu)) & 0xffffu);
    t1 = (0x8u) & 31u;
    if (t1) {
        t0 = (C->eax & 0xffffu);
        fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 41;
        C->eax = (C->eax & 0xffff0000u) | ((fr) & 0xffffu);
    }
    C->edx = (C->eax & 0xffffu);
    C->esi = (u32)(C->edx + C->esi*2u);
    C->eax = C->esi;
    C->edx = (u32)(C->esi + C->esi*8u);
    C->esi = (u32)(C->eax + C->edx*2u);
    C->edx = (C->ecx & 0xffffu);
    C->esi = (u32)(C->eax + C->esi*4u);
    C->eax = C->edx;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    fa = C->edx; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    WW((u32)(C->esp + 0x1au), (C->ecx & 0xffffu));
    C->eax = (u32)(C->eax + C->edx*8u);
    C->edx = (u32)(C->eax + C->eax*8u);
    C->eax = RD((u32)(C->esp + 0x40u));
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->edx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->edx = fr;
    }
    C->ecx = RD((u32)(C->esp + 0x3cu));
    fa = C->esi; fb = C->edx;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    t0 = 0x1u; PUSH(t0);
    fa = C->esi; fb = 0x134312f4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esi = fr;
    WD((u32)(C->esp + 0x1au), C->eax);
    t1 = (0x10u) & 31u;
    if (t1) {
        t0 = C->esi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->esi = fr;
    }
    WD((u32)(C->esp + 0x16u), C->ecx);
    C->eax = SX16((C->esi & 0xffffu));
    WW((u32)(C->esp + 0x14u), 0x0u);
    fa = C->eax; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->eax = fr;
    C->ecx = (u32)(C->esp + 0x14u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c7fcu);
    cyb_f_43d8b0(C); if (C->ra != 0x43c7fcu) rt_badret(C, 0x43c7fcu);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RW((u32)(C->esp + 0x1au)); fb = 0x3fffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43c81c;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = (C->esi & 0xffffu); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    C->esi = (C->esi & 0xffff0000u) | ((fr) & 0xffffu);
    C->eax = (u32)(C->esp + 0x20u);
    C->ecx = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c819u);
    cyb_f_43d600(C); if (C->ra != 0x43c819u) rt_badret(C, 0x43c819u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43c81c:
    fa = RB((u32)(C->esp + 0x4cu)); fb = 0x1u;
    fr = fa & fb; fo = 20;
    WW(C->edi, (C->esi & 0xffffu));
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43c855;
    C->eax = SX16((C->esi & 0xffffu));
    C->esi = RD((u32)(C->esp + 0x48u));
    fa = C->esi; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43c859;
    WB((u32)(C->edi + 0x2u), 0x20u);
    WW(C->edi, 0x0u);
    C->eax = 0x1u;
    WB((u32)(C->edi + 0x3u), 0x1u);
    WB((u32)(C->edi + 0x4u), 0x30u);
    WB((u32)(C->edi + 0x5u), 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43c855:
    C->esi = RD((u32)(C->esp + 0x48u));
L_43c859:
    fa = C->esi; fb = 0x15u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c863;
    C->esi = 0x15u;
L_43c863:
    C->ebx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ebp = 0x8u;
    C->ebx = (C->ebx & 0xffff0000u) | ((RW((u32)(C->esp + 0x1au))) & 0xffffu);
    WW((u32)(C->esp + 0x1au), 0x0u);
    fa = C->ebx; fb = 0x3ffeu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
L_43c87c:
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c886u);
    cyb_f_43bd30(C); if (C->ra != 0x43c886u) rt_badret(C, 0x43c886u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebp; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebp = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c87c;
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43c8aa;
    fa = C->ebx; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->ebx = fr;
    fa = C->ebx; fb = 0xffu;
    fr = fa & fb; fo = 22;
    C->ebx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c8aa;
L_43c89a:
    C->eax = (u32)(C->esp + 0x10u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43c8a4u);
    cyb_f_43bd70(C); if (C->ra != 0x43c8a4u) rt_badret(C, 0x43c8a4u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c89a;
L_43c8aa:
    C->ebp = (u32)(C->edi + 0x4u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->esi = fr;
    C->ebx = C->ebp;
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43c917;
L_43c8b4:
    C->edx = (u32)(C->esp + 0x10u);
    C->ecx = (u32)(C->esp + 0x2cu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
    C->eax = RD(C->edx);
    WD(C->ecx, C->eax);
    C->eax = RD((u32)(C->edx + 0x4u));
    C->edx = RD((u32)(C->edx + 0x8u));
    WD((u32)(C->ecx + 0x4u), C->eax);
    WD((u32)(C->ecx + 0x8u), C->edx);
    C->ecx = (u32)(C->esp + 0x10u);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c8d7u);
    cyb_f_43bd30(C); if (C->ra != 0x43c8d7u) rt_badret(C, 0x43c8d7u);
    C->ecx = (u32)(C->esp + 0x14u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c8e4u);
    cyb_f_43bd30(C); if (C->ra != 0x43c8e4u) rt_badret(C, 0x43c8e4u);
    C->ecx = (u32)(C->esp + 0x30u);
    C->edx = (u32)(C->esp + 0x14u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43c8f6u);
    cyb_f_43bcc0(C); if (C->ra != 0x43c8f6u) rt_badret(C, 0x43c8f6u);
    C->ecx = (u32)(C->esp + 0x18u);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43c903u);
    cyb_f_43bd30(C); if (C->ra != 0x43c903u) rt_badret(C, 0x43c903u);
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->esp + 0x1fu))) & 0xffu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = (C->eax & 0xffu); fb = 0x30u;
    fr = (fa + fb) & 0xffu; fo = 4;
    C->eax = (C->eax & 0xffffff00u) | ((fr) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->esi; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->esi = fr;
    WB((u32)(C->ebx + 0xffffffffu), (C->eax & 0xffu));
    WB((u32)(C->esp + 0x1bu), 0x0u);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c8b4;
L_43c917:
    C->eax = (C->eax & 0xffffff00u) | ((RB((u32)(C->ebx + 0xffffffffu))) & 0xffu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fa = (C->eax & 0xffu); fb = 0x35u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43c957;
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43c935;
L_43c924:
    fa = RB(C->ebx); fb = 0x39u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c931;
    WB(C->ebx, 0x30u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c924;
L_43c931:
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c939;
L_43c935:
    ad = C->edi;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
L_43c939:
    ad = C->ebx;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RB(ad); fb = 1u; fr = (fa + 1u) & 0xffu; fo = 24;
    WB(ad, fr);
L_43c93b:
    fa = C->ebx; fb = C->edi;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    fa = (C->ebx & 0xffu); fb = 0x3u;
    fr = (fa - fb) & 0xffu; fo = 12;
    C->ebx = (C->ebx & 0xffffff00u) | ((fr) & 0xffu);
    C->eax = SX8((C->ebx & 0xffu));
    WB((u32)(C->edi + 0x3u), (C->ebx & 0xffu));
    WB((u32)(C->eax + C->edi + 0x4u), 0x0u);
L_43c94b:
    C->eax = RD((u32)(C->esp + 0x1cu));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43c957:
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43c969;
L_43c95b:
    fa = RB(C->ebx); fb = 0x30u;
    fr = (fa - fb) & 0xffu; fo = 12;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43c965;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->ebx = fr;
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c95b;
L_43c965:
    fa = C->ebx; fb = C->ebp;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43c93b;
L_43c969:
    WW(C->edi, 0x0u);
    WB(C->ebp, 0x30u);
    C->eax = 0x1u;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WB((u32)(C->edi + 0x2u), 0x20u);
    WB((u32)(C->edi + 0x3u), 0x1u);
    WB((u32)(C->edi + 0x5u), 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x28u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d350(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d350u);
    C->eax = RD(0x4e94a0u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d35bu);
    cyb_f_43d930(C); if (C->ra != 0x43d35bu) rt_badret(C, 0x43d35bu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ecx = RD(0x4e949cu);
    fa = C->ecx; fb = RD(0x4e94a0u);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    fa = C->ecx; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fa = C->eax; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43d3b5;
    C->eax = RD(0x4e94a0u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d37cu);
    cyb_f_43d930(C); if (C->ra != 0x43d37cu) rt_badret(C, 0x43d37cu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = 0x10u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    C->ecx = RD(0x4e94a0u);
    t0 = C->eax; PUSH(t0);
    t0 = C->ecx; PUSH(t0);
    PUSH(0x43d38fu);
    cyb_f_435fe0(C); if (C->ra != 0x43d38fu) rt_badret(C, 0x43d38fu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d399;
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d399:
    C->ecx = RD(0x4e949cu);
    fa = C->ecx; fb = RD(0x4e94a0u);
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ecx = fr;
    fa = C->ecx; fb = 0xfffffffcu;
    fr = fa & fb; fo = 22;
    C->ecx = fr;
    WD(0x4e94a0u, C->eax);
    fa = C->ecx; fb = C->eax;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    WD(0x4e949cu, C->ecx);
L_43d3b5:
    C->ecx = RD(0x4e949cu);
    C->eax = RD((u32)(C->esp + 0x4u));
    WD(C->ecx, C->eax);
    ad = 0x4e949cu;
    fa = RD(ad); fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d3d0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d3d0u);
    C->eax = RD((u32)(C->esp + 0x4u));
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d3dau);
    cyb_f_43d350(C); if (C->ra != 0x43d3dau) rt_badret(C, 0x43d3dau);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d3f0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d3f0u);
    t0 = 0x80u; PUSH(t0);
    PUSH(0x43d3fau);
    cyb_f_435f30(C); if (C->ra != 0x43d3fau) rt_badret(C, 0x43d3fau);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    WD(0x4e94a0u, C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d410;
    t0 = 0x18u; PUSH(t0);
    PUSH(0x43d40du);
    cyb_f_436800(C); if (C->ra != 0x43d40du) rt_badret(C, 0x43d40du);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43d410:
    C->eax = RD(0x4e94a0u);
    WD(C->eax, 0x0u);
    C->eax = RD(0x4e94a0u);
    WD(0x4e949cu, C->eax);
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d430(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d430u);
    fa = C->esp; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    t0 = C->ebp; PUSH(t0);
    C->edi = RD((u32)(C->esp + 0x18u));
    C->eax = (u32)(C->edi + 0xfffffffeu);
    fa = C->eax; fb = 0x14u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43d452;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB((u32)(C->eax + 0x43d5a4u))) & 0xffu);
    switch (C->ecx) {
    case 0u: goto L_43d45f;
    case 1u: goto L_43d46c;
    case 2u: goto L_43d46c;
    case 3u: goto L_43d46c;
    case 4u: goto L_43d47d;
    case 5u: goto L_43d48a;
    case 6u: goto L_43d497;
    case 7u: goto L_43d452;
    default: rt_fatal(C, 0x43d44bu);
    }
L_43d452:
    C->eax = 0xffffffffu;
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
L_43d45f:
    C->ebp = 0x4bf414u;
    C->esi = RD(0x4bf414u);
    goto L_43d4a2;
L_43d46c:
    t0 = C->edi; PUSH(t0);
    PUSH(0x43d472u);
    cyb_f_43d5c0(C); if (C->ra != 0x43d472u) rt_badret(C, 0x43d472u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ebp = (u32)(C->eax + 0x8u);
    C->esi = RD(C->ebp);
    goto L_43d4a2;
L_43d47d:
    C->ebp = 0x4bf420u;
    C->esi = RD(0x4bf420u);
    goto L_43d4a2;
L_43d48a:
    C->ebp = 0x4bf418u;
    C->esi = RD(0x4bf418u);
    goto L_43d4a2;
L_43d497:
    C->ebp = 0x4bf41cu;
    C->esi = RD(0x4bf41cu);
L_43d4a2:
    fa = C->esi; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d4b1;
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
L_43d4b1:
    fa = C->esi; fb = C->esi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d4bf;
    t0 = 0x3u; PUSH(t0);
    PUSH(0x43d4bcu);
    cyb_f_435df0(C); if (C->ra != 0x43d4bcu) rt_badret(C, 0x43d4bcu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43d4bf:
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d4ce;
    fa = C->edi; fb = 0xbu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d4ce;
    fa = C->edi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d4f8;
L_43d4ce:
    C->ebx = RD(0x4bee40u);
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    WD(0x4bee40u, 0x0u);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d536;
    C->eax = RD(0x4bee3cu);
    WD(0x4bee3cu, 0x8cu);
    WD((u32)(C->esp + 0x10u), C->eax);
    goto L_43d4fc;
L_43d4f8:
    C->ebx = RD((u32)(C->esp + 0x10u));
L_43d4fc:
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d536;
    C->eax = RD(0x4bee34u);
    fa = C->eax; fb = RD(0x4bee30u);
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->eax = fr;
    fa = RD(0x4bee30u); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43d53d;
    C->eax = RD(0x4bee30u);
    C->edx = (u32)(C->eax + C->eax*2u);
    C->eax = RD(0x4bee34u);
    C->ecx = (u32)(C->edx*4u + 0x4bedc0u);
L_43d528:
    WD(C->ecx, 0x0u);
    fa = C->ecx; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->ecx = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    C->eax = fr;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d528;
    goto L_43d53d;
L_43d536:
    WD(C->ebp, 0x0u);
L_43d53d:
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d551;
    C->eax = RD(0x4bee3cu);
    t0 = C->eax; PUSH(t0);
    t0 = 0x8u; PUSH(t0);
    ad = C->esi; PUSH(0x43d54cu);
    call_ind(C, ad); if (C->ra != 0x43d54cu) rt_badret(C, 0x43d54cu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    goto L_43d557;
L_43d551:
    t0 = C->edi; PUSH(t0);
    ad = C->esi; PUSH(0x43d554u);
    call_ind(C, ad); if (C->ra != 0x43d554u) rt_badret(C, 0x43d554u);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43d557:
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d566;
    fa = C->edi; fb = 0xbu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d566;
    fa = C->edi; fb = 0x4u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d57a;
L_43d566:
    WD(0x4bee40u, C->ebx);
    fa = C->edi; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d57a;
    C->eax = RD((u32)(C->esp + 0x10u));
    WD(0x4bee3cu, C->eax);
L_43d57a:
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

void cyb_f_43d5c0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d5c0u);
    C->edx = 0x4bedb8u;
    C->ecx = RD((u32)(C->esp + 0x4u));
L_43d5c9:
    fa = RD((u32)(C->edx + 0x4u)); fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d5e4;
    fa = C->edx; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edx = fr;
    C->eax = RD(0x4bee38u);
    C->eax = (u32)(C->eax + C->eax*2u);
    C->eax = (u32)(C->eax*4u + 0x4bedb8u);
    fa = C->eax; fb = C->edx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43d5c9;
L_43d5e4:
    C->eax = RD((u32)(C->edx + 0x4u));
    fa = C->eax; fb = C->ecx;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    fa = C->eax; fb = 0x1u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    fa = C->eax; fb = C->edx;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d600(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d600u);
    fa = C->esp; fb = 0x1cu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x28u));
    t0 = C->edi; PUSH(t0);
    C->ecx = (C->ecx & 0xffff0000u) | ((RW((u32)(C->esi + 0xau))) & 0xffffu);
    t0 = C->ebp; PUSH(t0);
    C->edi = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD((u32)(C->esp + 0x34u));
    C->edx = (C->edx & 0xffff0000u) | ((RW((u32)(C->edx + 0xau))) & 0xffffu);
    WD((u32)(C->esp + 0x14u), C->edi);
    C->eax = (C->eax & 0xffff0000u) | (((C->edx & 0xffffu)) & 0xffffu);
    WD((u32)(C->esp + 0x18u), C->edi);
    fa = (C->eax & 0xffffu); fb = (C->ecx & 0xffffu);
    fr = fa ^ fb; fo = 21;
    C->eax = (C->eax & 0xffff0000u) | ((fr) & 0xffffu);
    WD((u32)(C->esp + 0x1cu), C->edi);
    fa = (C->eax & 0xffffu); fb = 0x8000u;
    fr = fa & fb; fo = 21;
    C->eax = (C->eax & 0xffff0000u) | ((fr) & 0xffffu);
    fa = (C->ecx & 0xffffu); fb = 0x7fffu;
    fr = fa & fb; fo = 21;
    C->ecx = (C->ecx & 0xffff0000u) | ((fr) & 0xffffu);
    fa = (C->edx & 0xffffu); fb = 0x7fffu;
    fr = fa & fb; fo = 21;
    C->edx = (C->edx & 0xffff0000u) | ((fr) & 0xffffu);
    WW((u32)(C->esp + 0x10u), (C->eax & 0xffffu));
    C->eax = (u32)(C->ecx + C->edx);
    WW((u32)(C->esp + 0x12u), (C->eax & 0xffffu));
    fa = (C->ecx & 0xffffu); fb = 0x7fffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43d87c;
    fa = (C->edx & 0xffffu); fb = 0x7fffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 3)) goto L_43d87c;
    fa = (C->eax & 0xffffu); fb = 0xbffdu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43d87c;
    fa = (C->eax & 0xffffu); fb = 0x3fbfu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 7)) goto L_43d67c;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD((u32)(C->esi + 0x8u), C->edi);
    WD((u32)(C->esi + 0x4u), C->edi);
    WD(C->esi, C->edi);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d67c:
    fa = (C->ecx & 0xffffu); fb = (C->ecx & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6a8;
    ad = (u32)(C->esp + 0x12u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
    fa = RD((u32)(C->esi + 0x8u)); fb = 0x7fffffffu;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6a8;
    fa = RD((u32)(C->esi + 0x4u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6a8;
    fa = RD(C->esi); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6a8;
    WW((u32)(C->esi + 0xau), 0x0u);
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d6a8:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    fa = (C->edx & 0xffffu); fb = (C->edx & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6da;
    ad = (u32)(C->esp + 0x12u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
    C->edx = RD((u32)(C->esp + 0x34u));
    fa = RD((u32)(C->edx + 0x8u)); fb = 0x7fffffffu;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6da;
    fa = RD((u32)(C->edx + 0x4u)); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6da;
    fa = RD(C->edx); fb = C->eax;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d6da;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD((u32)(C->esi + 0x8u), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    WD((u32)(C->esi + 0x4u), C->eax);
    WD(C->esi, C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d6da:
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->esp + 0x24u), C->eax);
    WD((u32)(C->esp + 0x20u), C->eax);
L_43d6e4:
    C->edi = RD((u32)(C->esp + 0x20u));
    C->ebx = 0x8u;
    fa = C->edi; fb = C->edi;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    C->eax = 0x5u;
    fa = C->eax; fb = RD((u32)(C->esp + 0x20u));
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    WD((u32)(C->esp + 0x28u), C->eax);
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43d742;
    C->eax = RD((u32)(C->esp + 0x24u));
    C->ebp = (u32)(C->esp + C->eax + 0x14u);
L_43d708:
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->edx = RD((u32)(C->esp + 0x34u));
    C->ecx = (C->ecx & 0xffff0000u) | ((RW((u32)(C->ebx + C->edx))) & 0xffffu);
    C->eax = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->edi + C->esi))) & 0xffffu);
    t0 = C->ebp; PUSH(t0);
    fa = C->ecx; fb = C->eax;
    fc = imul_ovf32(fa, fb); fr = (fa * fb) & 0xffffffffu; fo = 54;
    C->ecx = fr;
    t0 = C->ecx; PUSH(t0);
    C->edx = RD(C->ebp);
    t0 = C->edx; PUSH(t0);
    PUSH(0x43d726u);
    cyb_f_43bc90(C); if (C->ra != 0x43d726u) rt_badret(C, 0x43d726u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d736;
    C->eax = RD((u32)(C->esp + 0x24u));
    ad = (u32)(C->esp + C->eax + 0x18u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
L_43d736:
    fa = C->edi; fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->edi = fr;
    fa = C->ebx; fb = 0x2u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = fr;
    ad = (u32)(C->esp + 0x28u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d708;
L_43d742:
    ad = (u32)(C->esp + 0x24u);
    fa = RD(ad); fb = 0x2u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    WD(ad, fr);
    ad = (u32)(C->esp + 0x20u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    fa = RD((u32)(C->esp + 0x20u)); fb = 0x5u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 12)) goto L_43d6e4;
    ad = (u32)(C->esp + 0x12u);
    fa = RW(ad); fb = 0x3ffeu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    WW(ad, fr);
    fa = RW((u32)(C->esp + 0x12u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 14)) goto L_43d78e;
    C->edi = 0x80000000u;
L_43d766:
    fa = RD((u32)(C->esp + 0x1cu)); fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d786;
    C->eax = (u32)(C->esp + 0x14u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d776u);
    cyb_f_43bd30(C); if (C->ra != 0x43d776u) rt_badret(C, 0x43d776u);
    ad = (u32)(C->esp + 0x16u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa - 1u) & 0xffffu; fo = 29;
    WW(ad, fr);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = RW((u32)(C->esp + 0x12u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43d766;
L_43d786:
    fa = RW((u32)(C->esp + 0x12u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 15)) goto L_43d7d3;
L_43d78e:
    ad = (u32)(C->esp + 0x12u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa - 1u) & 0xffffu; fo = 29;
    WW(ad, fr);
    if (cc_eval(fo, fa, fb, fr, fc, 9)) goto L_43d7c6;
    C->edi = (C->edi & 0xffff0000u) | ((RW((u32)(C->esp + 0x12u))) & 0xffffu);
    C->ebx = RD((u32)(C->esp + 0x14u));
    fa = (C->edi & 0xffffu); fb = 0u; fr = (0u - fa) & 0xffffu; fo = 33;
    C->edi = (C->edi & 0xffff0000u) | ((fr) & 0xffffu);
    ad = (u32)(C->esp + 0x12u);
    fa = RW(ad); fb = (C->edi & 0xffffu);
    fr = (fa + fb) & 0xffffu; fo = 5;
    WW(ad, fr);
    C->ebp = 0x1u;
L_43d7ab:
    fa = RW((u32)(C->esp + 0x14u)); fb = (C->ebp & 0xffffu);
    fr = fa & fb; fo = 21;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d7b3;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = C->ebx; fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    C->ebx = fr;
L_43d7b3:
    C->eax = (u32)(C->esp + 0x14u);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d7bdu);
    cyb_f_43bd70(C); if (C->ra != 0x43d7bdu) rt_badret(C, 0x43d7bdu);
    fa = C->esp; fb = 0x4u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = (C->edi & 0xffffu); fb = 1u; fr = (fa - 1u) & 0xffffu; fo = 29;
    C->edi = (C->edi & 0xffff0000u) | ((fr) & 0xffffu);
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d7ab;
    goto L_43d7ca;
L_43d7c6:
    C->ebx = RD((u32)(C->esp + 0x14u));
L_43d7ca:
    fa = C->ebx; fb = C->ebx;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d7d3;
    ad = (u32)(C->esp + 0x14u);
    fa = RB(ad); fb = 0x1u;
    fr = fa | fb; fo = 20;
    WB(ad, fr);
L_43d7d3:
    C->eax = 0x8000u;
    fa = RW((u32)(C->esp + 0x14u)); fb = (C->eax & 0xffffu);
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 6)) goto L_43d81d;
    fa = RD((u32)(C->esp + 0x16u)); fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d819;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    WD((u32)(C->esp + 0x16u), C->ecx);
    fa = RD((u32)(C->esp + 0x1au)); fb = 0xffffffffu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d813;
    WD((u32)(C->esp + 0x1au), C->ecx);
    fa = RW((u32)(C->esp + 0x1eu)); fb = 0xffffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d80c;
    WW((u32)(C->esp + 0x1eu), (C->eax & 0xffffu));
    ad = (u32)(C->esp + 0x12u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
    goto L_43d81d;
L_43d80c:
    ad = (u32)(C->esp + 0x1eu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RW(ad); fb = 1u; fr = (fa + 1u) & 0xffffu; fo = 25;
    WW(ad, fr);
    goto L_43d81d;
L_43d813:
    ad = (u32)(C->esp + 0x1au);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
    goto L_43d81d;
L_43d819:
    ad = (u32)(C->esp + 0x16u);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa + 1u) & 0xffffffffu; fo = 26;
    WD(ad, fr);
L_43d81d:
    fa = RW((u32)(C->esp + 0x12u)); fb = 0x7fffu;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43d850;
    WD((u32)(C->esi + 0x4u), 0x0u);
    fa = RW((u32)(C->esp + 0x10u)); fb = 0x1u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    fa = C->eax; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    fa = C->eax; fb = 0x8000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    WD(C->esi, 0x0u);
    WD((u32)(C->esi + 0x8u), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d850:
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->esp + 0x16u))) & 0xffffu);
    WW(C->esi, (C->eax & 0xffffu));
    C->eax = (C->eax & 0xffff0000u) | ((RW((u32)(C->esp + 0x12u))) & 0xffffu);
    C->ecx = RD((u32)(C->esp + 0x18u));
    fa = (C->eax & 0xffffu); fb = RW((u32)(C->esp + 0x10u));
    fr = fa | fb; fo = 21;
    C->eax = (C->eax & 0xffff0000u) | ((fr) & 0xffffu);
    WD((u32)(C->esi + 0x2u), C->ecx);
    WW((u32)(C->esi + 0xau), (C->eax & 0xffffu));
    C->edx = RD((u32)(C->esp + 0x1cu));
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    WD((u32)(C->esi + 0x6u), C->edx);
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d87c:
    WD((u32)(C->esi + 0x4u), 0x0u);
    fa = RW((u32)(C->esp + 0x10u)); fb = 0x1u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    t2 = cc_cf(fo, fa, fb, fr, fc);
    fa = C->eax; fb = C->eax;
    fr = (fa - fb - t2) & 0xffffffffu; fo = 18; fc = t2;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebp = t0;
    fa = C->eax; fb = 0x80000000u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    t0 = RD(C->esp); C->esp += 4u;
    C->edi = t0;
    fa = C->eax; fb = 0x8000u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->eax = fr;
    WD(C->esi, 0x0u);
    WD((u32)(C->esi + 0x8u), C->eax);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    t0 = RD(C->esp); C->esp += 4u;
    C->ebx = t0;
    fa = C->esp; fb = 0x1cu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}

void cyb_f_43d8b0(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d8b0u);
    fa = C->esp; fb = 0xcu;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    t0 = C->ebx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    t0 = C->edi; PUSH(t0);
    C->esi = 0x4bf3c8u;
    C->edi = RD((u32)(C->esp + 0x20u));
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d924;
    if (cc_eval(fo, fa, fb, fr, fc, 13)) goto L_43d8cc;
    fa = C->edi; fb = 0u; fr = (0u - fa) & 0xffffffffu; fo = 34;
    C->edi = fr;
    C->esi = 0x4bf528u;
L_43d8cc:
    fa = RD((u32)(C->esp + 0x24u)); fb = 0x0u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->ebx = RD((u32)(C->esp + 0x1cu));
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d8dc;
    WW(C->ebx, 0x0u);
L_43d8dc:
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d924;
L_43d8e0:
    fa = C->esi; fb = 0x54u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esi = fr;
    C->eax = C->edi;
    t1 = (0x3u) & 31u;
    if (t1) {
        t0 = C->edi;
        fr = SAR32(t0, t1); fc = (SAR32(t0, t1 - 1u)) & 1u;
        fa = t0; fb = t1; fo = 46;
        C->edi = fr;
    }
    fa = C->eax; fb = 0x7u;
    fr = fa & fb; fo = 22;
    C->eax = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d920;
    C->eax = (u32)(C->eax + C->eax*2u);
    C->edx = (u32)(C->esi + C->eax*4u);
    fa = RW(C->edx); fb = 0x8000u;
    fr = (fa - fb) & 0xffffu; fo = 13;
    if (cc_eval(fo, fa, fb, fr, fc, 2)) goto L_43d916;
    C->ecx = (u32)(C->esp + 0xcu);
    C->eax = RD(C->edx);
    WD(C->ecx, C->eax);
    C->eax = RD((u32)(C->edx + 0x4u));
    WD((u32)(C->ecx + 0x4u), C->eax);
    C->edx = RD((u32)(C->edx + 0x8u));
    WD((u32)(C->ecx + 0x8u), C->edx);
    C->edx = C->ecx;
    ad = (u32)(C->esp + 0xeu);
    fc = cc_cf(fo, fa, fb, fr, fc);
    fa = RD(ad); fb = 1u; fr = (fa - 1u) & 0xffffffffu; fo = 30;
    WD(ad, fr);
L_43d916:
    t0 = C->edx; PUSH(t0);
    t0 = C->ebx; PUSH(t0);
    PUSH(0x43d91du);
    cyb_f_43d600(C); if (C->ra != 0x43d91du) rt_badret(C, 0x43d91du);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
L_43d920:
    fa = C->edi; fb = C->edi;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 5)) goto L_43d8e0;
L_43d924:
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

void cyb_f_43d930(ctx *C)
{
    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;
    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;
    FENTER(0x43d930u);
    fa = C->esp; fb = 0x8u;
    fr = (fa - fb) & 0xffffffffu; fo = 14;
    C->esp = fr;
    C->eax = (u32)(C->esp + 0x4u);
    t0 = C->esi; PUSH(t0);
    C->ecx = (u32)(C->esp + 0x4u);
    t0 = C->eax; PUSH(t0);
    C->esi = RD((u32)(C->esp + 0x14u));
    t0 = C->ecx; PUSH(t0);
    t0 = C->esi; PUSH(t0);
    PUSH(0x43d948u);
    cyb_f_437cd0(C); if (C->ra != 0x43d948u) rt_badret(C, 0x43d948u);
    fa = C->esp; fb = 0xcu;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    fa = C->eax; fb = C->eax;
    fr = fa & fb; fo = 22;
    if (cc_eval(fo, fa, fb, fr, fc, 4)) goto L_43d95d;
    C->ecx = 0u;
    fo = 22; fa = 0u; fb = 0u; fr = 0u;
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    C->ecx = (C->ecx & 0xffffff00u) | ((RB(C->eax)) & 0xffu);
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    t1 = (0x4u) & 31u;
    if (t1) {
        t0 = C->ecx;
        fr = (t0 << t1) & 0xffffffffu; fc = (t0 >> (32u - t1)) & 1u;
        fa = t0; fb = t1; fo = 38;
        C->ecx = fr;
    }
    C->eax = C->ecx;
    C->ra = RD(C->esp); C->esp += 4u; return;
L_43d95d:
    t0 = C->esi; PUSH(t0);
    C->eax = RD(0x4e9494u);
    t0 = 0x0u; PUSH(t0);
    t0 = C->eax; PUSH(t0);
    PUSH(0x43d96cu);
    imp_call(C, 0x4ea244u); if (C->ra != 0x43d96cu) rt_badret(C, 0x43d96cu);
    t0 = RD(C->esp); C->esp += 4u;
    C->esi = t0;
    fa = C->esp; fb = 0x8u;
    fr = (fa + fb) & 0xffffffffu; fo = 6;
    C->esp = fr;
    C->ra = RD(C->esp); C->esp += 4u; return;
}
