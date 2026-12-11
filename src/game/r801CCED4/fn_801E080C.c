#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801E080C. Not built; compiles with cflags_game but does not match (95/100). */

extern u8 lbl_80331FB8[0x48];

void fn_801E080C(s8 *arg0) {
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r12;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r11;
    s32 var_r5;
    u8 temp_r7;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    s8 *var_r8;
    s8 *var_r9;

    var_r5 = 0;
    var_r11 = 0x1A000;
loop_1:
    temp_r12 = M2C_FIELD(arg0, s32 *, 0);
    var_r8 = (signed char *)(temp_r12 + var_r11);
    if ((u32) (M2C_FIELD(var_r8, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
        var_r0 = 0;
    } else if ((u32) (M2C_FIELD(var_r8, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        temp_r7 = M2C_FIELD(var_r8, u8 *, 0x63);
        var_r10 = 0x2000;
        var_ctr = 2;
loop_8:
        var_r9 = (signed char *)(temp_r12 + var_r10);
        if ((u32) (M2C_FIELD(var_r9, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0_2 = 0;
        } else if ((u32) (M2C_FIELD(var_r9, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if ((var_r0_2 != 0) && ((s32) temp_r7 == (s32) M2C_FIELD(var_r9, u8 *, 0x62))) {

        } else {
            temp_r10 = var_r10 + 0x4000;
            var_r9 = (signed char *)(temp_r12 + temp_r10);
            if ((u32) (M2C_FIELD(var_r9, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                var_r0_3 = 0;
            } else if ((u32) (M2C_FIELD(var_r9, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                var_r0_3 = 0;
            } else {
                var_r0_3 = 1;
            }
            if ((var_r0_3 != 0) && ((s32) temp_r7 == (s32) M2C_FIELD(var_r9, u8 *, 0x62))) {

            } else {
                temp_r10_2 = temp_r10 + 0x4000;
                var_r9 = (signed char *)(temp_r12 + temp_r10_2);
                if ((u32) (M2C_FIELD(var_r9, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                    var_r0_4 = 0;
                } else if ((u32) (M2C_FIELD(var_r9, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                    var_r0_4 = 0;
                } else {
                    var_r0_4 = 1;
                }
                if ((var_r0_4 != 0) && ((s32) temp_r7 == (s32) M2C_FIELD(var_r9, u8 *, 0x62))) {

                } else {
                    var_r10 = temp_r10_2 + 0x4000;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        var_r9 = NULL;
                    } else {
                        goto loop_8;
                    }
                }
            }
        }
        if (var_r9 != NULL) {

        } else {
            goto block_36;
        }
    } else {
block_36:
        var_r5 += 1;
        var_r11 += 0x6000;
        if (var_r5 >= 2) {
            var_r8 = NULL;
        } else {
            goto loop_1;
        }
    }
    M2C_FIELD(arg0, s8 **, 4) = var_r8;
    M2C_FIELD(lbl_80331FB8, u8 *, 0x47) = (u8) M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), u8 *, 0x63);
}

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801E09B4. Not built; compiles with cflags_game but does not match (89/94). */

s8 *fn_801E09B4(s32 *arg0) {
    s32 temp_r11;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_ctr;
    s32 var_r10;
    s32 var_r12;
    s32 var_r9;
    u8 temp_r6;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r0_3;
    u8 var_r0_4;
    s8 *temp_r7;
    s8 *var_r8;

    var_r12 = 0;
    var_r10 = 0x1A000;
loop_1:
    temp_r11 = *arg0;
    temp_r7 = (signed char *)(temp_r11 + var_r10);
    if ((u32) (M2C_FIELD(temp_r7, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
        var_r0 = 0;
    } else if ((u32) (M2C_FIELD(temp_r7, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        temp_r6 = M2C_FIELD(temp_r7, u8 *, 0x63);
        var_r9 = 0x2000;
        var_ctr = 2;
loop_8:
        var_r8 = (signed char *)(temp_r11 + var_r9);
        if ((u32) (M2C_FIELD(var_r8, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
            var_r0_2 = 0;
        } else if ((u32) (M2C_FIELD(var_r8, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }
        if ((var_r0_2 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r8, u8 *, 0x62))) {

        } else {
            temp_r9 = var_r9 + 0x4000;
            var_r8 = (signed char *)(temp_r11 + temp_r9);
            if ((u32) (M2C_FIELD(var_r8, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                var_r0_3 = 0;
            } else if ((u32) (M2C_FIELD(var_r8, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                var_r0_3 = 0;
            } else {
                var_r0_3 = 1;
            }
            if ((var_r0_3 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r8, u8 *, 0x62))) {

            } else {
                temp_r9_2 = temp_r9 + 0x4000;
                var_r8 = (signed char *)(temp_r11 + temp_r9_2);
                if ((u32) (M2C_FIELD(var_r8, s32 *, 0x40) + 0xB9BB0000) != 0x384AU) {
                    var_r0_4 = 0;
                } else if ((u32) (M2C_FIELD(var_r8, s32 *, 0x44) + 0xDFFB0000) != 0x201U) {
                    var_r0_4 = 0;
                } else {
                    var_r0_4 = 1;
                }
                if ((var_r0_4 != 0) && ((s32) temp_r6 == (s32) M2C_FIELD(var_r8, u8 *, 0x62))) {

                } else {
                    var_r9 = temp_r9_2 + 0x4000;
                    var_ctr -= 1;
                    if (var_ctr == 0) {
                        var_r8 = NULL;
                    } else {
                        goto loop_8;
                    }
                }
            }
        }
        if (var_r8 != NULL) {
            return temp_r7;
        }
        goto block_36;
    }
block_36:
    var_r12 += 1;
    var_r10 += 0x6000;
    if (var_r12 >= 2) {
        return NULL;
    }
    goto loop_1;
}
