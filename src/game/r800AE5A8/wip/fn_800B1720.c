/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800B1720. Not built; compiles with cflags_game but does not match (154/257). */
#include "m2c_prelude.h"

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK fn_8024CE60();
M2C_UNK fn_8024E100();
extern u8 lbl_80317338[0x26e0];
extern f32 lbl_80369CB4;

#pragma use_lmw_stmw on
void fn_800B1720(s32 arg0, u32 arg1) {
    f32 var_f31;
    f32 var_f3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r29;
    s32 var_r3;
    s32 var_r4;
    s32 var_r8;
    u16 temp_r0;
    u16 temp_r3;
    u16 temp_r4_2;
    u16 temp_r5;
    s8 *temp_r28;
    s8 *temp_r31;
    s8 *temp_r4;
    s8 *var_r7;

    if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) == 0) {
        M2C_FIELD(lbl_80317338, s32 *, 0x128) = OSDisableInterrupts();
    }
    var_r3 = 0;
    M2C_FIELD(lbl_80317338, u16 *, 0x124) = (u16) (M2C_FIELD(lbl_80317338, u16 *, 0x124) + 1);
    var_ctr = 3;
loop_3:
    temp_r4 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r3);
    if ((u16) M2C_FIELD(temp_r4, u16 *, 0) != 0) {
        var_r7 = NULL;
        var_r8 = 0;
        if ((u32) (M2C_FIELD(temp_r4, s32 *, 0x2C) + 0x40) == arg1) {
            var_r7 = temp_r4 + 0x2C;
            var_r8 = 0;
        }
        if ((u32) (M2C_FIELD(temp_r4, s32 *, 0xB4) + 0x40) == arg1) {
            var_r7 = temp_r4 + 0xB4;
            var_r8 = 1;
        }
        if (var_r7 != NULL) {
            if (arg0 >= 0) {
                M2C_FIELD(var_r7, u32 *, 0x34) = (u32) (M2C_FIELD(var_r7, u32 *, 0x34) + M2C_FIELD(var_r7, s32 *, 0x48));
                *(s32 *)(var_r7 + (((1 - M2C_FIELD(var_r7, u16 *, 0x4C)) * 4) + 0x3C)) = M2C_FIELD(var_r7, s32 *, 0x48);
                M2C_FIELD(var_r7, s16 *, 0x54) = 1;
                if ((u32) M2C_FIELD(var_r7, u32 *, 0x34) >= (u32) M2C_FIELD(var_r7, u32 *, 0x60)) {
                    M2C_FIELD(var_r7, u32 *, 0x34) = (u32) M2C_FIELD(var_r7, u32 *, 0x64);
                    temp_r5 = M2C_FIELD(temp_r4, u16 *, 0);
                    if (temp_r5 & 0x200) {
                        if (var_r8 == 0) {
                            M2C_FIELD(temp_r4, u16 *, 0) = (u16) (temp_r5 & 0xFFFFEFFF);
                        } else {
                            M2C_FIELD(temp_r4, u16 *, 0) = (u16) (temp_r5 & 0xFFFFDFFF);
                        }
                    } else {
                        M2C_FIELD(temp_r4, u16 *, 0) = (u16) (temp_r5 | 0x4000);
                    }
                } else if (var_r8 == 0) {
                    M2C_FIELD(temp_r4, u16 *, 0) = (u16) (M2C_FIELD(temp_r4, u16 *, 0) & 0xFFFFEFFF);
                } else {
                    M2C_FIELD(temp_r4, u16 *, 0) = (u16) (M2C_FIELD(temp_r4, u16 *, 0) & 0xFFFFDFFF);
                }
                if ((u16) M2C_FIELD(temp_r4, u16 *, 0x1E) == 2) {
                    if (((u16) M2C_FIELD(lbl_80317338, u16 *, 0x12C) == 2) && ((s16) M2C_FIELD(temp_r4, s16 *, 0x80) == 1) && ((s16) M2C_FIELD(temp_r4, s16 *, 0x108) == 1)) {
                        M2C_FIELD(lbl_80317338, u16 *, 0x12C) = 0U;
                    }
                } else if (((u16) M2C_FIELD(lbl_80317338, u16 *, 0x12C) == 2) && ((s16) M2C_FIELD(temp_r4, s16 *, 0x80) == 1)) {
                    M2C_FIELD(lbl_80317338, u16 *, 0x12C) = 0U;
                }
                goto block_27;
            }
        } else {
            goto block_27;
        }
    } else {
block_27:
        var_r3 += 0x13C;
        var_ctr -= 1;
        if (var_ctr == 0) {
            var_r29 = 0;
            var_r4 = 0;
            var_ctr_2 = 3;
loop_29:
            temp_r28 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r4);
            temp_r0 = M2C_FIELD(temp_r28, u16 *, 0);
            if ((temp_r0 != 0) && !(temp_r0 & 8)) {
                if ((u32) (M2C_FIELD(temp_r28, s32 *, 0x2C) + 0x40) == arg1) {
                    M2C_FIELD(temp_r28, s16 *, 0x82) = 1;
                }
                if ((u32) (M2C_FIELD(temp_r28, s32 *, 0xB4) + 0x40) == arg1) {
                    M2C_FIELD(temp_r28, s16 *, 0x10A) = 1;
                }
                if ((u16) M2C_FIELD(temp_r28, u16 *, 0x1E) == 2) {
                    if ((s16) M2C_FIELD(temp_r28, s16 *, 0x82) != 0) {
                        if ((s16) M2C_FIELD(temp_r28, s16 *, 0x10A) == 0) {
                            goto block_52;
                        }
                        goto block_40;
                    }
                    goto block_52;
                }
                if ((s16) M2C_FIELD(temp_r28, s16 *, 0x82) != 0) {
block_40:
                    M2C_FIELD(temp_r28, s16 *, 0x78) = 0;
                    M2C_FIELD(temp_r28, s16 *, 0x100) = 0;
                    M2C_FIELD(temp_r28, s16 *, 0x80) = 0;
                    M2C_FIELD(temp_r28, s16 *, 0x108) = 0;
                    fn_8024E100(M2C_FIELD(temp_r28, s32 *, 0x50));
                    if ((u16) M2C_FIELD(temp_r28, u16 *, 0x1E) == 2) {
                        fn_8024E100(M2C_FIELD(temp_r28, s32 *, 0xD8));
                    }
                    temp_r4_2 = M2C_FIELD(temp_r28, u16 *, 6);
                    temp_r31 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + (var_r29 * 0x13C));
                    if ((u16) M2C_FIELD(temp_r31, u16 *, 0) != 0) {
                        M2C_FIELD(temp_r31, s16 *, 6) = (s16) (u8) temp_r4_2;
                        if (M2C_FIELD(temp_r31, u16 *, 0) & 8) {
                            if ((u16) M2C_FIELD(temp_r31, u16 *, 0x1E) == 1) {
                                fn_8024CE60(M2C_FIELD(temp_r31, s32 *, 0x50), (s32) M2C_FIELD(temp_r31, f32 *, 0x10), (u8) temp_r4_2, (u8) M2C_FIELD(temp_r31, u16 *, 8), 0U);
                            } else {
                                var_f3 = M2C_FIELD(temp_r31, f32 *, 0x10);
                                var_f31 = var_f3;
                                if ((u8) temp_r4_2 < 0x40U) {
                                    var_f31 = ((f32) (u8) temp_r4_2 * var_f3) / lbl_80369CB4;
                                }
                                if (((u32) ((u8) temp_r4_2 - 0x40) >> 0x1FU) == 0) {
                                    var_f3 = ((f32) (0x7F - (u8) temp_r4_2) * var_f3) / lbl_80369CB4;
                                }
                                fn_8024CE60(M2C_FIELD(temp_r31, s32 *, 0x50), (s32) var_f3, 0U, (u8) M2C_FIELD(temp_r31, u16 *, 8), 0);
                                fn_8024CE60(M2C_FIELD(temp_r31, s32 *, 0xD8), (s32) var_f31, 0x7FU, (u8) M2C_FIELD(temp_r31, u16 *, 8), 0);
                            }
                        }
                    }
                    M2C_FIELD(temp_r28, u16 *, 0) = (u16) (M2C_FIELD(temp_r28, u16 *, 0) | 8);
                } else {
                    goto block_52;
                }
            } else {
block_52:
                var_r4 += 0x13C;
                var_r29 += 1;
                var_ctr_2 -= 1;
                if (var_ctr_2 != 0) {
                    goto loop_29;
                }
            }
        } else {
            goto loop_3;
        }
    }
    if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) != 0) {
        temp_r3 = M2C_FIELD(lbl_80317338, u16 *, 0x124) - 1;
        M2C_FIELD(lbl_80317338, u16 *, 0x124) = temp_r3;
        if (temp_r3 == 0) {
            OSRestoreInterrupts(M2C_FIELD(lbl_80317338, s32 *, 0x128));
        }
    }
}
