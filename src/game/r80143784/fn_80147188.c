#include "m2c_prelude.h"

/* wip draft (m2c): fn_80147188. Not built; compiles with cflags_game but does not match (181/185). */

M2C_UNK fn_800B3194();
extern u8 lbl_80276BC8[0x1d];
extern u8 lbl_8032FF08[0xc0];
extern f32 lbl_8036A7A0;

void fn_80147188(s16 arg0) {
    M2C_UNK *var_r27;
    s16 var_r4;
    s16 var_r4_2;
    s16 var_r4_3;
    s32 var_r27_3;
    s32 var_r28;
    s32 var_r28_2;
    s8 var_r31;
    u8 *var_r4_4;
    u8 *var_r5;
    u8 temp_r0;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    s8 *temp_r3_5;
    s8 *var_r26;
    s8 *var_r27_2;
    s8 *var_r28_3;

    var_r28 = 0;
    var_r27 = lbl_8032FF08;
    do {
        temp_r3 = M2C_FIELD(var_r27, u8 *, 0xC);
        if (temp_r3 & 1) {
            if (arg0 <= 0) {
                M2C_FIELD(M2C_FIELD(var_r27, s8 **, 8), M2C_UNK (**)(M2C_UNK *), 0x10)(var_r27);
            } else if (!(temp_r3 & 8)) {
                var_r4 = (s16) ((f32) arg0 / lbl_8036A7A0);
                if (var_r4 <= 0) {
                    var_r4 = 1;
                }
                M2C_FIELD(var_r27, u8 *, 0x28) = (u8) M2C_FIELD(var_r27, u8 *, 0x16);
                M2C_FIELD(var_r27, s8 *, 0x29) = 0;
                M2C_FIELD(var_r27, s16 *, 0x2E) = var_r4;
                M2C_FIELD(var_r27, s16 *, 0x2C) = 0;
                M2C_FIELD(var_r27, u8 *, 0xC) = (u8) (M2C_FIELD(var_r27, u8 *, 0xC) | 8);
            }
        }
        var_r28 += 1;
        var_r27 += 0xc;
    } while (var_r28 < 4);
    var_r28_2 = 0;
    var_r27_2 = lbl_8032FF08 + 0xC0;
    do {
        temp_r3_2 = M2C_FIELD(var_r27_2, u8 *, 0xC);
        if (temp_r3_2 & 1) {
            if (arg0 <= 0) {
                M2C_FIELD(M2C_FIELD(var_r27_2, s8 **, 8), M2C_UNK (**)(s8 *), 0x10)(var_r27_2);
            } else if (!(temp_r3_2 & 8)) {
                var_r4_2 = (s16) ((f32) arg0 / lbl_8036A7A0);
                if (var_r4_2 <= 0) {
                    var_r4_2 = 1;
                }
                M2C_FIELD(var_r27_2, u8 *, 0x28) = (u8) M2C_FIELD(var_r27_2, u8 *, 0x16);
                M2C_FIELD(var_r27_2, s8 *, 0x29) = 0;
                M2C_FIELD(var_r27_2, s16 *, 0x2E) = var_r4_2;
                M2C_FIELD(var_r27_2, s16 *, 0x2C) = 0;
                M2C_FIELD(var_r27_2, u8 *, 0xC) = (u8) (M2C_FIELD(var_r27_2, u8 *, 0xC) | 8);
            }
        }
        var_r28_2 += 1;
        var_r27_2 += 0x30;
    } while (var_r28_2 < 0xA);
    var_r28_3 = lbl_8032FF08 + 0x2A0;
    var_r27_3 = 0;
    var_r26 = var_r28_3;
    do {
        temp_r3_3 = M2C_FIELD(var_r26, u8 *, 0xC);
        if (temp_r3_3 & 1) {
            if (arg0 <= 0) {
                M2C_FIELD(M2C_FIELD(var_r26, s8 **, 8), M2C_UNK (**)(s8 *), 0x10)(var_r26);
            } else if (!(temp_r3_3 & 8)) {
                var_r4_3 = (s16) ((f32) arg0 / lbl_8036A7A0);
                if (var_r4_3 <= 0) {
                    var_r4_3 = 1;
                }
                M2C_FIELD(var_r26, u8 *, 0x28) = (u8) M2C_FIELD(var_r26, u8 *, 0x16);
                M2C_FIELD(var_r26, s8 *, 0x29) = 0;
                M2C_FIELD(var_r26, s16 *, 0x2E) = var_r4_3;
                M2C_FIELD(var_r26, s16 *, 0x2C) = 0;
                M2C_FIELD(var_r26, u8 *, 0xC) = (u8) (M2C_FIELD(var_r26, u8 *, 0xC) | 8);
            }
        }
        var_r27_3 += 1;
        var_r26 += 0x30;
    } while (var_r27_3 < 0x1C);
    var_r31 = 0;
    do {
        if (M2C_FIELD(var_r28_3, u8 *, 0xC) & 1) {
            var_r4_4 = lbl_80276BC8 + 0x8A;
            var_r5 = *M2C_FIELD(var_r28_3, u8 ***, 0);
loop_35:
            if ((s8) *var_r5 != 0) {
                temp_r3_4 = *var_r4_4;
                if ((s8) temp_r3_4 == 0) {
                    if (var_r31 >= 0) {
                        temp_r3_5 = lbl_8032FF08 + 0x2A0 + (var_r31 * 0x30);
                        if (M2C_FIELD(temp_r3_5, u8 *, 0xC) & 1) {
                            M2C_FIELD(M2C_FIELD(temp_r3_5, s8 **, 8), M2C_UNK (**)(void *), 0x10)(temp_r3_5);
                        }
                    }
                } else {
                    temp_r0 = *var_r5;
                    var_r4_4 += 1;
                    var_r5 += 1;
                    if ((s8) temp_r3_4 == (s8) temp_r0) {
                        goto loop_35;
                    }
                }
            }
        }
        var_r31 += 1;
        var_r28_3 += 0x30;
    } while (var_r31 < 0x1C);
    fn_800B3194();
}
