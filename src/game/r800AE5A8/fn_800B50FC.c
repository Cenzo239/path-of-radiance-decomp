#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_800B50FC. Not built; compiles with cflags_game but does not match (366/383); byte/element pointer steps fixed by hand. */

extern s32 (*lbl_80367828)(s32, s32);
extern s32 *lbl_8036782C;
extern s32 *lbl_80367830;
extern s32 *lbl_80367834;
extern s32 *lbl_80367838;
extern s32 lbl_8036783C;

void fn_800B50FC(s32 *arg0, u32 arg1) {
    s32 *temp_r30;
    s32 *temp_r4_2;
    s32 *temp_r4_3;
    s32 *var_r27;
    s32 *var_r28;
    s32 *var_r29;
    s32 temp_cr0_eq;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r26;
    u32 temp_r4;
    u32 var_r4;
    u32 var_r7;

loop_1:
    temp_r0 = arg1 - 1;
    temp_r30 = arg0 + temp_r0;
    lbl_80367838 = temp_r30;
    if (arg1 == 2) {
        if (lbl_80367828(*arg0, *temp_r30) > 0) {
            lbl_8036783C = *arg0;
            *arg0 = *lbl_80367838;
            *lbl_80367838 = lbl_8036783C;
        }
    } else {
        if (arg1 == 4) {
            lbl_8036782C = arg0;
            var_r29 = temp_r30;
            lbl_80367834 = temp_r30;
            lbl_80367830 = temp_r30 - 1;
            goto loop_59;
        }
        if (arg1 < 0x28U) {
            var_r29 = arg0 + (((arg1 * 2) & 0xFFFFFFFC) / 4);
            if (lbl_80367828(*arg0, arg0[temp_r0]) > 0) {
                if (lbl_80367828(*arg0, *var_r29) < 0) {
                    lbl_8036783C = *lbl_80367838;
                    *lbl_80367838 = *var_r29;
                    *var_r29 = *arg0;
                    *arg0 = lbl_8036783C;
                } else if (lbl_80367828(*var_r29, *lbl_80367838) < 0) {
                    lbl_8036783C = *arg0;
                    *arg0 = *var_r29;
                    *var_r29 = *lbl_80367838;
                    *lbl_80367838 = lbl_8036783C;
                } else {
                    lbl_8036783C = *arg0;
                    *arg0 = *lbl_80367838;
                    *lbl_80367838 = lbl_8036783C;
                }
            } else if (lbl_80367828(*arg0, *var_r29) > 0) {
                lbl_8036783C = *arg0;
                *arg0 = *var_r29;
                *var_r29 = lbl_8036783C;
            } else if (lbl_80367828(*var_r29, *lbl_80367838) > 0) {
                lbl_8036783C = *var_r29;
                *var_r29 = *lbl_80367838;
                *lbl_80367838 = lbl_8036783C;
            }
            if (arg1 != 3) {
                lbl_8036782C = arg0 + 1;
                lbl_80367834 = lbl_80367838;
                lbl_80367830 = lbl_80367838 - 1;
                goto loop_59;
            }
        } else {
            var_r7 = -1U;
            var_r6 = 0x20;
            var_r5 = 0x3F;
            while (var_r7 != 0) {
                temp_r3 = var_r6 >> 1;
                temp_r4 = var_r7 & arg1;
                var_r0 = 1;
                if (temp_r3 != 0) {
                    var_r0 = temp_r3;
                }
                temp_cr0_eq = temp_r4 == 0;
                var_r7 &= var_r7 << var_r0;
                if (temp_cr0_eq == 0) {
                    var_r5 -= var_r6;
                }
                if (temp_r4 == 0) {
                    var_r7 = var_r7 >> var_r6;
                }
                var_r6 = temp_r3;
            }
            temp_r0_2 = 0x20 - var_r5;
            temp_r3_2 = ((u32) var_r5 <= 0x20U) ? (0x20 - var_r5) : 0; /* subfic + subfe + andc */
            var_r4 = arg1 >> (temp_r3_2 >> 1);
            if (temp_r3_2 & 1) {
                var_r4 = 1 << (temp_r3_2 >> 1);
            }
            temp_r26 = arg1 / var_r4;
            var_r28 = arg0;
            temp_r31 = temp_r26 * 4;
            lbl_80367838 = &arg0[(var_r4 - 1) * temp_r26];
            var_r29 = &arg0[((s32) ((var_r4 >> 0x1FU) + var_r4) >> 1) * temp_r26];
loop_31:
            lbl_8036782C = var_r28;
            lbl_80367834 = lbl_80367838;
            temp_r3_3 = (s32) (lbl_80367838 - var_r28);
            lbl_80367830 = lbl_80367838;
            var_r27 = &var_r28[temp_r26 * ((u32) ((s32) (((u32) temp_r3_3 >> 0x1FU) + temp_r3_3) >> 1) / temp_r26)];
loop_36:
            if ((s32 *) lbl_80367830 < (s32 *) lbl_8036782C) {

            } else {
                temp_r3_4 = lbl_80367828(*lbl_80367830, *var_r27);
                if (temp_r3_4 > 0) {
                    lbl_80367834 = lbl_80367830;
                    goto block_35;
                }
                if (temp_r3_4 >= 0) {
block_35:
                    lbl_80367830 -= temp_r26;
                    goto loop_36;
                }
                while ((s32 *) lbl_8036782C < (s32 *) lbl_80367830) {
                    temp_r3_5 = lbl_80367828(*lbl_8036782C, *var_r27);
                    if (temp_r3_5 >= 0) {
                        lbl_8036783C = *lbl_8036782C;
                        *lbl_8036782C = *lbl_80367830;
                        *lbl_80367830 = lbl_8036783C;
                        if (temp_r3_5 > 0) {
                            lbl_80367834 = lbl_80367830;
                        }
                        if (((u32) (-temp_r3_5 & ~temp_r3_5) >> 0x1FU) == 0) {
                            var_r27 = lbl_80367830;
                        }
                        lbl_8036782C = &lbl_8036782C[temp_r26];
                        lbl_80367830 -= temp_r26;
                        goto loop_36;
                    }
                    lbl_8036782C = &lbl_8036782C[temp_r26];
                }
            }
            if ((s32 *) lbl_80367834 < var_r27) {
                lbl_8036783C = *lbl_80367834;
                *lbl_80367834 = *var_r27;
                *var_r27 = lbl_8036783C;
                lbl_80367834 = &lbl_80367834[temp_r26];
            }
            if ((s32 *) lbl_80367834 <= var_r29) {
                var_r28 = lbl_80367834;
                goto block_53;
            }
            if ((s32 *) lbl_80367830 >= var_r29) {
                lbl_80367838 = lbl_80367830;
block_53:
                if (var_r28 < (s32 *) lbl_80367838) {
                    goto loop_31;
                }
            }
            lbl_8036782C = arg0;
            lbl_80367838 = temp_r30;
            lbl_80367834 = temp_r30;
            lbl_80367830 = temp_r30;
loop_59:
            if ((s32 *) lbl_80367830 < (s32 *) lbl_8036782C) {

            } else {
                temp_r3_6 = lbl_80367828(*lbl_80367830, *var_r29);
                if (temp_r3_6 > 0) {
                    lbl_80367834 = lbl_80367830;
                    goto block_58;
                }
                if (temp_r3_6 >= 0) {
block_58:
                    lbl_80367830 -= 1;
                    goto loop_59;
                }
                while ((s32 *) lbl_8036782C < (s32 *) lbl_80367830) {
                    temp_r3_7 = lbl_80367828(*lbl_8036782C, *var_r29);
                    if (temp_r3_7 >= 0) {
                        lbl_8036783C = *lbl_8036782C;
                        *lbl_8036782C = *lbl_80367830;
                        *lbl_80367830 = lbl_8036783C;
                        if (temp_r3_7 > 0) {
                            lbl_80367834 = lbl_80367830;
                        }
                        if (((u32) (-temp_r3_7 & ~temp_r3_7) >> 0x1FU) == 0) {
                            var_r29 = lbl_80367830;
                        }
                        lbl_8036782C += 1;
                        lbl_80367830 -= 1;
                        goto loop_59;
                    }
                    lbl_8036782C += 1;
                }
            }
            temp_r4_2 = lbl_80367834;
            if (temp_r4_2 < var_r29) {
                lbl_8036783C = *temp_r4_2;
                lbl_80367834 = temp_r4_2 + 1;
                *temp_r4_2 = *var_r29;
                *var_r29 = lbl_8036783C;
            }
            temp_r4_3 = lbl_80367830;
            if ((s32) (temp_r4_3 - arg0) < (s32) (lbl_80367838 - lbl_80367834)) {
                lbl_80367830 = arg0;
                arg0 = lbl_80367834;
                lbl_8036782C = temp_r4_3;
            } else {
                lbl_8036782C = lbl_80367838;
                lbl_80367838 = temp_r4_3;
                lbl_80367830 = lbl_80367834;
            }
            arg1 = (s32) (lbl_80367838 - arg0) + 1;
            if ((s32 *) lbl_8036782C > (s32 *) lbl_80367830) {
                fn_800B50FC(lbl_80367830, (s32) (lbl_8036782C - lbl_80367830) + 1);
            }
            if (arg1 <= 1U) {
                return;
            }
            goto loop_1;
        }
    }
}
#pragma use_lmw_stmw reset
