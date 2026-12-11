#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800AECC0. Not built; compiles with cflags_game but does not match (252/253). */

u16 ARQPostRequest();
M2C_UNK DCInvalidateRange();
u16 fn_800B49E0();
extern u8 fn_800B16EC[0x34];
extern u8 fn_800B1720[0x404];
extern u8 lbl_80317338[0x26e0];

u16 fn_800AECC0(void) {
    s32 temp_r0_2;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r3;
    s32 temp_r6;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    s32 var_r31;
    s32 var_r4;
    s32 var_r6;
    u16 temp_r0;
    u16 temp_r4;
    u16 temp_r5;
    u16 temp_r5_2;
    u16 temp_r6_2;
    u16 temp_r8_2;
    u32 temp_r7;
    u32 temp_r8;
    u32 var_r3;
    u32 var_r5;
    u32 var_r7;
    s8 *temp_r28;
    s8 *temp_r28_2;
    s8 *temp_r30;

    var_r31 = 0;
    var_r25 = 0;
    do {
        temp_r30 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + var_r25);
        temp_r0 = M2C_FIELD(temp_r30, u16 *, 0);
        var_r3 = temp_r0 & 8;
        if (var_r3 != 0) {
            var_r3 = temp_r0 & 2;
            if (var_r3 == 0) {
                var_r3 = temp_r0 & 1;
                if (var_r3 != 0) {
                    var_r3 = M2C_FIELD(temp_r30, u32 *, 0x70);
                    if (var_r3 != 0) {
                        var_r3 = (u32) M2C_FIELD(temp_r30, s16 *, 0x80);
                        if ((s32) var_r3 == 0) {
                            var_r3 = temp_r0 & 0x1000;
                            if (var_r3 == 0) {
                                temp_r28 = temp_r30 + 0x2C;
                                var_r4 = 0x10000;
                                temp_r6 = M2C_FIELD(temp_r30, s32 *, 0x60);
                                var_r26 = 0x8000;
                                temp_r7 = M2C_FIELD(temp_r30, u32 *, 0x8C);
                                if ((u32) (temp_r6 + 0x8000) > temp_r7) {
                                    var_r26 = temp_r7 - temp_r6;
                                } else {
                                    var_r5 = 2;
                                    var_ctr = 4;
loop_10:
                                    if ((u32) (temp_r6 + var_r4) > temp_r7) {
                                        temp_r26 = 0x8000 - ((u32) (0x8000 - (temp_r7 - (temp_r6 + ((var_r5 - 1) << 0xF)))) / var_r5);
                                        var_r26 = temp_r26 + (0x20 - (temp_r26 & 0x1F));
                                    } else {
                                        var_r5 += 1;
                                        var_r4 += 0x8000;
                                        var_ctr -= 1;
                                        if (var_ctr != 0) {
                                            goto loop_10;
                                        }
                                    }
                                }
                                temp_r27 = (var_r26 + 0x1F) & 0xFFFFFFE0;
                                if (!(temp_r0 & 0x400)) {
                                    var_r3 = fn_800B49E0(M2C_FIELD(temp_r30, s32 *, 0x2C), *(void **)(temp_r28 + (((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4) + 0x2C)), temp_r27, M2C_FIELD(temp_r30, u16 *, 4) + temp_r6, fn_800B1720);
                                } else {
                                    temp_r7_2 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r30, u16 *, 2) * 4)), s32 *, 0x134);
                                    temp_r5 = M2C_FIELD(temp_r30, u16 *, 4);
                                    DCInvalidateRange(*(void **)(temp_r28 + (((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4) + 0x2C)), 0x8000, temp_r5, temp_r7_2);
                                    var_r3 = ARQPostRequest(temp_r28 + 4, temp_r28, 1, 0, temp_r5 + (temp_r6 + temp_r7_2), *(void **)(temp_r28 + (((1 - M2C_FIELD(temp_r28, u16 *, 0x4C)) * 4) + 0x2C)), temp_r27, fn_800B16EC);
                                }
                                M2C_FIELD(temp_r28, s32 *, 0x48) = var_r26;
                                M2C_FIELD(temp_r30, u16 *, 0) = (u16) (M2C_FIELD(temp_r30, u16 *, 0) | 0x1000);
                                if (M2C_FIELD(temp_r30, u16 *, 0) & 0x400) {
                                    M2C_FIELD(temp_r30, s16 *, 0x80) = 1;
                                }
                            }
                        }
                    }
                    if (((u16) M2C_FIELD(temp_r30, u16 *, 0x1E) == 2) && ((u32) M2C_FIELD(temp_r30, u32 *, 0xF8) != 0) && ((s16) M2C_FIELD(temp_r30, s16 *, 0x108) == 0)) {
                        temp_r4 = M2C_FIELD(temp_r30, u16 *, 0);
                        if (!(temp_r4 & 0x2000)) {
                            temp_r28_2 = temp_r30 + 0xB4;
                            var_r6 = 0x10000;
                            temp_r3 = M2C_FIELD(temp_r30, s32 *, 0xE8);
                            var_r27 = 0x8000;
                            temp_r8 = M2C_FIELD(temp_r30, u32 *, 0x114);
                            temp_r0_2 = temp_r8 + (0x20 - (temp_r8 & 0x1F));
                            if ((u32) (temp_r3 + 0x8000) > temp_r8) {
                                var_r27 = temp_r8 - temp_r3;
                            } else {
                                var_r7 = 2;
                                var_ctr_2 = 4;
loop_25:
                                if ((u32) (temp_r3 + var_r6) > temp_r8) {
                                    temp_r27_2 = 0x8000 - ((u32) (0x8000 - (temp_r8 - (temp_r3 + ((var_r7 - 1) << 0xF)))) / var_r7);
                                    var_r27 = temp_r27_2 + (0x20 - (temp_r27_2 & 0x1F));
                                } else {
                                    var_r7 += 1;
                                    var_r6 += 0x8000;
                                    var_ctr_2 -= 1;
                                    if (var_ctr_2 != 0) {
                                        goto loop_25;
                                    }
                                }
                            }
                            temp_r26_2 = (var_r27 + 0x1F) & 0xFFFFFFE0;
                            if (!(temp_r4 & 0x400)) {
                                temp_r8_2 = M2C_FIELD(temp_r30, u16 *, 4);
                                var_r3 = fn_800B49E0(M2C_FIELD(temp_r30, s32 *, 0xB4), *(void **)(temp_r28_2 + (((1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4) + 0x2C)), temp_r26_2, temp_r8_2 + (temp_r3 + temp_r0_2), fn_800B1720, temp_r8_2);
                            } else {
                                temp_r5_2 = (1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4;
                                temp_r7_3 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r30, u16 *, 2) * 4)), s32 *, 0x134);
                                temp_r6_2 = M2C_FIELD(temp_r30, u16 *, 4);
                                DCInvalidateRange(*(void **)(temp_r28_2 + (temp_r5_2 + 0x2C)), 0x8000, temp_r5_2, (s32) temp_r6_2, temp_r7_3);
                                var_r3 = ARQPostRequest(temp_r28_2 + 4, temp_r28_2, 1, 0, temp_r6_2 + (temp_r3 + temp_r0_2 + temp_r7_3), *(void **)(temp_r28_2 + (((1 - M2C_FIELD(temp_r28_2, u16 *, 0x4C)) * 4) + 0x2C)), temp_r26_2, fn_800B16EC);
                            }
                            M2C_FIELD(temp_r28_2, s32 *, 0x48) = var_r27;
                            M2C_FIELD(temp_r30, u16 *, 0) = (u16) (M2C_FIELD(temp_r30, u16 *, 0) | 0x2000);
                            if (M2C_FIELD(temp_r30, u16 *, 0) & 0x400) {
                                M2C_FIELD(temp_r30, s16 *, 0x108) = 1;
                            }
                        }
                    }
                }
                if (((u16) M2C_FIELD(temp_r30, u16 *, 0x1E) == 2) && ((s16) M2C_FIELD(temp_r30, s16 *, 0x80) == 0) && ((s16) M2C_FIELD(temp_r30, s16 *, 0x108) == 0)) {
                    var_r3 = (u32) M2C_FIELD(temp_r30, u16 *, 0x78);
                    if (var_r3 != (u16) M2C_FIELD(temp_r30, u16 *, 0x100)) {
                        M2C_FIELD(temp_r30, u16 *, 0x100) = (u16) var_r3;
                        M2C_FIELD(temp_r30, u32 *, 0xF8) = (u32) M2C_FIELD(temp_r30, u32 *, 0x70);
                        M2C_FIELD(temp_r30, s32 *, 0xEC) = (s32) M2C_FIELD(temp_r30, s32 *, 0x64);
                        M2C_FIELD(temp_r30, s32 *, 0xE8) = (s32) M2C_FIELD(temp_r30, s32 *, 0x60);
                    }
                }
            }
        }
        var_r31 += 1;
        var_r25 += 0x13C;
    } while (var_r31 < 3);
    return (u16) var_r3;
}
#pragma use_lmw_stmw reset
