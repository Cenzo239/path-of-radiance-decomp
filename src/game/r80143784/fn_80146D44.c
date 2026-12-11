#include "m2c_prelude.h"

/* wip draft (m2c): fn_80146D44. Not built; compiles with cflags_game but does not match (112/114). */

M2C_UNK fn_800B4080();
u8 fn_8011AC10();
M2C_UNK fn_80148A28();
M2C_UNK fn_80148D54();
M2C_UNK fn_801490C8();
u8 fn_801696E0();
extern u8 lbl_8032FF08[0xc0];
extern s32 lbl_80367110;
extern u8 lbl_80367AE8;
extern u8 lbl_80367AE9;
extern u8 lbl_80367AEA;
extern u8 lbl_80367AEB;
extern u8 lbl_80367AEC;
extern u8 lbl_80367AED;
extern u8 lbl_80367AEE;
extern u8 lbl_80367AEF;
extern u8 lbl_80367AF0;
extern u8 lbl_80367AF1;
extern u8 lbl_80367AF2;
extern u8 lbl_80367AF3;
extern u8 lbl_80367AF4;
extern u8 lbl_80367AF5;
extern s32 lbl_80367AF8;

void fn_80146D44(void) {
    M2C_UNK *var_r30;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r29_3;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 temp_r3_4;
    s8 *var_r30_2;
    s8 *var_r30_3;

    var_r30 = lbl_8032FF08;
    var_r29 = 0;
    do {
        fn_801490C8(var_r30);
        var_r29 += 1;
        var_r30 += 0xc;
    } while (var_r29 < 4);
    var_r29_2 = 0;
    var_r30_2 = lbl_8032FF08 + 0xC0;
    do {
        fn_80148D54(var_r30_2);
        var_r29_2 += 1;
        var_r30_2 += 0x30;
    } while (var_r29_2 < 0xA);
    var_r29_3 = 0;
    var_r30_3 = lbl_8032FF08 + 0x2A0;
    do {
        fn_80148A28(var_r30_3);
        var_r29_3 += 1;
        var_r30_3 += 0x30;
    } while (var_r29_3 < 0x1C);
    lbl_80367AE9 = lbl_80367AE8;
    lbl_80367AEB = lbl_80367AEA;
    lbl_80367AED = lbl_80367AEC;
    lbl_80367AEF = lbl_80367AEE;
    if ((u8) lbl_80367AF0 > (u8) lbl_80367AF2) {
        temp_r3 = lbl_80367AF0 - 1;
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 = temp_r3;
        if (temp_r3 < (u8) lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if ((u8) lbl_80367AF0 < (u8) lbl_80367AF2) {
        temp_r3_2 = lbl_80367AF0 + 1;
        lbl_80367AF1 = lbl_80367AF0;
        lbl_80367AF0 = temp_r3_2;
        if (temp_r3_2 > (u8) lbl_80367AF2) {
            lbl_80367AF0 = lbl_80367AF2;
        }
    }
    if ((u8) lbl_80367AF3 > (u8) lbl_80367AF5) {
        temp_r3_3 = lbl_80367AF3 - 1;
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 = temp_r3_3;
        if (temp_r3_3 < (u8) lbl_80367AF5) {
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if ((u8) lbl_80367AF3 < (u8) lbl_80367AF5) {
        temp_r3_4 = lbl_80367AF3 + 1;
        lbl_80367AF4 = lbl_80367AF3;
        lbl_80367AF3 = temp_r3_4;
        if (temp_r3_4 > (u8) lbl_80367AF5) {
            lbl_80367AF0 = lbl_80367AF5;
        }
    }
    if (lbl_80367AF8 & 2) {
        if ((lbl_80367110 & 0x10) || (fn_801696E0() != 0) || (fn_8011AC10() != 0)) {
            lbl_80367AF2 = 0x64;
            lbl_80367AF5 = 0x64;
        } else {
            lbl_80367AF2 = 0x37;
            lbl_80367AF5 = 0x87;
        }
    } else {
        lbl_80367AF2 = 0x64;
        lbl_80367AF5 = 0x64;
    }
    fn_800B4080();
}
