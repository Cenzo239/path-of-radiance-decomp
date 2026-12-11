#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80068558. Not built; compiles with cflags_game but does not match (220/223). */

s8 * fn_8000D354(s8 *);
void fn_800C4588(void *);
s32 strcmp();

void fn_80068558(s8 *arg0, u32 arg1, u32 arg2) {
    s32 temp_r5;
    s32 temp_r5_10;
    s32 temp_r5_11;
    s32 temp_r5_12;
    s32 temp_r5_13;
    s32 temp_r5_14;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    s32 temp_r5_7;
    s32 temp_r5_8;
    s32 temp_r5_9;
    s32 var_ctr;
    s32 var_ctr_4;
    s32 var_r27;
    s32 var_r30_2;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;
    u32 *var_r3;
    u32 *var_r3_3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_ctr_5;
    u32 var_ctr_6;
    u32 var_r3_2;
    u32 var_r3_4;
    s8 *temp_r27;
    s8 *temp_r4;
    s8 *temp_r4_10;
    s8 *temp_r4_11;
    s8 *temp_r4_12;
    s8 *temp_r4_13;
    s8 *temp_r4_14;
    s8 *temp_r4_15;
    s8 *temp_r4_16;
    s8 *temp_r4_17;
    s8 *temp_r4_18;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *temp_r4_5;
    s8 *temp_r4_6;
    s8 *temp_r4_7;
    s8 *temp_r4_8;
    s8 *temp_r4_9;
    s8 *var_r30;

    var_r30 = NULL;
    if ((arg0 != NULL) && (arg1 == 0U)) {
        var_r30_2 = 0;
        var_r31 = 0;
        while (var_r30_2 < (s32) M2C_FIELD(arg0, u16 *, 0x54)) {
            temp_r27 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x34) + var_r31);
            var_r3 = M2C_FIELD(temp_r27, u32 **, 0x18);
            if (var_r3 != NULL) {
                if (arg2 != 0U) {
                    var_r4 = 0;
                    var_ctr = 8;
loop_6:
                    if ((u32) *var_r3 == arg2) {
                        var_r5 = var_r4 * 4;
                        var_r3_2 = 7 - var_r4;
                        if (var_r4 < 7) {
                            temp_r0 = var_r3_2 >> 3U;
                            var_ctr_2 = temp_r0;
                            if (temp_r0 != 0) {
                                do {
                                    temp_r4 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + var_r5);
                                    temp_r5 = var_r5 + 4;
                                    M2C_FIELD(temp_r4, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
                                    temp_r4_2 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5);
                                    temp_r5_2 = temp_r5 + 4;
                                    M2C_FIELD(temp_r4_2, s32 *, 0) = (s32) M2C_FIELD(temp_r4_2, s32 *, 4);
                                    temp_r4_3 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_2);
                                    temp_r5_3 = temp_r5_2 + 4;
                                    M2C_FIELD(temp_r4_3, s32 *, 0) = (s32) M2C_FIELD(temp_r4_3, s32 *, 4);
                                    temp_r4_4 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_3);
                                    temp_r5_4 = temp_r5_3 + 4;
                                    M2C_FIELD(temp_r4_4, s32 *, 0) = (s32) M2C_FIELD(temp_r4_4, s32 *, 4);
                                    temp_r4_5 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_4);
                                    temp_r5_5 = temp_r5_4 + 4;
                                    M2C_FIELD(temp_r4_5, s32 *, 0) = (s32) M2C_FIELD(temp_r4_5, s32 *, 4);
                                    temp_r4_6 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_5);
                                    temp_r5_6 = temp_r5_5 + 4;
                                    M2C_FIELD(temp_r4_6, s32 *, 0) = (s32) M2C_FIELD(temp_r4_6, s32 *, 4);
                                    temp_r4_7 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_6);
                                    temp_r5_7 = temp_r5_6 + 4;
                                    M2C_FIELD(temp_r4_7, s32 *, 0) = (s32) M2C_FIELD(temp_r4_7, s32 *, 4);
                                    temp_r4_8 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + temp_r5_7);
                                    var_r5 = temp_r5_7 + 4;
                                    M2C_FIELD(temp_r4_8, s32 *, 0) = (s32) M2C_FIELD(temp_r4_8, s32 *, 4);
                                    var_ctr_2 -= 1;
                                } while (var_ctr_2 != 0);
                                var_r3_2 &= 7;
                                if (var_r3_2 != 0) {
                                    goto block_11;
                                }
                            } else {
block_11:
                                var_ctr_3 = var_r3_2;
                                do {
                                    temp_r4_9 = (u32 *)((s8 *)M2C_FIELD(temp_r27, u32 **, 0x18) + var_r5);
                                    var_r5 += 4;
                                    M2C_FIELD(temp_r4_9, s32 *, 0) = (s32) M2C_FIELD(temp_r4_9, s32 *, 4);
                                    var_ctr_3 -= 1;
                                } while (var_ctr_3 != 0);
                            }
                        }
                        M2C_FIELD(M2C_FIELD(temp_r27, u32 **, 0x18), s32 *, 0x1C) = 0;
                    } else {
                        var_r3 += 1;
                        var_r4 += 1;
                        var_ctr -= 1;
                        if (var_ctr == 0) {

                        } else {
                            goto loop_6;
                        }
                    }
                } else {
                    fn_800C4588(M2C_FIELD(temp_r27, u32 **, 0x18));
                    M2C_FIELD(temp_r27, u32 **, 0x18) = NULL;
                    M2C_FIELD(temp_r27, u32 **, 0x18) = NULL;
                    M2C_FIELD(temp_r27, u32 **, 0x18) = NULL;
                    M2C_FIELD(temp_r27, u16 *, 4) = (u16) (M2C_FIELD(temp_r27, u16 *, 4) & 0x3FFF);
                }
            }
            var_r31 += 0x20;
            var_r30_2 += 1;
        }
        return;
    }
    if (arg0 == NULL) {
        var_r30 = fn_8000D354((s8 *)arg1);
    } else {
        var_r31_2 = 0;
        var_r27 = 0;
loop_26:
        if (var_r31_2 < (s32) M2C_FIELD(arg0, u16 *, 0x54)) {
            if (strcmp(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x34) + var_r27), arg1) == 0) {
                var_r30 = (signed char *)(M2C_FIELD(arg0, s32 *, 0x34) + (var_r31_2 << 5));
            } else {
                var_r27 += 0x20;
                var_r31_2 += 1;
                goto loop_26;
            }
        }
    }
    if ((var_r30 != NULL) && (var_r3_3 = M2C_FIELD(var_r30, u32 **, 0x18), ((var_r3_3 == NULL) == 0))) {
        if (arg2 != 0U) {
            var_r4_2 = 0;
            var_ctr_4 = 8;
loop_31:
            if ((u32) *var_r3_3 == arg2) {
                var_r5_2 = var_r4_2 * 4;
                var_r3_4 = 7 - var_r4_2;
                if (var_r4_2 < 7) {
                    temp_r0_2 = var_r3_4 >> 3U;
                    var_ctr_5 = temp_r0_2;
                    if (temp_r0_2 != 0) {
                        do {
                            temp_r4_10 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + var_r5_2);
                            temp_r5_8 = var_r5_2 + 4;
                            M2C_FIELD(temp_r4_10, s32 *, 0) = (s32) M2C_FIELD(temp_r4_10, s32 *, 4);
                            temp_r4_11 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_8);
                            temp_r5_9 = temp_r5_8 + 4;
                            M2C_FIELD(temp_r4_11, s32 *, 0) = (s32) M2C_FIELD(temp_r4_11, s32 *, 4);
                            temp_r4_12 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_9);
                            temp_r5_10 = temp_r5_9 + 4;
                            M2C_FIELD(temp_r4_12, s32 *, 0) = (s32) M2C_FIELD(temp_r4_12, s32 *, 4);
                            temp_r4_13 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_10);
                            temp_r5_11 = temp_r5_10 + 4;
                            M2C_FIELD(temp_r4_13, s32 *, 0) = (s32) M2C_FIELD(temp_r4_13, s32 *, 4);
                            temp_r4_14 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_11);
                            temp_r5_12 = temp_r5_11 + 4;
                            M2C_FIELD(temp_r4_14, s32 *, 0) = (s32) M2C_FIELD(temp_r4_14, s32 *, 4);
                            temp_r4_15 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_12);
                            temp_r5_13 = temp_r5_12 + 4;
                            M2C_FIELD(temp_r4_15, s32 *, 0) = (s32) M2C_FIELD(temp_r4_15, s32 *, 4);
                            temp_r4_16 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_13);
                            temp_r5_14 = temp_r5_13 + 4;
                            M2C_FIELD(temp_r4_16, s32 *, 0) = (s32) M2C_FIELD(temp_r4_16, s32 *, 4);
                            temp_r4_17 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + temp_r5_14);
                            var_r5_2 = temp_r5_14 + 4;
                            M2C_FIELD(temp_r4_17, s32 *, 0) = (s32) M2C_FIELD(temp_r4_17, s32 *, 4);
                            var_ctr_5 -= 1;
                        } while (var_ctr_5 != 0);
                        var_r3_4 &= 7;
                        if (var_r3_4 != 0) {
                            goto block_36;
                        }
                    } else {
block_36:
                        var_ctr_6 = var_r3_4;
                        do {
                            temp_r4_18 = (u32 *)((s8 *)M2C_FIELD(var_r30, u32 **, 0x18) + var_r5_2);
                            var_r5_2 += 4;
                            M2C_FIELD(temp_r4_18, s32 *, 0) = (s32) M2C_FIELD(temp_r4_18, s32 *, 4);
                            var_ctr_6 -= 1;
                        } while (var_ctr_6 != 0);
                    }
                }
                M2C_FIELD(M2C_FIELD(var_r30, u32 **, 0x18), s32 *, 0x1C) = 0;
                return;
            }
            var_r3_3 += 1;
            var_r4_2 += 1;
            var_ctr_4 -= 1;
            if (var_ctr_4 == 0) {
                return;
            }
            goto loop_31;
        }
        fn_800C4588(var_r3_3);
        M2C_FIELD(var_r30, u32 **, 0x18) = NULL;
        M2C_FIELD(var_r30, u32 **, 0x18) = NULL;
        M2C_FIELD(var_r30, u32 **, 0x18) = NULL;
        M2C_FIELD(var_r30, u16 *, 4) = (u16) (M2C_FIELD(var_r30, u16 *, 4) & 0x3FFF);
    }
}
#pragma use_lmw_stmw reset
