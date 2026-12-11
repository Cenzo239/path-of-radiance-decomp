#include "m2c_prelude.h"

/* wip draft (m2c): fn_8011E12C. Not built; compiles with cflags_game but does not match (138/227). */

M2C_UNK fn_8000C188();
u8 fn_80109B24(u32);
u8 fn_8011E4B8();
void fn_80120DD4(void *, u8);
M2C_UNK fn_80120FE8();
M2C_UNK fn_80121D60();
M2C_UNK fn_80122114();
M2C_UNK fn_801222A4(void *arg0, void *parent);
M2C_UNK fn_801226D0(void *arg0, void *parent);
u8 fn_801229C4();
M2C_UNK fn_80122A2C();
extern u8 lbl_8032BDE8[0x401c];
extern u8 lbl_80367A58[0x2];

s32 fn_8011E12C(s8 *arg0) {
    s32 var_r30_2;
    s8 var_r3;
    u16 temp_r5;
    u8 *temp_r4_7;
    u8 *temp_r4_8;
    u8 *temp_r4_9;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r4_5;
    u8 temp_r4_6;
    u8 var_r3_2;
    u8 var_r4;
    s8 *temp_r3_3;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *var_r29;
    s8 *var_r30;

retry:
    temp_r3 = fn_8011E4B8(arg0, arg0 + 0x30, M2C_FIELD(lbl_80367A58, u16 *, 2)++);
    switch ((s32) temp_r3) {
    case 0:
        fn_8000C188(arg0);
        return 0;
    case 1:
        goto retry;
    case 2:
        return 2;
    case 3:
    default:
        if (fn_801229C4(M2C_FIELD(arg0, s8 **, 0x44)) != 0) {
            fn_801226D0(M2C_FIELD(arg0, s8 **, 0x44), arg0);
            return 2;
        }
        if ((u8) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), u8 *, 0x68) == 0) {
            fn_801222A4(M2C_FIELD(arg0, s8 **, 0x44), arg0);
            return 2;
        }
        temp_r3_2 = M2C_FIELD(arg0, u8 *, 0x5E);
        if ((s8) temp_r3_2 < 0) {
            var_r3 = -1;
        } else {
            temp_r4 = M2C_FIELD(arg0, s8 **, 0x48);
            if ((temp_r4 != NULL) && ((s8) M2C_FIELD(temp_r4, u8 *, 0x43) == (s8) temp_r3_2)) {
                var_r3 = 0;
            } else {
                temp_r4_2 = M2C_FIELD(arg0, s8 **, 0x4C);
                if ((temp_r4_2 != NULL) && ((s8) M2C_FIELD(temp_r4_2, u8 *, 0x43) == (s8) temp_r3_2)) {
                    var_r3 = 1;
                } else {
                    temp_r4_3 = M2C_FIELD(arg0, s8 **, 0x50);
                    if ((temp_r4_3 != NULL) && ((s8) M2C_FIELD(temp_r4_3, u8 *, 0x43) == (s8) temp_r3_2)) {
                        var_r3 = 2;
                    } else {
                        temp_r4_4 = M2C_FIELD(arg0, s8 **, 0x54);
                        if ((temp_r4_4 != NULL) && ((s8) M2C_FIELD(temp_r4_4, u8 *, 0x43) == (s8) temp_r3_2)) {
                            var_r3 = 3;
                        } else {
                            var_r3 = -1;
                        }
                    }
                }
            }
        }
        if (var_r3 < 0) {
            var_r30 = NULL;
        } else {
            var_r30 = ((s8 **)(arg0 + 0x48))[var_r3];
        }
        if (var_r30 != NULL) {
            fn_80121D60(lbl_8032BDE8, *M2C_FIELD(var_r30, s32 **, 0x34));
            if ((u8) M2C_FIELD(arg0, u8 *, 0x67) == 0) {
                M2C_FIELD(arg0, u8 *, 0x67) = 1U;
                fn_80120FE8(*M2C_FIELD(var_r30, s32 **, 0x34), (s32) M2C_FIELD(var_r30, f32 *, 0x38), (s32) M2C_FIELD(var_r30, f32 *, 0x3C), arg0);
                if ((s8) M2C_FIELD(arg0, u8 *, 0x65) != (s8) M2C_FIELD(arg0, u8 *, 0x5E)) {
                    s32 i;
                    M2C_FIELD(arg0, u8 *, 0x65) = M2C_FIELD(arg0, u8 *, 0x5E);
                    for (i = 0; i < 4; i++) {
                        temp_r3_3 = ((s8 **)(arg0 + 0x48))[i];
                        if (temp_r3_3 != NULL) {
                            if ((s8) M2C_FIELD(temp_r3_3, u8 *, 0x43) == (s8) M2C_FIELD(arg0, u8 *, 0x5E)) {
                                u8 alpha;
                                if (((u32) M2C_FIELD(arg0, u32 *, 0x58) != 0U) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0xFF)) {
                                    alpha = fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58));
                                } else {
                                    alpha = 0xFF;
                                }
                                fn_80120DD4(((s8 **)(arg0 + 0x48))[i], alpha);
                            } else {
                                u8 alpha;
                                if (((u32) M2C_FIELD(arg0, u32 *, 0x58) != 0U) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0) && (fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58)) != 0xFF)) {
                                    alpha = fn_80109B24(M2C_FIELD(arg0, u32 *, 0x58));
                                } else {
                                    alpha = 0xFF;
                                }
                                fn_80120DD4(((s8 **)(arg0 + 0x48))[i], (u8) (alpha - 0x4D));
                            }
                        }
                    }
                }
            }
        }
        temp_r4_6 = *M2C_FIELD(arg0, u8 **, 0x30);
        if (((s8) temp_r4_6 >= 0x20) && ((s8) temp_r4_6 < 0x7F)) {
            fn_80122114(lbl_8032BDE8, temp_r4_6);
            fn_80122A2C(M2C_FIELD(arg0, s8 **, 0x44), *M2C_FIELD(arg0, u8 **, 0x30)++);
        } else {
            fn_80122114(lbl_8032BDE8, temp_r4_6);
            fn_80122A2C(M2C_FIELD(arg0, s8 **, 0x44), *M2C_FIELD(arg0, u8 **, 0x30)++);
            fn_80122114(lbl_8032BDE8, *M2C_FIELD(arg0, u8 **, 0x30));
            fn_80122A2C(M2C_FIELD(arg0, s8 **, 0x44), *M2C_FIELD(arg0, u8 **, 0x30)++);
        }
        M2C_FIELD(arg0, u8 *, 0x60) = (u8) M2C_FIELD(arg0, u8 *, 0x62);
        return 3;
    }
}
