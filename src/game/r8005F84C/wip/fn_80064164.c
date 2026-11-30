/* wip draft (m2c, compile errors fixed by repair_draft.py); the keyframe times and the track offset table are u16, the draft read them as bytes and an s32: fn_80064164. Not built; compiles with cflags_game but does not match (167/167). */
#include "m2c_prelude.h"

extern f32 lbl_803691E4;
extern f32 lbl_8036920C;

f32 fn_80064164(s8 **arg0, s32 arg1, f32 farg0) {
    s16 var_r4;
    s16 var_r6_2;
    s16 var_r8;
    s16 var_r9;
    s32 temp_r0_3;
    s32 temp_r12;
    s32 temp_r3_3;
    s32 var_r11;
    s32 var_r5_2;
    s32 var_r6;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 temp_r3_2;
    u16 temp_r7;
    u8 var_r5_3;
    s8 *temp_r10;
    s8 *temp_r3;
    s8 *var_r4_2;
    s8 *var_r5;

    if (arg0 == NULL) {
        var_r5 = NULL;
    } else {
        temp_r3 = *arg0;
        if (temp_r3 != NULL) {
            var_r5 = M2C_FIELD(temp_r3, s8 **, 0x14);
        } else {
            var_r5 = NULL;
        }
    }
    if (var_r5 == NULL) {
        return lbl_803691E4;
    }
    temp_r0 = *(u16 *)(M2C_FIELD(var_r5, s32 *, 4) + (arg1 * 2));
    if (temp_r0 == 0xFFFF) {
        var_r4_2 = NULL;
    } else {
        var_r4_2 = var_r5 + temp_r0;
    }
    if (var_r4_2 == NULL) {
        return lbl_803691E4;
    }
    temp_r3_2 = M2C_FIELD(var_r4_2, u16 *, 0);
    var_r9 = -1;
    temp_r7 = M2C_FIELD(var_r4_2, u16 *, 2);
    var_r8 = -1;
    temp_r10 = var_r4_2 + 4;
    var_r4 = 0;
    if (temp_r3_2 == 0) {

    } else {
        if ((s32) temp_r3_2 == 0) {
            var_r5_2 = -1;
        } else {
            var_r11 = 0;
            var_r6 = temp_r3_2 - 1;
            temp_r12 = (s32) farg0;
loop_22:
            if (var_r11 > var_r6) {
                if (var_r6 < 0) {
                    var_r5_2 = -1;
                } else {
                    var_r5_2 = temp_r3_2 - 1;
                    if (var_r11 > var_r5_2) {

                    } else if ((s32) *(u16 *)(temp_r10 + (var_r11 * 4)) <= temp_r12) {
                        var_r5_2 = var_r11;
                    } else {
                        var_r5_2 = var_r11 - 1;
                    }
                }
            } else {
                var_r5_2 = var_r11 + ((s32) (var_r6 - var_r11) >> 1);
                temp_r0_2 = *(u16 *)(temp_r10 + (var_r5_2 * 4));
                if ((s32) temp_r0_2 < temp_r12) {
                    var_r11 = var_r5_2 + 1;
                    goto loop_22;
                }
                if ((s32) temp_r0_2 > temp_r12) {
                    var_r6 = var_r5_2 - 1;
                    goto loop_22;
                }
            }
        }
        if (var_r5_2 < 0) {
            var_r5_3 = 0;
            var_r6_2 = (s16) M2C_FIELD(temp_r10, u16 *, 2);
        } else if (var_r5_2 < (s32) (temp_r3_2 - 1)) {
            temp_r3_3 = var_r5_2 * 4;
            temp_r0_3 = (var_r5_2 + 1) * 4;
            var_r9 = (s16) *(u16 *)(temp_r10 + temp_r3_3);
            var_r8 = (s16) *(u16 *)(temp_r10 + temp_r0_3);
            var_r6_2 = (s16) M2C_FIELD((temp_r10 + temp_r3_3), u16 *, 2);
            var_r4 = (s16) M2C_FIELD((temp_r10 + temp_r0_3), u16 *, 2);
            var_r5_3 = 1;
        } else {
            var_r5_3 = 0;
            var_r6_2 = (s16) M2C_FIELD((temp_r10 + (var_r5_2 * 4)), u16 *, 2);
        }
        if (var_r5_3 == 0) {
            var_r4 = var_r6_2;
        } else {
            switch ((s32) temp_r7) {                /* irregular */
            case 0:
                var_r4 = (s16) ((f32) var_r6_2 + (((f32) (var_r4 - var_r6_2) * (farg0 - (f32) var_r9)) / (f32) (var_r8 - var_r9)));
                break;
            case 1:
                var_r4 = var_r6_2;
                break;
            default:
                var_r4 = 0;
                break;
            }
        }
    }
    return lbl_8036920C * (f32) var_r4;
}
