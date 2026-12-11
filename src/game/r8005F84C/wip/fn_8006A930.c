/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_8006A930. Not built; compiles with cflags_game but does not match (623/652). */
#include "m2c_prelude.h"

M2C_UNK C_QUATMtx();
M2C_UNK GXLoadNrmMtxImm();
M2C_UNK GXLoadPosMtxImm();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXCopy();
M2C_UNK PSMTXIdentity();
M2C_UNK PSMTXInvXpose();
M2C_UNK PSMTXMultVec();
void PSMTXRotAxisRad(void *, void *, f32);
void PSMTXRotRad(void *, s32, f32);
void PSMTXScale(void *, f32, f32, f32);
void PSMTXTrans(void *, f32, f32, f32);
M2C_UNK PSMTXTranspose();
M2C_UNK PSVECCrossProduct();
f32 PSVECDotProduct(void *, void *);
M2C_UNK PSVECNormalize();
M2C_UNK PSVECSubtract();
f64 atan();
M2C_UNK fn_80060690();
M2C_UNK fn_80067FDC();
s32 fn_80068548();
M2C_UNK fn_8006DA64();
f64 fn_80238788(double);
extern u8 lbl_8026B888[0x24];
extern u8 lbl_8026B8AC[0xd4];
extern s16 lbl_80285F40;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define sp14 (*(f32 *)&m2c_stk.b[0xC])
#define sp18 (*(f32 *)&m2c_stk.b[0x10])
#define sp1C (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(s32 *)&m2c_stk.b[0x18])
#define sp24 (*(s32 *)&m2c_stk.b[0x1C])
#define sp28 (*(s32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x24])
#define sp30 (*(f32 *)&m2c_stk.b[0x28])
#define sp34 (*(f32 *)&m2c_stk.b[0x2C])
#define sp38 (*(M2C_UNK *)&m2c_stk.b[0x30])
#define sp44 (*(f32 *)&m2c_stk.b[0x3C])
#define sp48 (*(f32 *)&m2c_stk.b[0x40])
#define sp4C (*(f32 *)&m2c_stk.b[0x44])
#define sp50 (*(s32 *)&m2c_stk.b[0x48])
#define sp54 (*(s32 *)&m2c_stk.b[0x4C])
#define sp58 (*(s32 *)&m2c_stk.b[0x50])
#define sp5C (*(f32 *)&m2c_stk.b[0x54])
#define sp60 (*(f32 *)&m2c_stk.b[0x58])
#define sp64 (*(f32 *)&m2c_stk.b[0x5C])
#define sp68 (*(f32 *)&m2c_stk.b[0x60])
#define sp74 (*(f32 *)&m2c_stk.b[0x6C])
#define sp80 (*(s16 *)&m2c_stk.b[0x78])
#define sp82 (*(s16 *)&m2c_stk.b[0x7A])
#define sp84 (*(s16 *)&m2c_stk.b[0x7C])
#define sp86 (*(s16 *)&m2c_stk.b[0x7E])
#define sp88 (*(s16 *)&m2c_stk.b[0x80])
#define sp8A (*(s16 *)&m2c_stk.b[0x82])
#define sp8C (*(s16 *)&m2c_stk.b[0x84])
#define sp8E (*(s16 *)&m2c_stk.b[0x86])
#define sp90 (*(s16 *)&m2c_stk.b[0x88])
#define sp92 (*(s16 *)&m2c_stk.b[0x8A])
#define sp94 (*(M2C_UNK *)&m2c_stk.b[0x8C])
#define spA0 (*(f32 *)&m2c_stk.b[0x98])
#define spB0 (*(f32 *)&m2c_stk.b[0xA8])
#define spC0 (*(f32 *)&m2c_stk.b[0xB8])
#define spC4 (*(M2C_UNK *)&m2c_stk.b[0xBC])
#define spF4 (*(M2C_UNK *)&m2c_stk.b[0xEC])
#define sp100 (*(f32 *)&m2c_stk.b[0xF8])
#define sp110 (*(f32 *)&m2c_stk.b[0x108])
#define sp120 (*(f32 *)&m2c_stk.b[0x118])
#define sp124 (*(M2C_UNK *)&m2c_stk.b[0x11C])
#define sp154 (*(M2C_UNK *)&m2c_stk.b[0x14C])
#define sp184 (*(M2C_UNK *)&m2c_stk.b[0x17C])
#define sp1B4 (*(M2C_UNK *)&m2c_stk.b[0x1AC])
#define sp1E4 (*(M2C_UNK *)&m2c_stk.b[0x1DC])
#define sp1F0 (*(f32 *)&m2c_stk.b[0x1E8])
#define sp200 (*(f32 *)&m2c_stk.b[0x1F8])
#define sp210 (*(f32 *)&m2c_stk.b[0x208])
#define sp214 (*(M2C_UNK *)&m2c_stk.b[0x20C])
#define sp244 (*(M2C_UNK *)&m2c_stk.b[0x23C])
#define sp274 (*(M2C_UNK *)&m2c_stk.b[0x26C])
#define sp2A4 (*(M2C_UNK *)&m2c_stk.b[0x29C])
#define sp2D4 (*(M2C_UNK *)&m2c_stk.b[0x2CC])
#define sp304 (*(M2C_UNK *)&m2c_stk.b[0x2FC])
#define sp334 (*(M2C_UNK *)&m2c_stk.b[0x32C])
#define sp340 (*(f32 *)&m2c_stk.b[0x338])
#define sp350 (*(f32 *)&m2c_stk.b[0x348])
#define sp360 (*(f32 *)&m2c_stk.b[0x358])
#define sp364 (*(M2C_UNK *)&m2c_stk.b[0x35C])
#define sp370 (*(f32 *)&m2c_stk.b[0x368])
#define sp380 (*(f32 *)&m2c_stk.b[0x378])
#define sp390 (*(f32 *)&m2c_stk.b[0x388])
#define sp394 (*(M2C_UNK *)&m2c_stk.b[0x38C])
#define sp3C4 (*(M2C_UNK *)&m2c_stk.b[0x3BC])
#define sp3F4 (*(M2C_UNK *)&m2c_stk.b[0x3EC])
#define sp424 (*(M2C_UNK *)&m2c_stk.b[0x41C])
#define sp430 (*(f32 *)&m2c_stk.b[0x428])
#define sp440 (*(f32 *)&m2c_stk.b[0x438])
#define sp450 (*(f32 *)&m2c_stk.b[0x448])
#define sp454 (*(M2C_UNK *)&m2c_stk.b[0x44C])
#define sp484 (*(M2C_UNK *)&m2c_stk.b[0x47C])
#define sp4B4 (*(M2C_UNK *)&m2c_stk.b[0x4AC])
#define sp4E4 (*(M2C_UNK *)&m2c_stk.b[0x4DC])
#define sp514 (*(M2C_UNK *)&m2c_stk.b[0x50C])
#define sp544 (*(M2C_UNK *)&m2c_stk.b[0x53C])
#define sp70 (*(f32 *)&m2c_stk.b[0x68])
#define sp7C (*(f32 *)&m2c_stk.b[0x74])
#define sp2B0 (*(f32 *)&m2c_stk.b[0x2A8])
#define sp2C0 (*(f32 *)&m2c_stk.b[0x2B8])
#define sp2D0 (*(f32 *)&m2c_stk.b[0x2C8])
#define sp550 (*(f32 *)&m2c_stk.b[0x548])
#define sp560 (*(f32 *)&m2c_stk.b[0x558])
#define sp570 (*(f32 *)&m2c_stk.b[0x568])
#pragma use_lmw_stmw on
void fn_8006A930(s8 *arg0, s8 *arg1, s32 arg2) {
    union { s32 align; u8 b[0x57C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x584, not the whole frame) */
    M2C_UNK *temp_r27;
    M2C_UNK *temp_r30;
    M2C_UNK *temp_r30_2;
    M2C_UNK *temp_r30_3;
    M2C_UNK *temp_r30_4;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f1;
    f32 var_f1_2;
    s16 *var_r28;
    s16 *var_r29;
    s16 *var_r3;
    s16 temp_r0_2;
    s16 temp_r25;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 var_ctr;
    s32 var_r24;
    s32 var_r4;
    u32 temp_r0;

    fn_80060690(arg1, lbl_8026B888);
    sp80 = -1;
    var_r29 = &lbl_80285F40;
    temp_r27 = arg1 + 0x10;
    sp82 = -1;
    var_r28 = &sp80;
    var_r24 = 0;
    sp84 = -1;
    sp86 = -1;
    sp88 = -1;
    sp8A = -1;
    sp8C = -1;
    sp8E = -1;
    sp90 = -1;
    sp92 = -1;
    while ((arg0 != NULL) && (var_r24 < 0xA)) {
        if (!(M2C_FIELD(arg0, s32 *, 0x10) & 1)) {
            var_r3 = &sp80;
            temp_r25 = M2C_FIELD(arg0, s16 *, 0xC);
            var_r4 = 0;
            var_ctr = var_r24;
            if (var_r24 > 0) {
loop_3:
                if (temp_r25 == (s16) *var_r3) {
                    M2C_FIELD(arg0, s16 *, 0xE) = (s16) (&lbl_80285F40)[var_r4];
                } else {
                    var_r3 += 1;
                    var_r4 += 1;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        goto block_6;
                    }
                    goto loop_3;
                }
            } else {
block_6:
                temp_r0 = M2C_FIELD(arg1, u32 *, 0xC);
                switch (temp_r0) {
                case 1:
                    PSMTXRotRad(&sp4B4, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    PSMTXRotRad(&sp4E4, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    PSMTXRotRad(&sp514, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
block_17:
                    PSMTXScale(&sp454, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
                    PSMTXTrans(&sp484, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
                    PSMTXConcat(&sp4B4, &sp454, &sp544);
                    PSMTXConcat(&sp4E4, &sp544, &sp544);
                    PSMTXConcat(&sp514, &sp544, &sp544);
                    PSMTXConcat(&sp484, &sp544, &sp544);
                    break;
                case 2:
                    PSMTXRotRad(&sp4B4, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    PSMTXRotRad(&sp4E4, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                    PSMTXRotRad(&sp514, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    goto block_17;
                case 3:
                    PSMTXRotRad(&sp4B4, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                    PSMTXRotRad(&sp4E4, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    PSMTXRotRad(&sp514, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    goto block_17;
                case 4:
                    PSMTXRotRad(&sp4B4, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    PSMTXRotRad(&sp4E4, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                    PSMTXRotRad(&sp514, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    goto block_17;
                case 5:
                    PSMTXRotRad(&sp4B4, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    PSMTXRotRad(&sp4E4, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    PSMTXRotRad(&sp514, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                    goto block_17;
                case 6:
                    PSMTXRotRad(&sp4B4, 0x5A, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x24));
                    PSMTXRotRad(&sp4E4, 0x59, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x20));
                    PSMTXRotRad(&sp514, 0x58, (0.017453292f) * M2C_FIELD(arg1, f32 *, 0x1C));
                    goto block_17;
                case 8:
                    PSMTXScale(&sp454, M2C_FIELD(arg1, f32 *, 0x28), M2C_FIELD(arg1, f32 *, 0x2C), M2C_FIELD(arg1, f32 *, 0x30));
                    PSMTXTrans(&sp484, M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18));
                    C_QUATMtx(temp_r27, &sp4B4);
                    PSMTXConcat(&sp4B4, &sp454, &sp544);
                    PSMTXConcat(&sp4B4, &sp544, &sp544);
                    PSMTXConcat(&sp484, &sp544, &sp544);
                    break;
                case 7:
                    PSMTXCopy(temp_r27, &sp544);
                    break;
                default:
                    fn_8006DA64(lbl_8026B8AC, 0xB8, lbl_8026B8AC + 8);
                    goto block_17;
                }
                if (!(M2C_FIELD(arg0, u16 *, 8) & 1)) {
                    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10) & 0xE0000000;
                    if (temp_r4 != 0x40000000) {
                        if (temp_r4 < 0x40000000) {
                            if (temp_r4 != 0x20000000) {
                                if ((temp_r4 < 0x20000000) && (temp_r4 < 0x80000001)) {
                                    temp_r30 = (int *)(arg2 + (M2C_FIELD(arg0, s16 *, 0xC) * 0x30));
                                    PSMTXTrans(&sp184, sp550, sp560, sp570);
                                    PSMTXCopy(&sp544, &sp1E4);
                                    sp1F0 = (0.0f);
                                    sp200 = (0.0f);
                                    sp210 = (0.0f);
                                    temp_r3 = fn_80068548();
                                    PSVECSubtract(temp_r3 + 0xE0, temp_r3 + 0xD4, &sp68);
                                    PSMTXTranspose(&sp544, &sp154);
                                    PSMTXMultVec(&sp154, &sp68, &sp68);
                                    var_f1 = (0.0f);
                                    if (var_f1 != sp68) {
                                        temp_f1 = (f32) atan(sp70 / sp68);
                                        if (sp68 < (0.0f)) {
                                            var_f1 = (1.570795f) - temp_f1;
                                        } else {
                                            var_f1 = -temp_f1 - (1.570795f);
                                        }
                                    }
                                    PSMTXRotRad(&sp1B4, 0x59, var_f1);
                                    PSMTXConcat(&sp1B4, temp_r30, &sp544);
                                    PSMTXConcat(&sp1E4, &sp544, &sp544);
                                    PSMTXConcat(&sp184, &sp544, &sp544);
                                } else {
                                    goto block_57;
                                }
                            } else {
                                temp_r30_2 = (int *)(arg2 + (M2C_FIELD(arg0, s16 *, 0xC) * 0x30));
                                sp44 = M2C_FIELD(lbl_8026B888, f32 *, 0);
                                sp48 = M2C_FIELD(lbl_8026B888, f32 *, 4);
                                sp4C = M2C_FIELD(lbl_8026B888, f32 *, 8);
                                sp50 = M2C_FIELD(lbl_8026B888, s32 *, 0xC);
                                sp54 = M2C_FIELD(lbl_8026B888, s32 *, 0x10);
                                sp58 = M2C_FIELD(lbl_8026B888, s32 *, 0x14);
                                sp5C = M2C_FIELD(lbl_8026B888, f32 *, 0x18);
                                sp60 = M2C_FIELD(lbl_8026B888, f32 *, 0x1C);
                                sp64 = M2C_FIELD(lbl_8026B888, f32 *, 0x20);
                                PSMTXCopy(&sp544, &spF4, M2C_FIELD(lbl_8026B888, f32 *, 0x1C), M2C_FIELD(lbl_8026B888, f32 *, 0x18), M2C_FIELD(lbl_8026B888, s32 *, 0x14), M2C_FIELD(lbl_8026B888, s32 *, 0x10), M2C_FIELD(lbl_8026B888, s32 *, 0xC), M2C_FIELD(lbl_8026B888, f32 *, 8));
                                sp100 = (0.0f);
                                sp110 = (0.0f);
                                sp120 = (0.0f);
                                PSMTXMultVec(&spF4, &sp44, &sp44);
                                if ((0.0f) == ((sp4C * sp4C) + ((sp44 * sp44) + (sp48 * sp48)))) {
                                    PSMTXScale(&sp3C4, (0.0f), (0.0f), (0.0f));
                                } else {
                                    PSVECNormalize(&sp44, &sp44);
                                    temp_f1_2 = PSVECDotProduct(&sp44, &sp50);
                                    if ((1.0f) == temp_f1_2) {
                                        PSMTXIdentity(&sp124);
                                    } else if ((-1.0f) == temp_f1_2) {
                                        PSMTXScale(&sp124, (-1.0f), (-1.0f), (-1.0f));
                                    } else {
                                        temp_f31 = (f32) fn_80238788(temp_f1_2);
                                        PSVECCrossProduct(&sp44, &sp50, &sp38);
                                        PSMTXRotAxisRad(&sp124, &sp38, temp_f31);
                                    }
                                    PSMTXMultVec(&spF4, &sp5C, &sp5C);
                                    PSMTXMultVec(&sp124, &sp5C, &sp5C);
                                    PSMTXScale(&sp3C4, sp5C, sp60, sp64);
                                }
                                PSMTXConcat(&sp544, temp_r30_2, &sp544);
                                PSMTXTrans(&sp3F4, sp550, sp560, sp570);
                                PSMTXCopy(temp_r30_2, &sp424);
                                sp430 = (0.0f);
                                sp440 = (0.0f);
                                sp450 = (0.0f);
                                PSMTXTranspose(fn_80067FDC(), &sp394);
                                PSMTXConcat(&sp3C4, &sp424, &sp544);
                                PSMTXConcat(&sp394, &sp544, &sp544);
                                PSMTXConcat(&sp3F4, &sp544, &sp544);
                            }
                        } else if (temp_r4 != 0x60000000) {
block_57:
                            PSMTXConcat(&sp544, arg2 + (M2C_FIELD(arg0, s16 *, 0xC) * 0x30), &sp544);
                        } else {
                            temp_r30_3 = (int *)(arg2 + (M2C_FIELD(arg0, s16 *, 0xC) * 0x30));
                            sp14 = M2C_FIELD(lbl_8026B888, f32 *, 0);
                            sp18 = M2C_FIELD(lbl_8026B888, f32 *, 4);
                            sp1C = M2C_FIELD(lbl_8026B888, f32 *, 8);
                            sp20 = M2C_FIELD(lbl_8026B888, s32 *, 0xC);
                            sp24 = M2C_FIELD(lbl_8026B888, s32 *, 0x10);
                            sp28 = M2C_FIELD(lbl_8026B888, s32 *, 0x14);
                            sp2C = M2C_FIELD(lbl_8026B888, f32 *, 0x18);
                            sp30 = M2C_FIELD(lbl_8026B888, f32 *, 0x1C);
                            sp34 = M2C_FIELD(lbl_8026B888, f32 *, 0x20);
                            PSMTXCopy(&sp544, &sp94, M2C_FIELD(lbl_8026B888, f32 *, 0x1C), M2C_FIELD(lbl_8026B888, f32 *, 0x18), M2C_FIELD(lbl_8026B888, s32 *, 0x14), M2C_FIELD(lbl_8026B888, s32 *, 0x10), M2C_FIELD(lbl_8026B888, s32 *, 0xC), M2C_FIELD(lbl_8026B888, f32 *, 8));
                            spA0 = (0.0f);
                            spB0 = (0.0f);
                            spC0 = (0.0f);
                            PSMTXMultVec(&sp94, &sp14, &sp14);
                            if ((0.0f) == ((sp1C * sp1C) + ((sp14 * sp14) + (sp18 * sp18)))) {
                                PSMTXScale(&sp244, (0.0f), (0.0f), (0.0f));
                            } else {
                                PSVECNormalize(&sp14, &sp14);
                                temp_f1_3 = PSVECDotProduct(&sp14, &sp20);
                                if ((1.0f) == temp_f1_3) {
                                    PSMTXIdentity(&spC4);
                                } else if ((-1.0f) == temp_f1_3) {
                                    PSMTXScale(&spC4, (-1.0f), (-1.0f), (-1.0f));
                                } else {
                                    temp_f31_2 = (f32) fn_80238788(temp_f1_3);
                                    PSVECCrossProduct(&sp14, &sp20, &sp8);
                                    PSMTXRotAxisRad(&spC4, &sp8, temp_f31_2);
                                }
                                PSMTXMultVec(&sp94, &sp2C, &sp2C);
                                PSMTXMultVec(&spC4, &sp2C, &sp2C);
                                PSMTXScale(&sp244, sp2C, sp30, sp34);
                            }
                            PSMTXTrans(&sp274, sp550, sp560, sp570);
                            PSMTXTranspose(fn_80067FDC(), &sp214);
                            PSMTXConcat(&sp244, temp_r30_3, &sp544);
                            PSMTXConcat(&sp214, &sp544, &sp544);
                            PSMTXConcat(&sp274, &sp544, &sp544);
                        }
                    } else {
                        temp_r30_4 = (int *)(arg2 + (M2C_FIELD(arg0, s16 *, 0xC) * 0x30));
                        PSMTXConcat(&sp544, temp_r30_4, &sp2A4);
                        PSMTXTrans(&sp2D4, sp2B0, sp2C0, sp2D0);
                        PSMTXCopy(temp_r30_4, &sp334);
                        PSMTXCopy(&sp544, &sp364);
                        sp340 = (0.0f);
                        sp350 = (0.0f);
                        sp360 = (0.0f);
                        sp370 = (0.0f);
                        sp380 = (0.0f);
                        sp390 = (0.0f);
                        temp_r3_2 = fn_80068548();
                        PSVECSubtract(temp_r3_2 + 0xE0, temp_r3_2 + 0xD4, &sp74);
                        PSMTXTranspose(&sp544, &sp2A4);
                        PSMTXMultVec(&sp2A4, &sp74, &sp74);
                        if ((0.0f) == sp74) {
                            PSMTXIdentity(&sp304);
                        } else {
                            temp_f1_4 = (f32) atan(sp7C / sp74);
                            if (sp74 < (0.0f)) {
                                var_f1_2 = (1.570795f) - temp_f1_4;
                            } else {
                                var_f1_2 = -temp_f1_4 - (1.570795f);
                            }
                            PSMTXRotRad(&sp304, 0x59, var_f1_2);
                        }
                        PSMTXConcat(&sp304, &sp334, &sp2A4);
                        PSMTXConcat(&sp364, &sp2A4, &sp2A4);
                        PSMTXConcat(&sp2D4, &sp2A4, &sp544);
                    }
                }
                PSMTXConcat(fn_80067FDC(), &sp544, &sp544);
                GXLoadPosMtxImm(&sp544, *var_r29);
                PSMTXInvXpose(&sp544, &sp544);
                GXLoadNrmMtxImm(&sp544, *var_r29);
                temp_r0_2 = *var_r29;
                var_r29 += 1;
                *var_r28 = temp_r25;
                var_r28 += 1;
                var_r24 += 1;
                M2C_FIELD(arg0, s16 *, 0xE) = temp_r0_2;
            }
        }
        arg0 = M2C_FIELD(arg0, s8 **, 4);
    }
}
#undef sp8
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp30
#undef sp34
#undef sp38
#undef sp44
#undef sp48
#undef sp4C
#undef sp50
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp64
#undef sp68
#undef sp74
#undef sp80
#undef sp82
#undef sp84
#undef sp86
#undef sp88
#undef sp8A
#undef sp8C
#undef sp8E
#undef sp90
#undef sp92
#undef sp94
#undef spA0
#undef spB0
#undef spC0
#undef spC4
#undef spF4
#undef sp100
#undef sp110
#undef sp120
#undef sp124
#undef sp154
#undef sp184
#undef sp1B4
#undef sp1E4
#undef sp1F0
#undef sp200
#undef sp210
#undef sp214
#undef sp244
#undef sp274
#undef sp2A4
#undef sp2D4
#undef sp304
#undef sp334
#undef sp340
#undef sp350
#undef sp360
#undef sp364
#undef sp370
#undef sp380
#undef sp390
#undef sp394
#undef sp3C4
#undef sp3F4
#undef sp424
#undef sp430
#undef sp440
#undef sp450
#undef sp454
#undef sp484
#undef sp4B4
#undef sp4E4
#undef sp514
#undef sp544
#undef sp70
#undef sp7C
#undef sp2B0
#undef sp2C0
#undef sp2D0
#undef sp550
#undef sp560
#undef sp570
