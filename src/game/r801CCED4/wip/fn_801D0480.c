/* wip draft (m2c, compile errors fixed by repair_draft.py; GX FIFO writes fixed by hand: colour bytes as u8, floats as f32, all volatile): fn_801D0480. Not built; does not match. */
#include "m2c_prelude.h"

M2C_UNK GXBegin();
M2C_UNK GXLoadPosMtxImm();
M2C_UNK GXLoadTexObj();
M2C_UNK GXSetCurrentMtx();
M2C_UNK PSMTXConcat();
void PSMTXRotRad(void *, s32, f32);
void PSMTXTrans(void *, f32, f32, f32);
f64 atan();
f32 fn_800067BC(s32, f32, f32, f32, f32);
f32 fn_80059500();
M2C_UNK fn_8006ECCC();
extern f32 __float_nan;
extern s32 lbl_8036B520;
extern s32 lbl_8036B524;
extern s32 lbl_8036B528;
extern s32 lbl_8036B52C;
extern s32 lbl_8036B530;
extern s32 lbl_8036B534;
extern s32 lbl_8036B538;
extern s32 lbl_8036B53C;
extern f32 lbl_8036B56C;
extern f32 lbl_8036B580;
extern f32 lbl_8036B584;
extern f32 lbl_8036B588;
extern f32 lbl_8036B58C;
extern f32 lbl_8036B590;
extern f64 lbl_8036B598;
extern f64 lbl_8036B5A0;
extern f32 lbl_8036B5B0;
extern f32 lbl_8036B5B4;
extern f32 lbl_8036B5B8;
extern f32 lbl_8036B5BC;
extern f32 lbl_8036B5C0;
extern f32 lbl_8036B5C4;

#define sp8 (*(f32 *)&m2c_stk.b[0x0])
#define spC (*(s32 *)&m2c_stk.b[0x4])
#define sp10 (*(s32 *)&m2c_stk.b[0x8])
#define sp14 (*(s32 *)&m2c_stk.b[0xC])
#define sp18 (*(s32 *)&m2c_stk.b[0x10])
#define sp1C (*(s32 *)&m2c_stk.b[0x14])
#define sp20 (*(s32 *)&m2c_stk.b[0x18])
#define sp24 (*(s32 *)&m2c_stk.b[0x1C])
#define sp28 (*(s32 *)&m2c_stk.b[0x20])
#define sp2C (*(M2C_UNK *)&m2c_stk.b[0x24])
#define sp4C (*(M2C_UNK *)&m2c_stk.b[0x44])
#define sp7C (*(M2C_UNK *)&m2c_stk.b[0x74])
#define spAC (*(M2C_UNK *)&m2c_stk.b[0xA4])
#define spDC (*(M2C_UNK *)&m2c_stk.b[0xD4])
#define unkspD (*(u8 *)&m2c_stk.b[0x5])
#define unkspE (*(u8 *)&m2c_stk.b[0x6])
#define unksp11 (*(u8 *)&m2c_stk.b[0x9])
#define unksp12 (*(u8 *)&m2c_stk.b[0xA])
#define unksp15 (*(u8 *)&m2c_stk.b[0xD])
#define unksp16 (*(u8 *)&m2c_stk.b[0xE])
#define unksp19 (*(u8 *)&m2c_stk.b[0x11])
#define unksp1A (*(u8 *)&m2c_stk.b[0x12])
#define unksp1D (*(u8 *)&m2c_stk.b[0x15])
#define unksp1E (*(u8 *)&m2c_stk.b[0x16])
#define unksp21 (*(u8 *)&m2c_stk.b[0x19])
#define unksp22 (*(u8 *)&m2c_stk.b[0x1A])
#define unksp25 (*(u8 *)&m2c_stk.b[0x1D])
#define unksp26 (*(u8 *)&m2c_stk.b[0x1E])
#define unksp29 (*(u8 *)&m2c_stk.b[0x21])
#define unksp2A (*(u8 *)&m2c_stk.b[0x22])
#pragma use_lmw_stmw on
void fn_801D0480(s8 *arg0) {
    union { s32 align; u8 b[0x108]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x110, not the whole frame) */
    f32 temp_f1;
    f32 temp_f1_5;
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f2_3;
    f32 temp_f30;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 var_f20;
    f32 var_f20_2;
    f32 var_f20_3;
    f32 var_f21;
    f32 var_f23;
    f32 var_f24;
    f32 var_f25;
    f32 var_f26;
    f32 var_f4;
    f64 temp_f1_2;
    f64 temp_f1_3;
    f64 temp_f1_4;
    s16 temp_r4;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r18;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r16;
    s32 var_r16_2;
    s32 var_r21_2;
    s32 var_r22_2;
    s32 var_r24;
    s32 var_r25;
    s32 var_r26;
    s32 var_r29;
    s32 var_r30;
    u16 temp_r3;
    u32 temp_r7;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r0_5;
    u8 temp_r5;
    u8 temp_r6;
    u8 temp_r6_2;
    u8 var_r20;
    u8 var_r21;
    u8 var_r22;
    u8 var_r23;
    u8 var_r28;
    u8 var_r4;
    u8 var_r6;
    s8 *temp_r31;

    var_f26 = (0.0f);
    var_r30 = 0;
    var_r26 = 0;
    var_f25 = var_f26;
    var_r25 = 0;
    var_f24 = var_f26;
    var_f23 = var_f26;
loop_1:
    if (var_r30 < 3) {
        temp_r18 = var_r25 + 0xE;
        if (*(s16 *)(arg0 + temp_r18) <= 0) {
            var_r30 += 1;
            var_r26 += 4;
            var_r25 += 2;
            goto loop_1;
        }
        if ((u32) *(s32 *)(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x24), s32 *, 8) + var_r26) != 0U) {
            var_f21 = (0.0f);
            var_r24 = 0;
            var_r29 = 0;
loop_6:
            temp_r31 = (signed char *)(*(s32 *)(var_r26 + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x24), s32 *, 8)) + var_r24);
            temp_r3 = M2C_FIELD(temp_r31, u16 *, 0);
            if (!(temp_r3 & 0x8000)) {
                if (temp_r3 & 4) {
                    var_f21 = (0.0f);
                    var_r24 += 0x16;
                    goto loop_6;
                }
                temp_r5 = M2C_FIELD(temp_r31, u8 *, 0x13);
                temp_r4 = *(arg0 + temp_r18);
                var_r29 += temp_r5;
                if (temp_r4 >= var_r29) {
                    var_r28 = M2C_FIELD(temp_r31, u8 *, 0x12);
                } else {
                    var_r28 = (u8) (s32) (((f32) M2C_FIELD(temp_r31, u8 *, 0x12) * (f32) (temp_r4 - (var_r29 - temp_r5))) / (f32) temp_r5);
                }
                if ((s32) var_r28 > 0) {
                    temp_r0 = M2C_FIELD(temp_r31, u8 *, 0x14);
                    switch ((s32) temp_r0) {        /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        sp28 = lbl_8036B520;
                        sp24 = lbl_8036B524;
                        var_r4 = (u8) sp28;
                        var_r23 = unksp29;
                        var_r22 = unksp2A;
                        var_r6 = (u8) sp24;
                        var_r21 = unksp25;
                        var_r20 = unksp26;
                        break;
                    case 1:                         /* switch 1 */
                        sp20 = lbl_8036B528;
                        sp1C = lbl_8036B52C;
                        var_r4 = (u8) sp20;
                        var_r23 = unksp21;
                        var_r22 = unksp22;
                        var_r6 = (u8) sp1C;
                        var_r21 = unksp1D;
                        var_r20 = unksp1E;
                        break;
                    case 2:                         /* switch 1 */
                        sp18 = lbl_8036B530;
                        sp14 = lbl_8036B534;
                        var_r4 = (u8) sp18;
                        var_r23 = unksp19;
                        var_r22 = unksp1A;
                        var_r6 = (u8) sp14;
                        var_r21 = unksp15;
                        var_r20 = unksp16;
                        break;
                    default:                        /* switch 1 */
                        sp10 = lbl_8036B538;
                        spC = lbl_8036B53C;
                        var_r4 = (u8) sp10;
                        var_r23 = unksp11;
                        var_r22 = unksp12;
                        var_r6 = (u8) spC;
                        var_r21 = unkspD;
                        var_r20 = unkspE;
                        break;
                    }
                    temp_r7 = M2C_FIELD(arg0, u32 *, 0x14C);
                    temp_f22 = (f32) *(s16 *)(arg0 + (var_r30 + 0x14)) / (100.0f);
                    if (temp_r7 < 0x5DCU) {
                        var_r16 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r4, (f32) var_r6, (f32) temp_r7, (1500.0f)));
                        var_r21_2 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r23, (f32) var_r21, (f32) M2C_FIELD(arg0, u32 *, 0x14C), (1500.0f)));
                        var_r22_2 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r22, (f32) var_r20, (f32) M2C_FIELD(arg0, u32 *, 0x14C), (1500.0f)));
                    } else {
                        var_r16 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r6, (f32) var_r4, (f32) (temp_r7 - 0x5DC), (1500.0f)));
                        var_r21_2 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r21, (f32) var_r23, (f32) (M2C_FIELD(arg0, u32 *, 0x14C) - 0x5DC), (1500.0f)));
                        var_r22_2 = (s32) (temp_f22 * fn_800067BC(0, (f32) var_r20, (f32) var_r22, (f32) (M2C_FIELD(arg0, u32 *, 0x14C) - 0x5DC), (1500.0f)));
                    }
                    temp_r6 = M2C_FIELD(arg0, u8 *, 0x21);
                    temp_r0_2 = 0xFF * M2C_FIELD(arg0, u8 *, 0x20);
                    temp_r0_3 = (temp_r6 * temp_r0_2) / 65025;
                    fn_8006ECCC(M2C_FIELD(arg0, s32 *, 0), &sp2C, 0, (u8) ((temp_r6 * temp_r0_2) / 65025) >> 0x1FU, 0x81018203);
                    GXLoadTexObj(&sp2C, 0);
                    PSMTXTrans(&spDC, (f32) M2C_FIELD(arg0, s16 *, 0x18), (f32) M2C_FIELD(arg0, s16 *, 0x1A), (0.0f));
                    GXSetCurrentMtx(0);
                    GXLoadPosMtxImm(&spDC, 0);
                    temp_f27 = (0.5f);
                    temp_f28 = (4.0f);
                    temp_f30 = (100.0f);
                    var_r16_2 = 0;
                    while (var_r16_2 < (s32) var_r28) {
                        temp_f22_2 = temp_f27 * ((temp_f28 * M2C_FIELD(arg0, f32 *, 0x1C) * (f32) M2C_FIELD(temp_r31, u8 *, 0x15)) / temp_f30);
                        if (M2C_FIELD(temp_r31, u16 *, 0) & 2) {
                            var_f20 = fn_800067BC(0, (0.0f), (1.0f), (f32) var_r16_2, (f32) M2C_FIELD(temp_r31, u8 *, 0x12));
                        } else {
                            var_f20 = (f32) var_r16_2 / (f32) M2C_FIELD(temp_r31, u8 *, 0x12);
                        }
                        var_f24 = var_f26;
                        var_f23 = var_f25;
                        var_f26 = M2C_FIELD(arg0, f32 *, 0x1C) * fn_80059500((f32) M2C_FIELD(temp_r31, s16 *, 2), (f32) M2C_FIELD(temp_r31, s16 *, 6), (f32) M2C_FIELD(temp_r31, s16 *, 0xA), (f32) M2C_FIELD(temp_r31, s16 *, 0xE), var_f20);
                        var_f25 = M2C_FIELD(arg0, f32 *, 0x1C) * fn_80059500((f32) M2C_FIELD(temp_r31, s16 *, 4), (f32) M2C_FIELD(temp_r31, s16 *, 8), (f32) M2C_FIELD(temp_r31, s16 *, 0xC), (f32) M2C_FIELD(temp_r31, s16 *, 0x10), var_f20);
                        if (var_r16_2 == 0) {
                            var_f24 = var_f26;
                            var_f23 = var_f25;
                        }
                        if (M2C_FIELD(temp_r31, u16 *, 0) & 0x10) {
                            temp_f1 = var_f25 - var_f23;
                            temp_f2 = var_f26 - var_f24;
                            var_f4 = (temp_f2 * temp_f2) + (temp_f1 * temp_f1);
                            if (var_f4 > (0.0f)) {
                                temp_f1_2 = __frsqrte(var_f4);
                                temp_f1_3 = (0.5) * temp_f1_2 * -(((f64) var_f4 * (temp_f1_2 * temp_f1_2)) - (3.0));
                                temp_f1_4 = (0.5) * temp_f1_3 * -(((f64) var_f4 * (temp_f1_3 * temp_f1_3)) - (3.0));
                                var_f4 = (f32) ((f64) var_f4 * ((0.5) * temp_f1_4 * -(((f64) var_f4 * (temp_f1_4 * temp_f1_4)) - (3.0))));
                            } else if (var_f4 < (f32) (0.0)) {
                                var_f4 = __float_nan;
                            } else {
                                sp8 = var_f4;
                                temp_r3_2 = (*(s32 *)&sp8) & 0x7F800000;
                                switch (temp_r3_2) { /* switch 2; irregular */
                                case 0x7F800000:    /* switch 2 */
                                    if ((*(s32 *)&sp8) & 0x7FFFFF) {
                                        var_r0 = 1;
                                    } else {
                                        var_r0 = 2;
                                    }
                                    break;
                                case 0x0:           /* switch 2 */
                                    if ((*(s32 *)&sp8) & 0x7FFFFF) {
                                        var_r0 = 5;
                                    } else {
                                        var_r0 = 3;
                                    }
                                    break;
                                default:            /* switch 2 */
                                    var_r0 = 4;
                                    break;
                                }
                                if (var_r0 == 1) {
                                    var_f4 = __float_nan;
                                }
                            }
                            var_f21 += var_f4;
                            if (-(((12.0f) * (f32) (s32) (var_f21 / (12.0f))) - var_f21) < (7.0f)) {
                                goto block_51;
                            }
                        } else {
block_51:
                            GXBegin(0x98, 0, 4);
                            temp_f3 = var_f26 - temp_f22_2;
                            temp_f2_2 = var_f25 - temp_f22_2;
                            temp_f4 = var_f26 + temp_f22_2;
                            *(volatile f32 *)0xCC008000 = temp_f3;
                            temp_f5 = var_f25 + temp_f22_2;
                            *(volatile f32 *)0xCC008000 = temp_f2_2;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile u8 *)0xCC008000 = (u8) var_r16;
                            *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                            *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                            *(volatile u8 *)0xCC008000 = temp_r0_3;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile f32 *)0xCC008000 = temp_f4;
                            *(volatile f32 *)0xCC008000 = temp_f2_2;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile u8 *)0xCC008000 = (u8) var_r16;
                            *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                            *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                            *(volatile u8 *)0xCC008000 = temp_r0_3;
                            *(volatile f32 *)0xCC008000 = (1.0f);
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile f32 *)0xCC008000 = temp_f3;
                            *(volatile f32 *)0xCC008000 = temp_f5;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile u8 *)0xCC008000 = (u8) var_r16;
                            *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                            *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                            *(volatile u8 *)0xCC008000 = temp_r0_3;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile f32 *)0xCC008000 = (1.0f);
                            *(volatile f32 *)0xCC008000 = temp_f4;
                            *(volatile f32 *)0xCC008000 = temp_f5;
                            *(volatile f32 *)0xCC008000 = (0.0f);
                            *(volatile u8 *)0xCC008000 = (u8) var_r16;
                            *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                            *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                            *(volatile u8 *)0xCC008000 = temp_r0_3;
                            *(volatile f32 *)0xCC008000 = (1.0f);
                            *(volatile f32 *)0xCC008000 = (1.0f);
                        }
                        var_r16_2 += 1;
                    }
                    if ((M2C_FIELD(temp_r31, u16 *, 0) & 8) || (*(s16 *)(arg0 + temp_r18) <= var_r29)) {
                        temp_r6_2 = M2C_FIELD(arg0, u8 *, 0x21);
                        temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x20) * 0xFF;
                        temp_r0_5 = (temp_r6_2 * temp_r0_4) / 65025;
                        fn_8006ECCC(M2C_FIELD(arg0, s32 *, 0), &sp2C, 1, (u8) ((temp_r6_2 * temp_r0_4) / 65025) >> 0x1FU, 0x81018203);
                        GXLoadTexObj(&sp2C, 0);
                        var_f20_2 = var_f26 - var_f24;
                        if ((0.0f) == var_f20_2) {
                            var_f20_2 = (1e-09f);
                        }
                        temp_f1_5 = (f32) atan((var_f25 - var_f23) / var_f20_2);
                        var_f20_3 = temp_f1_5;
                        if (var_f20_2 < (0.0f)) {
                            var_f20_3 = temp_f1_5 + (3.141592f);
                        }
                        temp_f20 = var_f20_3 + (1.570796f);
                        PSMTXTrans(&spAC, -var_f26, -var_f25, (0.0f));
                        PSMTXRotRad(&sp7C, 0x7A, temp_f20);
                        PSMTXTrans(&sp4C, var_f26 + (f32) M2C_FIELD(arg0, s16 *, 0x18), var_f25 + (f32) M2C_FIELD(arg0, s16 *, 0x1A), (0.0f));
                        PSMTXConcat(&sp7C, &spAC, &spDC);
                        PSMTXConcat(&sp4C, &spDC, &spDC);
                        GXSetCurrentMtx(0);
                        GXLoadPosMtxImm(&spDC, 0);
                        GXBegin(0x98, 0, 4);
                        temp_f5_2 = (0.5f) * ((32.0f) * M2C_FIELD(arg0, f32 *, 0x1C));
                        temp_f3_2 = var_f26 - temp_f5_2;
                        temp_f2_3 = var_f25 - temp_f5_2;
                        temp_f4_2 = var_f26 + temp_f5_2;
                        *(volatile f32 *)0xCC008000 = temp_f3_2;
                        temp_f5_3 = var_f25 + temp_f5_2;
                        *(volatile f32 *)0xCC008000 = temp_f2_3;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile u8 *)0xCC008000 = (u8) var_r16;
                        *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                        *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                        *(volatile u8 *)0xCC008000 = temp_r0_5;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile f32 *)0xCC008000 = temp_f4_2;
                        *(volatile f32 *)0xCC008000 = temp_f2_3;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile u8 *)0xCC008000 = (u8) var_r16;
                        *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                        *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                        *(volatile u8 *)0xCC008000 = temp_r0_5;
                        *(volatile f32 *)0xCC008000 = (1.0f);
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile f32 *)0xCC008000 = temp_f3_2;
                        *(volatile f32 *)0xCC008000 = temp_f5_3;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile u8 *)0xCC008000 = (u8) var_r16;
                        *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                        *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                        *(volatile u8 *)0xCC008000 = temp_r0_5;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile f32 *)0xCC008000 = (1.0f);
                        *(volatile f32 *)0xCC008000 = temp_f4_2;
                        *(volatile f32 *)0xCC008000 = temp_f5_3;
                        *(volatile f32 *)0xCC008000 = (0.0f);
                        *(volatile u8 *)0xCC008000 = (u8) var_r16;
                        *(volatile u8 *)0xCC008000 = (u8) var_r21_2;
                        *(volatile u8 *)0xCC008000 = (u8) var_r22_2;
                        *(volatile u8 *)0xCC008000 = temp_r0_5;
                        *(volatile f32 *)0xCC008000 = (1.0f);
                        *(volatile f32 *)0xCC008000 = (1.0f);
                    }
                    var_r24 += 0x16;
                    goto loop_6;
                }
            }
            var_r30 += 1;
            var_r26 += 4;
            var_r25 += 2;
            goto loop_1;
        }
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp4C
#undef sp7C
#undef spAC
#undef spDC
#undef unkspD
#undef unkspE
#undef unksp11
#undef unksp12
#undef unksp15
#undef unksp16
#undef unksp19
#undef unksp1A
#undef unksp1D
#undef unksp1E
#undef unksp21
#undef unksp22
#undef unksp25
#undef unksp26
#undef unksp29
#undef unksp2A
