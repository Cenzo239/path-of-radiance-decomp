#include "m2c_prelude.h"

/* wip draft (m2c); the keyframe times and the track offset table are u16, the draft read them as bytes and an s32: fn_80064C4C. Not built; compiles with cflags_game but does not match (169/179). */

extern f32 lbl_803691E4;

void fn_80064C4C(s8 *arg0, s8 *arg1, f32 farg0) {
    f32 var_f5;
    s16 var_r0;
    s16 var_r12;
    s16 var_r31;
    s16 var_r9_2;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r6_2;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    u16 temp_r30;
    u16 temp_r3;
    u16 temp_r6;
    u32 temp_r10_2;
    u32 temp_r8;
    u32 temp_r9;
    u8 var_r6;
    s8 *temp_r5;

    temp_r5 = arg0 + 4;
    var_r12 = -1;
    var_r0 = 0;
    var_r31 = -1;
    temp_r30 = M2C_FIELD(arg0, u16 *, 0);
    temp_r3 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r30 != 0) {
        if ((s32) temp_r30 == 0) {
            var_r7 = -1;
        } else {
            temp_r10 = temp_r30 - 1;
            var_r8 = temp_r10;
            var_r9 = 0;
            temp_r11 = (s32) farg0;
loop_9:
            if (var_r9 > var_r8) {
                if (var_r8 < 0) {
                    var_r7 = -1;
                } else if (var_r9 > temp_r10) {
                    var_r7 = temp_r10;
                } else if ((s32) *(u16 *)(temp_r5 + (var_r9 * 4)) <= temp_r11) {
                    var_r7 = var_r9;
                } else {
                    var_r7 = var_r9 - 1;
                }
            } else {
                var_r7 = var_r9 + ((s32) (var_r8 - var_r9) >> 1);
                temp_r6 = *(u16 *)(temp_r5 + (var_r7 * 4));
                if ((s32) temp_r6 < temp_r11) {
                    var_r9 = var_r7 + 1;
                    goto loop_9;
                }
                if ((s32) temp_r6 > temp_r11) {
                    var_r8 = var_r7 - 1;
                    goto loop_9;
                }
            }
        }
        if (var_r7 < 0) {
            var_r6 = 0;
            var_r9_2 = (s16) M2C_FIELD(temp_r5, u16 *, 2);
        } else if (var_r7 < (s32) (temp_r30 - 1)) {
            temp_r6_2 = var_r7 * 4;
            temp_r0 = (var_r7 + 1) * 4;
            var_r12 = (s16) *(u16 *)(temp_r5 + temp_r6_2);
            var_r9_2 = (s16) M2C_FIELD((temp_r5 + temp_r6_2), u16 *, 2);
            var_r31 = (s16) *(u16 *)(temp_r5 + temp_r0);
            var_r0 = (s16) M2C_FIELD((temp_r5 + temp_r0), u16 *, 2);
            var_r6 = 1;
        } else {
            var_r6 = 0;
            var_r9_2 = (s16) M2C_FIELD((temp_r5 + (var_r7 * 4)), u16 *, 2);
        }
        if (var_r6 == 0) {
            M2C_FIELD(arg1, s8 *, 0) = (s8) (((u32) var_r9_2 >> 8U) & 0xF8);
            M2C_FIELD(arg1, s8 *, 1) = (s8) (((u32) var_r9_2 >> 3U) & 0xFC);
            M2C_FIELD(arg1, s8 *, 2) = (s8) ((var_r9_2 * 8) & 0xF8);
            return;
        }
        var_f5 = lbl_803691E4;
        if (var_r31 != var_r12) {
            var_f5 = (farg0 - (f32) var_r12) / (f32) (var_r31 - var_r12);
        }
        temp_r10_2 = ((u32) var_r9_2 >> 8U) & 0xF8;
        temp_r9 = ((u32) var_r9_2 >> 3U) & 0xFC;
        temp_r8 = (var_r9_2 * 8) & 0xF8;
        switch ((s32) temp_r3) {                    /* irregular */
        case 0:
            M2C_FIELD(arg1, s8 *, 0) = (s8) ((var_f5 * (f32) ((((u32) var_r0 >> 8U) & 0xF8) - temp_r10_2)) + (f32) temp_r10_2);
            M2C_FIELD(arg1, s8 *, 1) = (s8) ((var_f5 * (f32) ((((u32) var_r0 >> 3U) & 0xFC) - temp_r9)) + (f32) temp_r9);
            M2C_FIELD(arg1, s8 *, 2) = (s8) ((var_f5 * (f32) (((var_r0 * 8) & 0xF8) - temp_r8)) + (f32) temp_r8);
            return;
        case 1:
            M2C_FIELD(arg1, s8 *, 0) = (s8) temp_r10_2;
            M2C_FIELD(arg1, s8 *, 1) = (s8) temp_r9;
            M2C_FIELD(arg1, s8 *, 2) = (s8) temp_r8;
            break;
        }
    }
}
