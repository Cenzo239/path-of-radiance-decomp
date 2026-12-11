#include "m2c_prelude.h"

/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_8011AE6C. Not built; compiles with cflags_game but does not match (157/229). */

f32 fn_80023430();
extern f32 __float_nan;
extern u8 lbl_802CA518[0x24ef0];

void fn_8011AE6C(s8 *arg0) {
    f32 spC;
    f32 sp8;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4_7;
    f32 temp_f5;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f8_2;
    f32 temp_f9;
    f32 temp_f9_2;
    f32 var_f5;
    f32 var_f7;
    f32 var_f8;
    f64 temp_f4;
    f64 temp_f4_2;
    f64 temp_f4_3;
    f64 temp_f4_4;
    f64 temp_f4_5;
    f64 temp_f4_6;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r0_2;
    s8 *temp_r4;

    M2C_FIELD(arg0, f32 *, 0x34) = (f32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x30), f32 *, 4);
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x30);
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) M2C_FIELD(temp_r4, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x3C) = fn_80023430(lbl_802CA518, temp_r4, M2C_FIELD(arg0, f32 *, 0x34), M2C_FIELD(arg0, f32 *, 0x38));
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) ((0.5f) + (f32) (s8) M2C_FIELD(arg0, u8 *, 0x58));
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) ((0.5f) + (f32) (s8) M2C_FIELD(arg0, u8 *, 0x59));
    M2C_FIELD(arg0, f32 *, 0x54) = fn_80023430(lbl_802CA518, ((f32) (s8) M2C_FIELD(arg0, u8 *, 0x58)), (f32) (s8) M2C_FIELD(arg0, u8 *, 0x59));
    temp_f0 = M2C_FIELD(arg0, f32 *, 0x38);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x34);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x4C);
    temp_f5 = temp_f3 - temp_f0;
    temp_f7 = M2C_FIELD(arg0, f32 *, 0x3C);
    temp_f9 = temp_f2 - temp_f1;
    temp_f8 = M2C_FIELD(arg0, f32 *, 0x54);
    temp_f10 = temp_f8 - temp_f7;
    temp_f0_2 = (0.5f) * (temp_f1 + temp_f2);
    var_f8 = (temp_f10 * temp_f10) + ((temp_f9 * temp_f9) + (temp_f5 * temp_f5));
    temp_f1_2 = (0.5f) * (temp_f0 + temp_f3);
    if (var_f8 > (0.0f)) {
        temp_f4 = __frsqrte(var_f8);
        temp_f4_2 = (0.5) * temp_f4 * -(((f64) var_f8 * (temp_f4 * temp_f4)) - (3.0));
        temp_f4_3 = (0.5) * temp_f4_2 * -(((f64) var_f8 * (temp_f4_2 * temp_f4_2)) - (3.0));
        var_f8 = (f32) ((f64) var_f8 * ((0.5) * temp_f4_3 * -(((f64) var_f8 * (temp_f4_3 * temp_f4_3)) - (3.0))));
    } else if (var_f8 < (f32) (0.0)) {
        var_f8 = __float_nan;
    } else {
        spC = var_f8;
        temp_r3 = (*(s32 *)&spC) & 0x7F800000;
        switch (temp_r3) {                          /* switch 1; irregular */
        case 0x7F800000:                            /* switch 1 */
            if ((*(s32 *)&spC) & 0x7FFFFF) {
                var_r0 = 1;
            } else {
                var_r0 = 2;
            }
            break;
        case 0x0:                                   /* switch 1 */
            if ((*(s32 *)&spC) & 0x7FFFFF) {
                var_r0 = 5;
            } else {
                var_r0 = 3;
            }
            break;
        default:                                    /* switch 1 */
            var_r0 = 4;
            break;
        }
        if (var_r0 == 1) {
            var_f8 = __float_nan;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x5C) = (s16) ((((12.0f) * ((32.0f) - var_f8)) + ((48.0f) * var_f8)) * (0.03125f));
    M2C_FIELD(arg0, s16 *, 0x5A) = 0;
    temp_f9_2 = M2C_FIELD(arg0, f32 *, 0x4C) - temp_f0_2;
    temp_f8_2 = -(M2C_FIELD(arg0, f32 *, 0x50) - temp_f1_2);
    var_f7 = (temp_f8_2 * temp_f8_2) + (temp_f9_2 * temp_f9_2);
    if (var_f7 > (0.0f)) {
        temp_f4_4 = __frsqrte(var_f7);
        temp_f4_5 = (0.5) * temp_f4_4 * -(((f64) var_f7 * (temp_f4_4 * temp_f4_4)) - (3.0));
        temp_f4_6 = (0.5) * temp_f4_5 * -(((f64) var_f7 * (temp_f4_5 * temp_f4_5)) - (3.0));
        var_f7 = (f32) ((f64) var_f7 * ((0.5) * temp_f4_6 * -(((f64) var_f7 * (temp_f4_6 * temp_f4_6)) - (3.0))));
    } else if (var_f7 < (f32) (0.0)) {
        var_f7 = __float_nan;
    } else {
        sp8 = var_f7;
        temp_r3_2 = (*(s32 *)&sp8) & 0x7F800000;
        switch (temp_r3_2) {                        /* switch 2; irregular */
        case 0x7F800000:                            /* switch 2 */
            if ((*(s32 *)&sp8) & 0x7FFFFF) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 2;
            }
            break;
        case 0x0:                                   /* switch 2 */
            if ((*(s32 *)&sp8) & 0x7FFFFF) {
                var_r0_2 = 5;
            } else {
                var_r0_2 = 3;
            }
            break;
        default:                                    /* switch 2 */
            var_r0_2 = 4;
            break;
        }
        if (var_r0_2 == 1) {
            var_f7 = __float_nan;
        }
    }
    var_f5 = var_f7;
    if (var_f7 > (2.0f)) {
        var_f5 = (2.0f);
    }
    temp_f4_7 = var_f5 / var_f7;
    M2C_FIELD(arg0, f32 *, 0x40) = (f32) (temp_f0_2 + (temp_f8_2 * temp_f4_7));
    M2C_FIELD(arg0, f32 *, 0x44) = (f32) (temp_f1_2 + (temp_f9_2 * temp_f4_7));
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) (((0.5f) * (temp_f7 + temp_f8)) - ((2.0f) * var_f5));
    if ((s16) M2C_FIELD(arg0, s16 *, 0x5C) > 0x30) {
        M2C_FIELD(arg0, s16 *, 0x5C) = 0x30;
    }
}

/* wip draft (m2c): fn_8011B204. Not built; compiles with cflags_game but does not match (43/58). */

M2C_UNK fn_8000C188();
extern f32 lbl_8036A1E8;
extern f32 lbl_8036A230;

void fn_8011B204(s8 *arg0) {
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    s16 temp_r4_2;
    s8 *temp_r4;

    temp_f13 = (f32) M2C_FIELD(arg0, s16 *, 0x5A) / (f32) M2C_FIELD(arg0, s16 *, 0x5C);
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x30);
    temp_f10 = lbl_8036A1E8 - temp_f13;
    temp_f12 = temp_f13 * temp_f13;
    temp_f11 = temp_f10 * temp_f10;
    temp_f10_2 = lbl_8036A230 * temp_f10 * temp_f13;
    M2C_FIELD(temp_r4, f32 *, 4) = (f32) ((M2C_FIELD(arg0, f32 *, 0x4C) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x34) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x40) * temp_f10_2)));
    M2C_FIELD(temp_r4, f32 *, 8) = (f32) ((M2C_FIELD(arg0, f32 *, 0x50) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x38) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x44) * temp_f10_2)));
    M2C_FIELD(temp_r4, f32 *, 0xC) = (f32) ((M2C_FIELD(arg0, f32 *, 0x54) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x3C) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x48) * temp_f10_2)));
    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0x5A);
    M2C_FIELD(arg0, s16 *, 0x5A) = (s16) (temp_r4_2 + 1);
    if (temp_r4_2 == (s16) M2C_FIELD(arg0, s16 *, 0x5C)) {
        fn_8000C188();
    }
}
