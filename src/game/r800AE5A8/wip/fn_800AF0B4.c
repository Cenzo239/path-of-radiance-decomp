/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800AF0B4. Not built; compiles with cflags_game but does not match (366/404). */
#include "m2c_prelude.h"

s32 OSDisableInterrupts();
M2C_UNK OSRestoreInterrupts();
M2C_UNK fn_800B49D0();
M2C_UNK fn_8024CE60();
M2C_UNK fn_8024DA2C();
extern u8 lbl_80317338[0x26e0];
extern f32 lbl_80369CB0;
extern f32 lbl_80369CB4;
extern f64 lbl_80369CC0;

#pragma use_lmw_stmw on
void fn_800AF0B4(void) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 var_f2;
    f32 var_f31;
    f32 var_f31_2;
    f32 var_f31_3;
    f32 var_f3;
    f32 var_f3_2;
    f32 var_f3_3;
    s32 var_r26;
    s32 var_r28;
    s32 var_r30;
    u16 temp_r3;
    u16 temp_r3_2;
    u16 temp_r3_3;
    u16 temp_r3_4;
    u16 temp_r3_5;
    u16 temp_r3_6;
    u16 temp_r3_7;
    u16 temp_r3_8;
    u16 temp_r3_9;
    s8 *temp_r27;
    s8 *temp_r29;
    s8 *temp_r29_2;
    s8 *temp_r29_3;
    s8 *temp_r29_4;
    s8 *temp_r29_5;

    var_r26 = 0;
    var_r30 = 0;
    var_r28 = 0;
    do {
        temp_r27 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r30);
        temp_r3 = M2C_FIELD(temp_r27, u16 *, 0);
        if ((temp_r3 & 8) && !(temp_r3 & 2)) {
            if (temp_r3 & 4) {
                M2C_FIELD(temp_r27, u16 *, 0) = (u16) (temp_r3 & 0xFFFFFFFB);
                temp_r29 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r26);
                temp_r3_2 = M2C_FIELD(temp_r29, u16 *, 0);
                if (temp_r3_2 != 0) {
                    if (!(temp_r3_2 & 8)) {
                        M2C_FIELD(temp_r29, u16 *, 0) = (u16) (temp_r3_2 | 4);
                    } else {
                        if (temp_r3_2 & 0x400) {
                            M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r29, u16 *, 2) * 2)), s16 *, 0x13E) = 0;
                        }
                        M2C_FIELD(temp_r29, u16 *, 0) = 0U;
                        if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) == 0) {
                            M2C_FIELD(lbl_80317338, s32 *, 0x128) = OSDisableInterrupts();
                        }
                        M2C_FIELD(lbl_80317338, u16 *, 0x124) = (u16) (M2C_FIELD(lbl_80317338, u16 *, 0x124) + 1);
                        fn_800B49D0(M2C_FIELD(temp_r29, s32 *, 0x2C));
                        fn_800B49D0(M2C_FIELD(temp_r29, s32 *, 0xB4));
                        fn_8024DA2C(M2C_FIELD(temp_r29, s32 *, 0x50));
                        if ((u16) M2C_FIELD(temp_r29, u16 *, 0x1E) == 2) {
                            fn_8024DA2C(M2C_FIELD(temp_r29, s32 *, 0xD8));
                        }
                        if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) != 0) {
                            temp_r3_3 = M2C_FIELD(lbl_80317338, u16 *, 0x124) - 1;
                            M2C_FIELD(lbl_80317338, u16 *, 0x124) = temp_r3_3;
                            if (temp_r3_3 == 0) {
                                OSRestoreInterrupts(M2C_FIELD(lbl_80317338, s32 *, 0x128));
                            }
                        }
                        M2C_FIELD(lbl_80317338, s32 *, 0xFC) = -1;
                    }
                }
            } else if (temp_r3 & 0x40) {
                temp_f1 = M2C_FIELD(temp_r27, f32 *, 0x10);
                if (temp_f1 == M2C_FIELD(temp_r27, f32 *, 0x14)) {
                    if (lbl_80369CB0 == temp_f1) {
                        M2C_FIELD(temp_r27, u16 *, 0) = (u16) (temp_r3 | 2);
                    }
                    M2C_FIELD(temp_r27, u16 *, 0) = (u16) (M2C_FIELD(temp_r27, u16 *, 0) & 0xFFFFFFBF);
                } else {
                    M2C_FIELD(temp_r27, f32 *, 0x10) = (f32) (temp_f1 - M2C_FIELD(temp_r27, f32 *, 0x18));
                    temp_f1_2 = M2C_FIELD(temp_r27, f32 *, 0x14);
                    if (M2C_FIELD(temp_r27, f32 *, 0x10) <= temp_f1_2) {
                        M2C_FIELD(temp_r27, f32 *, 0x10) = temp_f1_2;
                    }
                    temp_r3_4 = M2C_FIELD(temp_r27, u16 *, 6);
                    temp_r29_2 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r26);
                    if ((u16) M2C_FIELD(temp_r29_2, u16 *, 0) != 0) {
                        M2C_FIELD(temp_r29_2, s16 *, 6) = (s16) (u8) temp_r3_4;
                        if (M2C_FIELD(temp_r29_2, u16 *, 0) & 8) {
                            if ((u16) M2C_FIELD(temp_r29_2, u16 *, 0x1E) == 1) {
                                fn_8024CE60(M2C_FIELD(temp_r29_2, s32 *, 0x50), (s32) M2C_FIELD(temp_r29_2, f32 *, 0x10), (u8) temp_r3_4, (u8) M2C_FIELD(temp_r29_2, u16 *, 8), 0U);
                            } else {
                                var_f3 = M2C_FIELD(temp_r29_2, f32 *, 0x10);
                                var_f31 = var_f3;
                                if ((u8) temp_r3_4 < 0x40U) {
                                    var_f31 = ((f32) (u8) temp_r3_4 * var_f3) / lbl_80369CB4;
                                }
                                if (((u32) ((u8) temp_r3_4 - 0x40) >> 0x1FU) == 0) {
                                    var_f3 = ((f32) (0x7F - (u8) temp_r3_4) * var_f3) / lbl_80369CB4;
                                }
                                fn_8024CE60(M2C_FIELD(temp_r29_2, s32 *, 0x50), (s32) var_f3, 0U, (u8) M2C_FIELD(temp_r29_2, u16 *, 8), 0);
                                fn_8024CE60(M2C_FIELD(temp_r29_2, s32 *, 0xD8), (s32) var_f31, 0x7FU, (u8) M2C_FIELD(temp_r29_2, u16 *, 8), 0);
                            }
                        }
                    }
                    goto block_33;
                }
            } else {
block_33:
                temp_r3_5 = M2C_FIELD(temp_r27, u16 *, 0);
                if (temp_r3_5 & 0x20) {
                    var_f2 = lbl_80369CB0;
                    temp_f1_3 = M2C_FIELD(temp_r27, f32 *, 0x10);
                    if (var_f2 == temp_f1_3) {
                        M2C_FIELD(temp_r27, u16 *, 0) = (u16) (temp_r3_5 & 0xFFFFFFDF);
                        temp_r29_3 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r26);
                        temp_r3_6 = M2C_FIELD(temp_r29_3, u16 *, 0);
                        if (temp_r3_6 != 0) {
                            if (!(temp_r3_6 & 8)) {
                                M2C_FIELD(temp_r29_3, u16 *, 0) = (u16) (temp_r3_6 | 4);
                            } else {
                                if (temp_r3_6 & 0x400) {
                                    M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r29_3, u16 *, 2) * 2)), s16 *, 0x13E) = 0;
                                }
                                M2C_FIELD(temp_r29_3, u16 *, 0) = 0U;
                                if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) == 0) {
                                    M2C_FIELD(lbl_80317338, s32 *, 0x128) = OSDisableInterrupts();
                                }
                                M2C_FIELD(lbl_80317338, u16 *, 0x124) = (u16) (M2C_FIELD(lbl_80317338, u16 *, 0x124) + 1);
                                fn_800B49D0(M2C_FIELD(temp_r29_3, s32 *, 0x2C));
                                fn_800B49D0(M2C_FIELD(temp_r29_3, s32 *, 0xB4));
                                fn_8024DA2C(M2C_FIELD(temp_r29_3, s32 *, 0x50));
                                if ((u16) M2C_FIELD(temp_r29_3, u16 *, 0x1E) == 2) {
                                    fn_8024DA2C(M2C_FIELD(temp_r29_3, s32 *, 0xD8));
                                }
                                if ((u16) M2C_FIELD(lbl_80317338, u16 *, 0x124) != 0) {
                                    temp_r3_7 = M2C_FIELD(lbl_80317338, u16 *, 0x124) - 1;
                                    M2C_FIELD(lbl_80317338, u16 *, 0x124) = temp_r3_7;
                                    if (temp_r3_7 == 0) {
                                        OSRestoreInterrupts(M2C_FIELD(lbl_80317338, s32 *, 0x128));
                                    }
                                }
                                M2C_FIELD(lbl_80317338, s32 *, 0xFC) = -1;
                            }
                        }
                    } else {
                        M2C_FIELD(temp_r27, f32 *, 0x10) = (f32) (temp_f1_3 - M2C_FIELD(temp_r27, f32 *, 0x18));
                        if (M2C_FIELD(temp_r27, f32 *, 0x10) <= var_f2) {
                            M2C_FIELD(temp_r27, f32 *, 0x10) = var_f2;
                        }
                        temp_r3_8 = M2C_FIELD(temp_r27, u16 *, 6);
                        temp_r29_4 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r26);
                        if ((u16) M2C_FIELD(temp_r29_4, u16 *, 0) != 0) {
                            M2C_FIELD(temp_r29_4, s16 *, 6) = (s16) (u8) temp_r3_8;
                            if (M2C_FIELD(temp_r29_4, u16 *, 0) & 8) {
                                if ((u16) M2C_FIELD(temp_r29_4, u16 *, 0x1E) == 1) {
                                    fn_8024CE60(M2C_FIELD(temp_r29_4, s32 *, 0x50), (s32) M2C_FIELD(temp_r29_4, f32 *, 0x10), (u8) temp_r3_8, (u8) M2C_FIELD(temp_r29_4, u16 *, 8), 0U);
                                } else {
                                    var_f3_2 = M2C_FIELD(temp_r29_4, f32 *, 0x10);
                                    var_f31_2 = var_f3_2;
                                    if ((u8) temp_r3_8 < 0x40U) {
                                        var_f2 = (f32) (4503599627370496.0);
                                        var_f31_2 = ((f32) (u8) temp_r3_8 * var_f3_2) / lbl_80369CB4;
                                    }
                                    if (((u32) ((u8) temp_r3_8 - 0x40) >> 0x1FU) == 0) {
                                        var_f2 = (f32) lbl_80369CC0;
                                        var_f3_2 = ((f32) (0x7F - (u8) temp_r3_8) * var_f3_2) / lbl_80369CB4;
                                    }
                                    fn_8024CE60(M2C_FIELD(temp_r29_4, s32 *, 0x50), (s32) var_f3_2, 0U, (u8) M2C_FIELD(temp_r29_4, u16 *, 8), 0, (f64) var_f2);
                                    fn_8024CE60(M2C_FIELD(temp_r29_4, s32 *, 0xD8), (s32) var_f31_2, 0x7FU, (u8) M2C_FIELD(temp_r29_4, u16 *, 8), 0);
                                }
                            }
                        }
                        goto block_59;
                    }
                } else {
block_59:
                    if (M2C_FIELD(temp_r27, u16 *, 0) & 0x10) {
                        M2C_FIELD(temp_r27, f32 *, 0x10) = (f32) (M2C_FIELD(temp_r27, f32 *, 0x10) + M2C_FIELD(temp_r27, f32 *, 0x18));
                        temp_f1_4 = M2C_FIELD(temp_r27, f32 *, 0xC);
                        if (M2C_FIELD(temp_r27, f32 *, 0x10) >= temp_f1_4) {
                            M2C_FIELD(temp_r27, f32 *, 0x10) = temp_f1_4;
                            M2C_FIELD(temp_r27, f32 *, 0x18) = (f32) lbl_80369CB0;
                            M2C_FIELD(temp_r27, u16 *, 0) = (u16) (M2C_FIELD(temp_r27, u16 *, 0) & 0xFFFFFFEF);
                        }
                        temp_r3_9 = M2C_FIELD(temp_r27, u16 *, 6);
                        temp_r29_5 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r26);
                        if ((u16) M2C_FIELD(temp_r29_5, u16 *, 0) != 0) {
                            M2C_FIELD(temp_r29_5, s16 *, 6) = (s16) (u8) temp_r3_9;
                            if (M2C_FIELD(temp_r29_5, u16 *, 0) & 8) {
                                if ((u16) M2C_FIELD(temp_r29_5, u16 *, 0x1E) == 1) {
                                    fn_8024CE60(M2C_FIELD(temp_r29_5, s32 *, 0x50), (s32) M2C_FIELD(temp_r29_5, f32 *, 0x10), (u8) temp_r3_9, (u8) M2C_FIELD(temp_r29_5, u16 *, 8), 0U);
                                } else {
                                    var_f3_3 = M2C_FIELD(temp_r29_5, f32 *, 0x10);
                                    var_f31_3 = var_f3_3;
                                    if ((u8) temp_r3_9 < 0x40U) {
                                        var_f31_3 = ((f32) (u8) temp_r3_9 * var_f3_3) / lbl_80369CB4;
                                    }
                                    if (((u32) ((u8) temp_r3_9 - 0x40) >> 0x1FU) == 0) {
                                        var_f3_3 = ((f32) (0x7F - (u8) temp_r3_9) * var_f3_3) / lbl_80369CB4;
                                    }
                                    fn_8024CE60(M2C_FIELD(temp_r29_5, s32 *, 0x50), (s32) var_f3_3, 0U, (u8) M2C_FIELD(temp_r29_5, u16 *, 8), 0);
                                    fn_8024CE60(M2C_FIELD(temp_r29_5, s32 *, 0xD8), (s32) var_f31_3, 0x7FU, (u8) M2C_FIELD(temp_r29_5, u16 *, 8), 0);
                                }
                            }
                        }
                    }
                }
            }
        }
        var_r28 += 1;
        var_r26 += 0x13C;
        var_r30 += 0x13C;
    } while (var_r28 < 3);
}
