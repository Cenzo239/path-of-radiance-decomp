/* wip draft (m2c, compile errors fixed by repair_draft.py; the particle life field at +0xC is read as s16, the draft read the low half of an s32): fn_801FD3B4. Not built; compiles with cflags_game but does not match (383/405). */
#include "m2c_prelude.h"

f64 atan();
f64 cos(f64);
M2C_UNK fn_80007698();
M2C_UNK fn_800076AC();
void fn_80007790(f32, f32, f32, f32);
void fn_800077B0(f32, f32, f32, f32);
void fn_800077D8(f32, f32, f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
void fn_80009D74(f32, f32, f32, f32);
M2C_UNK fn_80009F90();
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
u32 fn_8000CD60(void);
f64 sin(f64);
extern s32 lbl_80368418;
extern f32 lbl_8036BAD8;
extern f32 lbl_8036BADC;
extern f32 lbl_8036BAE0;
extern f32 lbl_8036BAE4;
extern f32 lbl_8036BAE8;
extern f32 lbl_8036BAEC;
extern f32 lbl_8036BB04;
extern f32 lbl_8036BB08;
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
extern f32 lbl_8036BB48;

#pragma use_lmw_stmw on
void fn_801FD3B4(s8 *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_2;
    f32 temp_f3_3;
    f32 temp_f4;
    f32 temp_f4_2;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 var_f30;
    s16 temp_r3;
    s16 temp_r3_12;
    s16 temp_r3_2;
    s16 var_r3_2;
    s16 var_r3_3;
    s32 temp_cr0_eq;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r5;
    s32 temp_r5_3;
    s32 var_ctr;
    s32 var_r29_2;
    s32 var_r30;
    s32 var_r30_2;
    s32 var_r3;
    s32 var_r4;
    s8 temp_r3_10;
    u32 temp_r5_2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3_11;
    u8 temp_r3_13;
    u8 temp_r4;
    u8 temp_r4_2;
    s8 *temp_r27;
    s8 *temp_r31;
    s8 *var_r29;

    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) M2C_FIELD(arg0, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) ((lbl_8036BAE8 * (f32) cos(lbl_8036BB0C * (f32) M2C_FIELD(arg0, s16 *, 0x44))) + lbl_8036BAEC);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((lbl_8036BB14 * (f32) sin(lbl_8036BB0C * (f32) M2C_FIELD(arg0, s16 *, 0x46))) + lbl_8036BB10);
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
    temp_f30 = temp_f3 - temp_f2;
    var_f30 = (f32) atan((M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg0, f32 *, 0x40)) / temp_f30, temp_f2, temp_f3) * lbl_8036BB18;
    if (temp_f30 < lbl_8036BADC) {
        var_f30 += lbl_8036BB1C;
    }
    var_r30 = 0;
loop_28:
    if (var_r30 < (s32) M2C_FIELD(arg0, u8 *, 0x4B)) {
        var_r3 = 0;
        var_r4 = 0;
        var_ctr = 0x80;
loop_8:
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x30);
        if (*(s16 *)(temp_r5 + (var_r4 + 0xC)) == 0) {
            var_r29 = (signed char *)(temp_r5 + (var_r3 * 0x10));
        } else {
            temp_r3_3 = var_r3 + 1;
            if (*(s16 *)(temp_r5 + (var_r4 + 0x1C)) == 0) {
                var_r29 = (signed char *)(temp_r5 + (temp_r3_3 * 0x10));
            } else {
                temp_r3_4 = temp_r3_3 + 1;
                if (*(s16 *)(temp_r5 + (var_r4 + 0x2C)) == 0) {
                    var_r29 = (signed char *)(temp_r5 + (temp_r3_4 * 0x10));
                } else {
                    temp_r3_5 = temp_r3_4 + 1;
                    if (*(s16 *)(temp_r5 + (var_r4 + 0x3C)) == 0) {
                        var_r29 = (signed char *)(temp_r5 + (temp_r3_5 * 0x10));
                    } else {
                        temp_r3_6 = temp_r3_5 + 1;
                        if (*(s16 *)(temp_r5 + (var_r4 + 0x4C)) == 0) {
                            var_r29 = (signed char *)(temp_r5 + (temp_r3_6 * 0x10));
                        } else {
                            temp_r3_7 = temp_r3_6 + 1;
                            if (*(s16 *)(temp_r5 + (var_r4 + 0x5C)) == 0) {
                                var_r29 = (signed char *)(temp_r5 + (temp_r3_7 * 0x10));
                            } else {
                                temp_r3_8 = temp_r3_7 + 1;
                                if (*(s16 *)(temp_r5 + (var_r4 + 0x6C)) == 0) {
                                    var_r29 = (signed char *)(temp_r5 + (temp_r3_8 * 0x10));
                                } else {
                                    temp_r3_9 = temp_r3_8 + 1;
                                    if (*(s16 *)(temp_r5 + (var_r4 + 0x7C)) == 0) {
                                        var_r29 = (signed char *)(temp_r5 + (temp_r3_9 * 0x10));
                                    } else {
                                        var_r4 += 0x80;
                                        var_r3 = temp_r3_9 + 1;
                                        var_ctr -= 1;
                                        if (var_ctr == 0) {
                                            var_r29 = NULL;
                                        } else {
                                            goto loop_8;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (var_r29 != NULL) {
            temp_r3_10 = fn_8000CD60() % 200;
            temp_r3_11 = fn_8000CD60();
            temp_r4 = M2C_FIELD(arg0, u8 *, 0x4D);
            temp_r0 = M2C_FIELD(arg0, u8 *, 0x4C);
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x38);
            temp_r5_2 = temp_r3_11 / (u32) (s8) temp_r4;
            M2C_FIELD(var_r29, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x34);
            temp_r5_3 = temp_r5_2 * (s8) temp_r4;
            M2C_FIELD(var_r29, f32 *, 4) = temp_f1;
            M2C_FIELD(var_r29, s8 *, 8) = (s8) var_f30;
            M2C_FIELD(var_r29, s8 *, 9) = (s8) ((s8) temp_r0 + (temp_r3_11 - temp_r5_3));
            M2C_FIELD(var_r29, u8 *, 0xB) = fn_8000CD60();
            var_r30 += 1;
            M2C_FIELD(var_r29, s16 *, 0xC) = (s16) (temp_r3_10 + 0x190);
            M2C_FIELD(var_r29, s16 *, 0xE) = 0;
            goto loop_28;
        }
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        temp_f31 = lbl_8036BB20 * var_f30;
        temp_f30_2 = (f32) cos(temp_f31);
        temp_f31_2 = (f32) sin(temp_f31);
        fn_8000A258();
        fn_80009D74(lbl_8036BADC, lbl_8036BADC, lbl_8036BB24, lbl_8036BAE0);
        fn_8000A174(0, 0);
        fn_8000A248();
        fn_80007898(1);
        fn_800077D8(M2C_FIELD(arg0, f32 *, 0x34) - lbl_8036BB28, M2C_FIELD(arg0, f32 *, 0x38) - lbl_8036BB28, lbl_8036BB2C, lbl_8036BB2C);
        fn_800076AC(0xFF, 0, 0, 0xFF);
        fn_80007884();
        fn_80007898(4);
        fn_800077D8(M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38), lbl_8036BB30 * temp_f30_2, lbl_8036BB30 * temp_f31_2);
        fn_800076AC(0xFF, 0xFF, 0, 0xFF);
        fn_80007884();
    }
    var_r30_2 = 0;
    var_r29_2 = 0;
    do {
        temp_r31 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x30) + var_r29_2);
        temp_cr0_eq = (s16) M2C_FIELD(temp_r31, s16 *, 0xC) == 0;
        if (temp_cr0_eq == 0) {
            if (temp_cr0_eq == 0) {
                M2C_FIELD(temp_r31, s16 *, 0xE) = (s16) (M2C_FIELD(temp_r31, s16 *, 0xE) + 1);
                temp_r3_12 = M2C_FIELD(temp_r31, s16 *, 0xC);
                M2C_FIELD(temp_r31, s16 *, 0xC) = (s16) (temp_r3_12 - 1);
                temp_r4_2 = M2C_FIELD(temp_r31, u8 *, 9);
                temp_f5 = (f32) cos(lbl_8036BB20 * (f32) M2C_FIELD(temp_r31, u8 *, 8));
                temp_f3_2 = (f32) temp_r4_2 * temp_f5;
                temp_f30_3 = temp_f3_2 * (0.015625f);
                temp_r3_13 = M2C_FIELD(temp_r31, u8 *, 9);
                temp_f4 = (f32) sin(lbl_8036BB20 * (f32) M2C_FIELD(temp_r31, u8 *, 8));
                M2C_FIELD(temp_r31, f32 *, 0) = (f32) (M2C_FIELD(temp_r31, f32 *, 0) + temp_f30_3);
                temp_f2_2 = (f32) temp_r3_13 * temp_f4;
                temp_f1_2 = temp_f2_2 * (0.015625f);
                M2C_FIELD(temp_r31, f32 *, 4) = (f32) (M2C_FIELD(temp_r31, f32 *, 4) + temp_f1_2);
                M2C_FIELD(temp_r31, u8 *, 8) = (u8) (M2C_FIELD(temp_r31, u8 *, 8) + (s8) ((fn_8000CD60() % 9) - 4));
                temp_f1_3 = M2C_FIELD(temp_r31, f32 *, 0);
                if ((temp_f1_3 < lbl_8036BB38) || (temp_f1_3 > lbl_8036BAE4)) {
                    M2C_FIELD(temp_r31, s16 *, 0xC) = 0;
                }
                temp_f1_4 = M2C_FIELD(temp_r31, f32 *, 4);
                if ((temp_f1_4 < lbl_8036BB38) || (temp_f1_4 > lbl_8036BB04)) {
                    M2C_FIELD(temp_r31, s16 *, 0xC) = 0;
                }
            }
            temp_r27 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x30) + var_r29_2);
            if ((s16) M2C_FIELD(temp_r27, s16 *, 0xC) != 0) {
                fn_8000A258();
                fn_80009D74(lbl_8036BADC, lbl_8036BADC, lbl_8036BAD8, lbl_8036BAE0);
                fn_80009F90(lbl_80368418, 0xA, 0x20);
                fn_8000A248();
                fn_80007898(1);
                var_r3_2 = M2C_FIELD(temp_r27, s16 *, 0xC);
                temp_r0_2 = M2C_FIELD(temp_r27, u8 *, 9);
                if ((s32) temp_r0_2 < var_r3_2) {
                    var_r3_2 = (s16) temp_r0_2;
                }
                temp_f5_2 = M2C_FIELD(temp_r27, f32 *, 4);
                temp_f3_3 = M2C_FIELD(temp_r27, f32 *, 0);
                temp_f4_2 = ((f32) var_r3_2 * lbl_8036BB08) + lbl_8036BB48;
                fn_80007790(temp_f3_3 - temp_f4_2, temp_f5_2 - temp_f4_2, temp_f3_3 + temp_f4_2, temp_f5_2 + temp_f4_2);
                fn_800077B0(lbl_8036BADC, lbl_8036BADC, lbl_8036BAE0, lbl_8036BAE0);
                var_r3_3 = M2C_FIELD(temp_r27, s16 *, 0xE) - 0x3C;
                if (var_r3_3 > 0xFF) {
                    var_r3_3 = 0xFF;
                }
                if (var_r3_3 < 0) {
                    var_r3_3 = 0;
                }
                fn_80007698((u8) var_r3_3);
                fn_80007884();
            }
        }
        var_r30_2 += 1;
        var_r29_2 += 0x10;
    } while (var_r30_2 < 0x400);
}
