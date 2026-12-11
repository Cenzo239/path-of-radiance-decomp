#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_801E0154. Not built; compiles with cflags_game but does not match (180/183). */

s32 MemAlloc();
M2C_UNK fn_800062CC();
M2C_UNK fn_800C4588();
M2C_UNK fn_800E9B80();
u32 fn_800EC0A4();
M2C_UNK fn_800EC1F8();
M2C_UNK fn_801E3CA8();
extern u8 lbl_8027E980[0x101];
extern s32 lbl_803682F0;

void fn_801E0154(s8 **arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r24;
    s32 temp_r5;
    s32 temp_r6_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_ctr;
    s32 var_r29;
    s32 var_r31;
    s32 var_r4;
    s32 var_r8;
    s32 var_r9;
    u32 temp_r25;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r0_5;
    u8 var_r0_6;
    s8 *temp_r10;
    s8 *temp_r3;
    s8 *var_r28;
    s8 *var_r30;
    s8 *var_r7;

    var_r9 = 0x1A000;
    var_r4 = 0;
loop_1:
    temp_r10 = *arg0;
    var_r30 = temp_r10 + var_r9;
    if ((u32) (M2C_FIELD(var_r30, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
        var_r0 = 0;
    } else if ((u32) (M2C_FIELD(var_r30, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        temp_r6 = M2C_FIELD(var_r30, u8 *, 0x63);
        var_r8 = 0x2000;
        var_ctr = 2;
loop_8:
        var_r7 = temp_r10 + var_r8;
        if ((u32) (M2C_FIELD(var_r7, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0_2 = 0;
        } else if ((u32) (M2C_FIELD(var_r7, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if ((var_r0_2 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r7, u8 *, 0x62))) {

        } else {
            temp_r8 = var_r8 + 0x4000;
            var_r7 = temp_r10 + temp_r8;
            if ((u32) (M2C_FIELD(var_r7, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                var_r0_3 = 0;
            } else if ((u32) (M2C_FIELD(var_r7, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                var_r0_3 = 0;
            } else {
                var_r0_3 = 1;
            }
            if ((var_r0_3 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r7, u8 *, 0x62))) {

            } else {
                temp_r8_2 = temp_r8 + 0x4000;
                var_r7 = temp_r10 + temp_r8_2;
                if ((u32) (M2C_FIELD(var_r7, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                    var_r0_4 = 0;
                } else if ((u32) (M2C_FIELD(var_r7, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                    var_r0_4 = 0;
                } else {
                    var_r0_4 = 1;
                }
                if ((var_r0_4 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r7, u8 *, 0x62))) {

                } else {
                    var_r8 = temp_r8_2 + 0x4000;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        var_r7 = NULL;
                    } else {
                        goto loop_8;
                    }
                }
            }
        }
        if (var_r7 != NULL) {

        } else {
            goto block_36;
        }
    } else {
block_36:
        var_r4 += 1;
        var_r9 += 0x6000;
        if (var_r4 >= 2) {
            var_r30 = NULL;
        } else {
            goto loop_1;
        }
    }
    var_r31 = 0;
    var_r29 = 0x1A000;
loop_39:
    var_r28 = *arg0 + var_r29;
    if ((u32) (M2C_FIELD(var_r28, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
        var_r0_5 = 0;
    } else if ((u32) (M2C_FIELD(var_r28, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
        var_r0_5 = 0;
    } else {
        var_r0_5 = 1;
    }
    if (var_r0_5 != 0) {
        if ((u32) (M2C_FIELD(var_r28, u32 *, 0x50) + 0xEDCC0000) == 0x5678U) {
            var_r0_6 = 1;
        } else if ((u8) M2C_FIELD(var_r28, u8 *, 0x60) == 1) {
            var_r0_6 = 1;
        } else {
            temp_r24 = MemAlloc(0x400, lbl_8027E980 + 0x14E, 0);
            fn_800EC1F8(temp_r24);
            temp_r25 = fn_800EC0A4(temp_r24, var_r28 + 0x70, M2C_FIELD(var_r28, s32 *, 0x4C) - 0x70);
            fn_800C4588(temp_r24);
            if ((u32) M2C_FIELD(var_r28, u32 *, 0x50) != temp_r25) {
                var_r0_6 = 0;
            } else {
                var_r0_6 = 1;
            }
        }
        if (var_r0_6 == 0) {

        } else {
            var_r31 += 1;
            var_r29 += 0x6000;
            if (var_r31 >= 2) {
                temp_r3 = *arg0;
                temp_r5 = M2C_FIELD(temp_r3, s32 *, 0x1A048);
                temp_r6_2 = M2C_FIELD(temp_r3, s32 *, 0x20048);
                var_r28 = temp_r3 + 0x1A000;
                temp_r0 = 0x100000 - temp_r5;
                temp_r0_2 = 0x100000 - temp_r6_2;
                if ((u32) ((((u32) (temp_r5) <= (u32) (0x100000)) ? (temp_r5) : 0)) < (u32) ((((u32) (temp_r6_2) <= (u32) (0x100000)) ? (temp_r6_2) : 0))) {

                } else {
                    var_r28 = temp_r3 + 0x20000;
                }
            } else {
                goto loop_39;
            }
        }
    }
    fn_800062CC(var_r28, var_r30, M2C_FIELD(var_r30, s32 *, 0x4C));
    fn_801E3CA8(var_r28);
    M2C_FIELD(var_r28, s8 *, 0x60) = 1;
    fn_800E9B80(var_r28, 0x2000, var_r28 - lbl_803682F0, -1, arg1);
}
#pragma use_lmw_stmw reset
