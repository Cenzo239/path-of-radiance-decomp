#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_800B4C20. Not built; compiles with cflags_game but does not match (241/246). */

s32 DVDClose();
s32 DVDReadPrio();
void OSReport(void *fmt, ...);
M2C_UNK fn_800B50FC();
M2C_UNK memcpy();
M2C_UNK memset();
extern u8 fn_800B4FF8[0x44];
extern u8 lbl_8026EC50[0x68];
extern u8 *lbl_8031DEC0;
extern u8 lbl_8031FEC0;
extern s8 *lbl_80367820;
extern M2C_UNK (*lbl_80367824)();
extern M2C_UNK *lbl_80367828;

void fn_800B4C20(void) {
    u8 sp8;
    M2C_UNK (*temp_r12)(s32, u8 *);
    M2C_UNK (*temp_r12_2)(s32, u8 *);
    s32 temp_cr0_lt;
    s32 temp_r3_2;
    s32 var_ctr;
    s32 var_r21_2;
    s32 var_r28;
    s32 var_r31;
    u16 temp_r3;
    u32 temp_r0;
    u32 var_ctr_2;
    u32 var_ctr_3;
    u32 var_r21;
    u32 var_r27;
    u32 var_r3_2;
    u8 **var_r22;
    u8 **var_r24;
    u8 **var_r5_2;
    u8 *temp_r0_2;
    u8 *temp_r29;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    u8 *temp_r4_5;
    u8 *temp_r4_6;
    u8 *temp_r4_7;
    u8 *var_r23;
    u8 *var_r25;
    u8 *var_r30;
    u8 *var_r3;
    u8 *var_r4_2;
    u8 temp_r5;
    u8 temp_r5_2;
    u8 temp_r5_3;
    u8 var_r5;
    s8 *var_r4;

    var_r27 = 0;
    memset(&sp8, 0, 0x100);
    var_r3 = &sp8;
    var_r4 = lbl_80367820;
    var_r5 = 0;
    var_ctr = 0x40;
    do {
        if (M2C_FIELD(var_r4, u16 *, 0x90) & 0x8000) {
            *var_r3 = var_r5;
            var_r27 += 1;
            var_r3 += 1;
        }
        temp_r5 = var_r5 + 1;
        if (M2C_FIELD(var_r4, u16 *, 0x128) & 0x8000) {
            *var_r3 = temp_r5;
            var_r27 += 1;
            var_r3 += 1;
        }
        temp_r5_2 = temp_r5 + 1;
        if (M2C_FIELD(var_r4, u16 *, 0x1C0) & 0x8000) {
            *var_r3 = temp_r5_2;
            var_r27 += 1;
            var_r3 += 1;
        }
        temp_r5_3 = temp_r5_2 + 1;
        if (M2C_FIELD(var_r4, u16 *, 0x258) & 0x8000) {
            *var_r3 = temp_r5_3;
            var_r27 += 1;
            var_r3 += 1;
        }
        var_r5 = temp_r5_3 + 1;
        var_r4 += 0x260;
        var_ctr -= 1;
    } while (var_ctr != 0);
    lbl_80367828 = fn_800B4FF8;
    if (var_r27 > 1U) {
        var_r5_2 = &lbl_8031DEC0;
        var_r3_2 = var_r27;
        var_r4_2 = &sp8;
        if (var_r27 > 0U) {
            temp_r0 = var_r27 >> 3U;
            var_ctr_2 = temp_r0;
            if (temp_r0 != 0) {
                do {
                    M2C_FIELD(var_r5_2, u8 **, 0) = var_r4_2;
                    temp_r4 = var_r4_2 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 4) = temp_r4;
                    temp_r4_2 = temp_r4 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 8) = temp_r4_2;
                    temp_r4_3 = temp_r4_2 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 0xC) = temp_r4_3;
                    temp_r4_4 = temp_r4_3 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 0x10) = temp_r4_4;
                    temp_r4_5 = temp_r4_4 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 0x14) = temp_r4_5;
                    temp_r4_6 = temp_r4_5 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 0x18) = temp_r4_6;
                    temp_r4_7 = temp_r4_6 + 1;
                    M2C_FIELD(var_r5_2, u8 **, 0x1C) = temp_r4_7;
                    var_r5_2 += 0x8;
                    var_r4_2 = temp_r4_7 + 1;
                    var_ctr_2 -= 1;
                } while (var_ctr_2 != 0);
                var_r3_2 &= 7;
                if (var_r3_2 != 0) {
                    goto block_15;
                }
            } else {
block_15:
                var_ctr_3 = var_r3_2;
                do {
                    *var_r5_2 = var_r4_2;
                    var_r5_2 += 1;
                    var_r4_2 += 1;
                    var_ctr_3 -= 1;
                } while (var_ctr_3 != 0);
            }
        }
        fn_800B50FC(&lbl_8031DEC0, var_r27);
        var_r22 = &lbl_8031DEC0;
        var_r23 = &sp8;
        var_r21 = 0U;
loop_24:
        temp_cr0_lt = var_r21 < var_r27;
        var_r21 += 1;
        if (temp_cr0_lt != 0) {
            temp_r0_2 = *var_r22;
            if (temp_r0_2 != NULL) {
                var_r24 = var_r22;
                if (temp_r0_2 != var_r23) {
                    var_r25 = var_r23;
                    memcpy(&lbl_8031FEC0, var_r23, 1);
                    do {
                        memcpy(var_r25, *var_r24, 1);
                        var_r25 = *var_r24;
                        *var_r24 = NULL;
                        var_r24 = &(&lbl_8031DEC0)[var_r25 - &sp8];
                    } while ((u8 *) *var_r24 != var_r23);
                    memcpy(var_r25, &lbl_8031FEC0, 1);
                    *var_r24 = NULL;
                }
            }
            var_r23 += 1;
            var_r22 += 1;
            goto loop_24;
        }
    }
    var_r30 = &sp8;
    var_r31 = 0;
loop_46:
    if (var_r31 < (s32) var_r27) {
        var_r28 = 0;
        temp_r29 = lbl_80367820 + (*var_r30 * 0x98);
        temp_r3 = M2C_FIELD(temp_r29, u16 *, 0x90);
        if (!(temp_r3 & 0x80) && (temp_r3 & 1)) {
            var_r21_2 = M2C_FIELD(temp_r29, s32 *, 0x80);
            if (((u16) M2C_FIELD(temp_r29, u16 *, 0x92) != 0) && (var_r21_2 > 0x40000)) {
                var_r21_2 = 0x40000;
            }
            temp_r3_2 = DVDReadPrio(temp_r29 + 0x40, M2C_FIELD(temp_r29, s32 *, 0x7C), var_r21_2, M2C_FIELD(temp_r29, s32 *, 0x84) + M2C_FIELD(temp_r29, s32 *, 0x88), 2);
            if (temp_r3_2 == -3) {
                M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) & 0xFFFE);
                M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) | 2);
                temp_r12 = M2C_FIELD(temp_r29, M2C_UNK (**)(s32, u8 *), 0x8C);
                if (temp_r12 != NULL) {
                    temp_r12(temp_r3_2, temp_r29 + 0x40);
                }
            } else if (temp_r3_2 < 0) {
                OSReport(lbl_8026EC50, temp_r29);
                M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) | 0x20);
                M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) | 0x80);
            } else {
                M2C_FIELD(temp_r29, s32 *, 0x80) = (s32) (M2C_FIELD(temp_r29, s32 *, 0x80) - var_r21_2);
                M2C_FIELD(temp_r29, s32 *, 0x88) = (s32) (M2C_FIELD(temp_r29, s32 *, 0x88) + var_r21_2);
                M2C_FIELD(temp_r29, s32 *, 0x7C) = (s32) (M2C_FIELD(temp_r29, s32 *, 0x7C) + var_r21_2);
                if ((s32) M2C_FIELD(temp_r29, s32 *, 0x80) == 0) {
                    M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) & 0xFFFE);
                    M2C_FIELD(temp_r29, u16 *, 0x90) = (u16) (M2C_FIELD(temp_r29, u16 *, 0x90) | 2);
                    temp_r12_2 = M2C_FIELD(temp_r29, M2C_UNK (**)(s32, u8 *), 0x8C);
                    if (temp_r12_2 != NULL) {
                        temp_r12_2(temp_r3_2, temp_r29 + 0x40);
                    }
                }
                var_r28 = 1;
            }
        }
        if (M2C_FIELD(temp_r29, u16 *, 0x90) & 8) {
            if (DVDClose(temp_r29 + 0x40) == 0) {
                OSReport(lbl_8026EC50 + 0x1E, temp_r29);
            }
            memset(temp_r29, 0, 0x98);
        }
        if (var_r28 == 0) {
            var_r30 += 1;
            var_r31 += 1;
            goto loop_46;
        }
    }
    if (((M2C_UNK (*)()) lbl_80367824) != NULL) {
        lbl_80367824();
    }
}
#pragma use_lmw_stmw reset
