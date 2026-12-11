#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801DFE60. Not built; compiles with cflags_game but does not match (132/137). */

M2C_UNK fn_800062CC();
M2C_UNK fn_800E9B80();
M2C_UNK fn_801E3CA8();
extern s32 lbl_803682F0;

void fn_801DFE60(s32 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r7;
    s32 var_r8;
    u32 var_r6;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    u8 var_r0_5;
    s8 *temp_r0_5;
    s8 *temp_r7;
    s8 *temp_r7_2;
    s8 *var_r31;
    s8 *var_r4;
    s8 *var_r6_2;

    var_r6 = -1U;
    var_r8 = 0x2000;
    var_r31 = NULL;
    var_ctr = 3;
    do {
        temp_r7 = (signed char *)(*arg0 + var_r8);
        if ((u32) (M2C_FIELD(temp_r7, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0 = 0;
        } else if ((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        if (var_r0 == 0) {
            temp_r9 = M2C_FIELD(temp_r7, s32 *, 0x48);
            temp_r0 = 0x100000 - temp_r9;
            if (var_r6 > (u32) ((((u32) (temp_r9) <= (u32) (0x100000)) ? (temp_r9) : 0))) {
                temp_r0_2 = 0x100000 - temp_r9;
                var_r31 = temp_r7;
                var_r6 = (((u32) (temp_r9) <= (u32) (0x100000)) ? (temp_r9) : 0);
            }
        }
        temp_r8 = var_r8 + 0x4000;
        temp_r7_2 = (signed char *)(*arg0 + temp_r8);
        if ((u32) (M2C_FIELD(temp_r7_2, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0_2 = 0;
        } else if ((u32) (M2C_FIELD(temp_r7_2, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if (var_r0_2 == 0) {
            temp_r9_2 = M2C_FIELD(temp_r7_2, s32 *, 0x48);
            temp_r0_3 = 0x100000 - temp_r9_2;
            if (var_r6 > (u32) ((((u32) (temp_r9_2) <= (u32) (0x100000)) ? (temp_r9_2) : 0))) {
                temp_r0_4 = 0x100000 - temp_r9_2;
                var_r31 = temp_r7_2;
                var_r6 = (((u32) (temp_r9_2) <= (u32) (0x100000)) ? (temp_r9_2) : 0);
            }
        }
        var_r8 = temp_r8 + 0x4000;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r7 = 0x2000;
    var_ctr_2 = 2;
loop_19:
    var_r6_2 = (signed char *)(*arg0 + var_r7);
    if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
        var_r0_3 = 0;
    } else if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
        var_r0_3 = 0;
    } else {
        var_r0_3 = 1;
    }
    if (var_r0_3 != 0) {

    } else {
        temp_r7_3 = var_r7 + 0x4000;
        var_r6_2 = (signed char *)(*arg0 + temp_r7_3);
        if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0_4 = 0;
        } else if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0_4 = 0;
        } else {
            var_r0_4 = 1;
        }
        if (var_r0_4 != 0) {

        } else {
            temp_r7_4 = temp_r7_3 + 0x4000;
            var_r6_2 = (signed char *)(*arg0 + temp_r7_4);
            if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                var_r0_5 = 0;
            } else if ((u32) (M2C_FIELD(var_r6_2, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                var_r0_5 = 0;
            } else {
                var_r0_5 = 1;
            }
            if (var_r0_5 != 0) {

            } else {
                var_r7 = temp_r7_4 + 0x4000;
                var_ctr_2 -= 1;
                if (var_ctr_2 == 0) {
                    var_r6_2 = NULL;
                } else {
                    goto loop_19;
                }
            }
        }
    }
    var_r4 = var_r6_2;
    if (var_r6_2 == NULL) {
        temp_r3 = *arg0;
        temp_r0_5 = (signed char *)(temp_r3 + 0x2000);
        var_r4 = temp_r0_5;
        if (temp_r0_5 == var_r31) {
            var_r4 = (signed char *)(temp_r3 + 0x6000);
        }
    }
    fn_800062CC(var_r31, var_r4, M2C_FIELD(var_r4, s32 *, 0x4C));
    fn_801E3CA8(var_r31);
    temp_r5 = (int)(var_r31 - lbl_803682F0);
    fn_800E9B80(var_r31, M2C_FIELD(var_r31, s32 *, 0x4C), temp_r5, temp_r5, arg1);
}
