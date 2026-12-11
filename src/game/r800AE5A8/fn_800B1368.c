#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_800B1368. Not built; compiles with cflags_game but does not match (222/225). */

M2C_UNK ARQPostRequest();
M2C_UNK DCInvalidateRange();
u32 fn_800B49C8();
M2C_UNK fn_800B49E0();
extern u8 fn_800B125C[0x10c];
extern u8 fn_800B16EC[0x34];
extern u8 fn_800B1720[0x404];
extern u8 lbl_80317338[0x26e0];

void fn_800B1368(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r7_3;
    s32 var_ctr;
    s32 var_ctr_2;
    s32 var_r29;
    s32 var_r29_2;
    s32 var_r30;
    s32 var_r4;
    s32 var_r5_2;
    u16 temp_r6_2;
    u16 temp_r8;
    u32 temp_r3_2;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 var_r5;
    u32 var_r6;
    s8 *temp_r28;
    s8 *temp_r31;
    s8 *temp_r31_2;

    temp_r28 = (signed char *)(M2C_FIELD(lbl_80317338, s32 *, 0xF8) + ((u8) M2C_FIELD(arg0, s32 *, 4) * 0x13C));
    if ((u32) M2C_FIELD(temp_r28, u32 *, 0x64) >= fn_800B49C8(M2C_FIELD(temp_r28, s32 *, 0x2C))) {
        var_r4 = 0x10000;
        M2C_FIELD(temp_r28, s32 *, 0x60) = 0;
        temp_r31 = temp_r28 + 0x2C;
        var_r29 = 0x8000;
        M2C_FIELD(temp_r28, u32 *, 0x64) = 0U;
        M2C_FIELD(temp_r28, s32 *, 0xE8) = 0;
        M2C_FIELD(temp_r28, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r28, s16 *, 0x78) = 1;
        temp_r6 = M2C_FIELD(temp_r28, s32 *, 0x60);
        temp_r7 = M2C_FIELD(temp_r28, u32 *, 0x8C);
        if ((u32) (temp_r6 + 0x8000) > temp_r7) {
            var_r29 = temp_r7 - temp_r6;
        } else {
            var_r5 = 2;
            var_ctr = 4;
loop_4:
            if ((u32) (temp_r6 + var_r4) > temp_r7) {
                temp_r29 = 0x8000 - ((u32) (0x8000 - (temp_r7 - (temp_r6 + ((var_r5 - 1) << 0xF)))) / var_r5);
                var_r29 = temp_r29 + (0x20 - (temp_r29 & 0x1F));
            } else {
                var_r5 += 1;
                var_r4 += 0x8000;
                var_ctr -= 1;
                if (var_ctr != 0) {
                    goto loop_4;
                }
            }
        }
        temp_r30 = (var_r29 + 0x1F) & 0xFFFFFFE0;
        if (!(M2C_FIELD(temp_r28, u16 *, 0) & 0x400)) {
            fn_800B49E0(M2C_FIELD(temp_r28, s32 *, 0x2C), M2C_FIELD((temp_r31 + ((1 - M2C_FIELD(temp_r31, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r30, M2C_FIELD(temp_r28, u16 *, 4) + temp_r6, fn_800B1720);
        } else {
            temp_r5 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r28, u16 *, 2) * 4)), s32 *, 0x134);
            temp_r27 = M2C_FIELD(temp_r28, u16 *, 4) + (temp_r6 + temp_r5);
            DCInvalidateRange(M2C_FIELD((temp_r31 + ((1 - M2C_FIELD(temp_r31, u16 *, 0x4C)) * 4)), s32 *, 0x2C), 0x8000, temp_r5);
            ARQPostRequest(temp_r31 + 4, temp_r31, 1, 0, temp_r27, M2C_FIELD((temp_r31 + ((1 - M2C_FIELD(temp_r31, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r30, fn_800B16EC);
        }
        M2C_FIELD(temp_r31, s32 *, 0x48) = var_r29;
        if ((u16) M2C_FIELD(temp_r28, u16 *, 0x1E) == 2) {
            var_r5_2 = 0x10000;
            M2C_FIELD(temp_r28, s16 *, 0x100) = 1;
            temp_r31_2 = temp_r28 + 0xB4;
            var_r30 = 0x8000;
            temp_r3 = M2C_FIELD(temp_r28, s32 *, 0xE8);
            temp_r7_2 = M2C_FIELD(temp_r28, u32 *, 0x114);
            temp_r0 = temp_r7_2 + (0x20 - (temp_r7_2 & 0x1F));
            if ((u32) (temp_r3 + 0x8000) > temp_r7_2) {
                var_r30 = temp_r7_2 - temp_r3;
            } else {
                var_r6 = 2;
                var_ctr_2 = 4;
loop_14:
                if ((u32) (temp_r3 + var_r5_2) > temp_r7_2) {
                    temp_r30_2 = 0x8000 - ((u32) (0x8000 - (temp_r7_2 - (temp_r3 + ((var_r6 - 1) << 0xF)))) / var_r6);
                    var_r30 = temp_r30_2 + (0x20 - (temp_r30_2 & 0x1F));
                } else {
                    var_r6 += 1;
                    var_r5_2 += 0x8000;
                    var_ctr_2 -= 1;
                    if (var_ctr_2 != 0) {
                        goto loop_14;
                    }
                }
            }
            temp_r29_2 = (var_r30 + 0x1F) & 0xFFFFFFE0;
            if (!(M2C_FIELD(temp_r28, u16 *, 0) & 0x400)) {
                temp_r8 = M2C_FIELD(temp_r28, u16 *, 4);
                fn_800B49E0(M2C_FIELD(temp_r28, s32 *, 0xB4), M2C_FIELD((temp_r31_2 + ((1 - M2C_FIELD(temp_r31_2, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r29_2, temp_r8 + (temp_r3 + temp_r0), fn_800B1720, temp_r8);
            } else {
                temp_r5_2 = (1 - M2C_FIELD(temp_r31_2, u16 *, 0x4C)) * 4;
                temp_r7_3 = M2C_FIELD((lbl_80317338 + (M2C_FIELD(temp_r28, u16 *, 2) * 4)), s32 *, 0x134);
                temp_r6_2 = M2C_FIELD(temp_r28, u16 *, 4);
                DCInvalidateRange(M2C_FIELD((temp_r31_2 + temp_r5_2), s32 *, 0x2C), 0x8000, temp_r5_2, temp_r6_2, temp_r7_3);
                ARQPostRequest(temp_r31_2 + 4, temp_r31_2, 1, 0, temp_r6_2 + (temp_r3 + temp_r0 + temp_r7_3), M2C_FIELD((temp_r31_2 + ((1 - M2C_FIELD(temp_r31_2, u16 *, 0x4C)) * 4)), s32 *, 0x2C), temp_r29_2, fn_800B16EC);
            }
            M2C_FIELD(temp_r31_2, s32 *, 0x48) = var_r30;
        }
    } else {
        temp_r3_2 = fn_800B49C8(M2C_FIELD(temp_r28, s32 *, 0x2C));
        temp_r6_3 = M2C_FIELD(temp_r28, s32 *, 0x60);
        var_r29_2 = 0x8000;
        if ((u32) (temp_r6_3 + 0x8000) >= temp_r3_2) {
            var_r29_2 = temp_r3_2 - temp_r6_3;
        }
        fn_800B49E0(M2C_FIELD(temp_r28, s32 *, 0x2C), M2C_FIELD(temp_r28, s32 *, 0x58), (var_r29_2 + 0x1F) & 0xFFFFFFE0, temp_r6_3, fn_800B125C);
        M2C_FIELD(temp_r28, s32 *, 0x74) = var_r29_2;
    }
}
#pragma use_lmw_stmw reset
