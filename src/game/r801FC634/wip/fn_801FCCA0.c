/* wip draft (m2c, compile errors fixed by repair_draft.py; the particle life field at +0xC is s16, the draft cleared and tested it as s32): fn_801FCCA0. Not built; compiles with cflags_game but does not match (442/453). */
#include "m2c_prelude.h"

f64 atan();
f64 cos(f64);
M2C_UNK fn_800076AC();
void fn_800077D8(f32, f32, f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
u32 fn_8000CD60(void);
s32 fn_800C42AC();
f64 sin(f64);
extern f32 lbl_8036BADC;
extern f32 lbl_8036BAE0;
extern f32 lbl_8036BAE4;
extern f32 lbl_8036BAE8;
extern f32 lbl_8036BAEC;
extern f32 lbl_8036BB04;
extern f32 lbl_8036BB0C;
extern f32 lbl_8036BB10;
extern f32 lbl_8036BB14;
extern f32 lbl_8036BB18;
extern f32 lbl_8036BB1C;
extern f32 lbl_8036BB20;
extern f32 lbl_8036BB24;
extern f32 lbl_8036BB28;
extern f32 lbl_8036BB2C;
extern f32 lbl_8036BB30;
extern f32 lbl_8036BB38;

#pragma use_lmw_stmw on
void fn_801FCCA0(s8 *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f22;
    f32 temp_f22_2;
    f32 temp_f22_3;
    f32 temp_f23;
    f32 temp_f23_2;
    f32 temp_f24;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f4;
    f32 temp_f5;
    f32 var_f22;
    s16 temp_r3;
    s16 temp_r3_12;
    s16 temp_r3_2;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r12;
    s32 var_r26;
    s32 var_r28_2;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r3;
    s32 var_r4;
    s8 temp_r3_10;
    u32 temp_r5_3;
    u8 temp_r0_2;
    u8 temp_r3_11;
    u8 temp_r3_13;
    u8 temp_r4_2;
    u8 temp_r4_3;
    s8 *temp_r27;
    s8 *var_r28;

    M2C_FIELD(arg0, s32 *, 0x30) = fn_800C42AC(0x4000);
    var_r12 = 0;
    var_ctr = 0x40;
    do {
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0xC)) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x1C)) = 0;
        temp_r10 = var_r12 + 0x8C;
        temp_r9 = var_r12 + 0x9C;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x2C)) = 0;
        temp_r8 = var_r12 + 0xAC;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x3C)) = 0;
        temp_r7 = var_r12 + 0xBC;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x4C)) = 0;
        temp_r6 = var_r12 + 0xCC;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x5C)) = 0;
        temp_r5 = var_r12 + 0xDC;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x6C)) = 0;
        temp_r4 = var_r12 + 0xEC;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + (var_r12 + 0x7C)) = 0;
        temp_r0 = var_r12 + 0xFC;
        var_r12 += 0x100;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r10) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r9) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r8) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r7) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r6) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r5) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r4) = 0;
        *(s16 *)(M2C_FIELD(arg0, s32 *, 0x30) + temp_r0) = 0;
        var_ctr -= 1;
    } while (var_ctr != 0);
    M2C_FIELD(arg0, u8 *, 0x48) = 0x35U;
    M2C_FIELD(arg0, u8 *, 0x49) = 0x40U;
    temp_f24 = lbl_8036BB0C;
    M2C_FIELD(arg0, s16 *, 0x44) = 0;
    var_r26 = 0;
    M2C_FIELD(arg0, s16 *, 0x46) = 0;
    temp_f26 = lbl_8036BAE8;
    M2C_FIELD(arg0, u8 *, 0x4A) = 0U;
    temp_f27 = lbl_8036BAEC;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1U;
    temp_f28 = lbl_8036BB14;
    M2C_FIELD(arg0, u8 *, 0x4C) = 0xAU;
    temp_f29 = lbl_8036BB10;
    M2C_FIELD(arg0, u8 *, 0x4D) = 0x35U;
    temp_f30 = lbl_8036BB18;
    M2C_FIELD(arg0, s8 *, 0x4E) = -4;
    temp_f31 = lbl_8036BADC;
    M2C_FIELD(arg0, s8 *, 0x4F) = 9;
    do {
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
        M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
        M2C_FIELD(arg0, f32 *, 0x34) = (f32) ((temp_f26 * (f32) cos(temp_f24 * (f32) M2C_FIELD(arg0, s16 *, 0x44))) + temp_f27);
        M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((temp_f28 * (f32) sin(temp_f24 * (f32) M2C_FIELD(arg0, s16 *, 0x46))) + temp_f29);
        M2C_FIELD(arg0, s16 *, 0x44) = (s16) (M2C_FIELD(arg0, s16 *, 0x44) + (s8) M2C_FIELD(arg0, u8 *, 0x48));
        M2C_FIELD(arg0, s16 *, 0x46) = (s16) (M2C_FIELD(arg0, s16 *, 0x46) + (s8) M2C_FIELD(arg0, u8 *, 0x49));
        temp_r3 = M2C_FIELD(arg0, s16 *, 0x44);
        if (temp_r3 >= 0x4000) {
            M2C_FIELD(arg0, s16 *, 0x44) = (s16) (temp_r3 - 0x4000);
        }
        temp_r3_2 = M2C_FIELD(arg0, s16 *, 0x46);
        if (temp_r3_2 >= 0x4000) {
            M2C_FIELD(arg0, s16 *, 0x46) = (s16) (temp_r3_2 - 0x4000);
        }
        temp_f3 = M2C_FIELD(arg0, f32 *, 0x34);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x3C);
        temp_f22 = temp_f3 - temp_f2;
        var_f22 = (f32) atan((M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x40)) / temp_f22, temp_f2, temp_f3) * temp_f30;
        if (temp_f22 < temp_f31) {
            var_f22 += lbl_8036BB1C;
        }
        var_r29 = 0;
loop_31:
        if (var_r29 < (s32) M2C_FIELD(arg0, u8 *, 0x4B)) {
            var_r3 = 0;
            var_r4 = 0;
            var_ctr_2 = 0x80;
loop_11:
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x30);
            if (*(s16 *)(temp_r5_2 + (var_r4 + 0xC)) == 0) {
                var_r28 = (signed char *)(temp_r5_2 + (var_r3 * 0x10));
            } else {
                temp_r3_3 = var_r3 + 1;
                if (*(s16 *)(temp_r5_2 + (var_r4 + 0x1C)) == 0) {
                    var_r28 = (signed char *)(temp_r5_2 + (temp_r3_3 * 0x10));
                } else {
                    temp_r3_4 = temp_r3_3 + 1;
                    if (*(s16 *)(temp_r5_2 + (var_r4 + 0x2C)) == 0) {
                        var_r28 = (signed char *)(temp_r5_2 + (temp_r3_4 * 0x10));
                    } else {
                        temp_r3_5 = temp_r3_4 + 1;
                        if (*(s16 *)(temp_r5_2 + (var_r4 + 0x3C)) == 0) {
                            var_r28 = (signed char *)(temp_r5_2 + (temp_r3_5 * 0x10));
                        } else {
                            temp_r3_6 = temp_r3_5 + 1;
                            if (*(s16 *)(temp_r5_2 + (var_r4 + 0x4C)) == 0) {
                                var_r28 = (signed char *)(temp_r5_2 + (temp_r3_6 * 0x10));
                            } else {
                                temp_r3_7 = temp_r3_6 + 1;
                                if (*(s16 *)(temp_r5_2 + (var_r4 + 0x5C)) == 0) {
                                    var_r28 = (signed char *)(temp_r5_2 + (temp_r3_7 * 0x10));
                                } else {
                                    temp_r3_8 = temp_r3_7 + 1;
                                    if (*(s16 *)(temp_r5_2 + (var_r4 + 0x6C)) == 0) {
                                        var_r28 = (signed char *)(temp_r5_2 + (temp_r3_8 * 0x10));
                                    } else {
                                        temp_r3_9 = temp_r3_8 + 1;
                                        if (*(s16 *)(temp_r5_2 + (var_r4 + 0x7C)) == 0) {
                                            var_r28 = (signed char *)(temp_r5_2 + (temp_r3_9 * 0x10));
                                        } else {
                                            var_r4 += 0x80;
                                            var_r3 = temp_r3_9 + 1;
                                            var_ctr_2 -= 1;
                                            if (var_ctr_2 == 0) {
                                                var_r28 = NULL;
                                            } else {
                                                goto loop_11;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (var_r28 != NULL) {
                temp_r3_10 = fn_8000CD60() % 200;
                temp_r3_11 = fn_8000CD60();
                temp_r4_2 = M2C_FIELD(arg0, u8 *, 0x4D);
                temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x4C);
                temp_f1 = M2C_FIELD(arg0, f32 *, 0x38);
                temp_r5_3 = temp_r3_11 / (u32) (s8) temp_r4_2;
                M2C_FIELD(var_r28, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
                temp_r5_4 = temp_r5_3 * (s8) temp_r4_2;
                M2C_FIELD(var_r28, f32 *, 4) = temp_f1;
                M2C_FIELD(var_r28, s8 *, 8) = (s8) var_f22;
                M2C_FIELD(var_r28, s8 *, 9) = (s8) ((s8) temp_r0_2 + (temp_r3_11 - temp_r5_4));
                M2C_FIELD(var_r28, u8 *, 0xB) = fn_8000CD60();
                var_r29 += 1;
                M2C_FIELD(var_r28, s16 *, 0xC) = (s16) (temp_r3_10 + 0x190);
                M2C_FIELD(var_r28, s16 *, 0xE) = 0;
                goto loop_31;
            }
        }
        if ((u8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
            temp_f23 = lbl_8036BB20 * var_f22;
            temp_f22_2 = (f32) cos(temp_f23);
            temp_f23_2 = (f32) sin(temp_f23);
            fn_8000A258();
            fn_80009D74(lbl_8036BADC, lbl_8036BADC, lbl_8036BB24, lbl_8036BAE0);
            fn_8000A174(0, 0);
            fn_8000A248();
            fn_80007898(1);
            fn_800077D8(M2C_FIELD(arg0, f32 *, 0x34) - lbl_8036BB28, M2C_FIELD(arg0, f32 *, 0x38) - lbl_8036BB28, lbl_8036BB2C, lbl_8036BB2C);
            fn_800076AC(0xFF, 0, 0, 0xFF);
            fn_80007884();
            fn_80007898(4);
            fn_800077D8(M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), lbl_8036BB30 * temp_f22_2, lbl_8036BB30 * temp_f23_2);
            fn_800076AC(0xFF, 0xFF, 0, 0xFF);
            fn_80007884();
        }
        var_r29_2 = 0;
        var_r28_2 = 0;
loop_35:
        temp_r27 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x30) + var_r28_2);
        temp_cr0_eq = (s16) M2C_FIELD(temp_r27, s16 *, 0xC) == 0;
        if ((temp_cr0_eq == 0) && (temp_cr0_eq == 0)) {
            M2C_FIELD(temp_r27, s16 *, 0xE) = (s16) (M2C_FIELD(temp_r27, s16 *, 0xE) + 1);
            temp_r3_12 = M2C_FIELD(temp_r27, s16 *, 0xC);
            M2C_FIELD(temp_r27, s16 *, 0xC) = (s16) (temp_r3_12 - 1);
            temp_r4_3 = M2C_FIELD(temp_r27, u8 *, 9);
            temp_f5 = (f32) cos(lbl_8036BB20 * (f32) M2C_FIELD(temp_r27, u8 *, 8));
            temp_f3_2 = (f32) temp_r4_3 * temp_f5;
            temp_f22_3 = temp_f3_2 * (0.015625f);
            temp_r3_13 = M2C_FIELD(temp_r27, u8 *, 9);
            temp_f4 = (f32) sin(lbl_8036BB20 * (f32) M2C_FIELD(temp_r27, u8 *, 8));
            M2C_FIELD(temp_r27, f32 *, 0) = (f32) (M2C_FIELD(temp_r27, f32 *, 0) + temp_f22_3);
            temp_f2_2 = (f32) temp_r3_13 * temp_f4;
            temp_f1_2 = temp_f2_2 * (0.015625f);
            M2C_FIELD(temp_r27, f32 *, 4) = (f32) (M2C_FIELD(temp_r27, f32 *, 4) + temp_f1_2);
            M2C_FIELD(temp_r27, u8 *, 8) = (u8) (M2C_FIELD(temp_r27, u8 *, 8) + (s8) ((fn_8000CD60() % 9) - 4));
            temp_f1_3 = M2C_FIELD(temp_r27, f32 *, 0);
            if ((temp_f1_3 < lbl_8036BB38) || (temp_f1_3 > lbl_8036BAE4)) {
                M2C_FIELD(temp_r27, s16 *, 0xC) = 0;
            }
            temp_f1_4 = M2C_FIELD(temp_r27, f32 *, 4);
            if ((temp_f1_4 < lbl_8036BB38) || (temp_f1_4 > lbl_8036BB04)) {
                M2C_FIELD(temp_r27, s16 *, 0xC) = 0;
            }
        }
        var_r29_2 += 1;
        var_r28_2 += 0x10;
        if (var_r29_2 < 0x400) {
            goto loop_35;
        }
        var_r26 += 1;
    } while (var_r26 < 0x1F4);
}
