/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_801490C8. Not built; compiles with cflags_game but does not match (275/285). */
#include "m2c_prelude.h"

s32 fn_8014953C(s8 *arg0);
extern u8 lbl_8032FF08[0xc0];
extern u8 lbl_80367AE8;
extern u8 lbl_80367AE9;
extern u8 lbl_80367AEC;
extern u8 lbl_80367AED;
extern u8 lbl_80367AF0;
extern u8 lbl_80367AF1;

void fn_801490C8(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r31;
    u16 temp_r4_2;
    u16 temp_r5_2;
    u8 temp_r29;
    u8 temp_r29_2;
    u8 temp_r29_3;
    u8 temp_r29_4;
    u8 temp_r31;
    u8 temp_r31_2;
    u8 temp_r4;
    u8 temp_r5;
    u8 temp_r6;
    u8 var_r31_2;

    var_r31 = 0x64;
    temp_r5 = M2C_FIELD(arg0, u8 *, 0xC);
    if (temp_r5 & 1) {
        temp_r4 = M2C_FIELD(arg0, u8 *, 0x11);
        if (temp_r4 == 0) {
            if (temp_r5 & 2) {
                var_r31 = fn_8014953C(arg0);
            }
            temp_r4_2 = M2C_FIELD(arg0, u16 *, 0x2C);
            temp_r5_2 = M2C_FIELD(arg0, u16 *, 0x2E);
            if (temp_r4_2 <= temp_r5_2) {
                temp_r6 = M2C_FIELD(arg0, u8 *, 0x28);
                M2C_FIELD(arg0, s8 *, 0x16) = (s8) ((f32) temp_r6 + (((f32) temp_r4_2 * ((f32) M2C_FIELD(arg0, u8 *, 0x29) - (f32) temp_r6)) / (f32) temp_r5_2));
                M2C_FIELD(arg0, u16 *, 0x2C) = (u16) (M2C_FIELD(arg0, u16 *, 0x2C) + 1);
                if (((u16) M2C_FIELD(arg0, u16 *, 0x2C) > (u16) M2C_FIELD(arg0, u16 *, 0x2E)) && (M2C_FIELD(arg0, u8 *, 0xC) & 4)) {
                    M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), M2C_UNK (**)(), 0x14)(arg0);
                    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) & 0xFFFFFFFB);
                }
                if (((u16) M2C_FIELD(arg0, u16 *, 0x2C) > (u16) M2C_FIELD(arg0, u16 *, 0x2E)) && (M2C_FIELD(arg0, u8 *, 0xC) & 8)) {
                    M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), M2C_UNK (**)(), 0x10)(arg0);
                    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) & 0xFFFFFFF7);
                }
            }
            if (((u8) M2C_FIELD(arg0, s8 *, 0x16) != (u8) M2C_FIELD(arg0, u8 *, 0x17)) || ((u8) lbl_80367AE8 != (u8) lbl_80367AE9) || ((u8) lbl_80367AEC != (u8) lbl_80367AED) || ((u8) lbl_80367AF0 != (u8) lbl_80367AF1) || (M2C_FIELD(arg0, u8 *, 0xC) & 2)) {
                if (lbl_8032FF08 == arg0) {
                    temp_r0 = lbl_80367AEC * lbl_80367AF0;
                    temp_r29 = lbl_80367AE8;
                    M2C_FIELD(arg0, u8 *, 0xD) = (u8) (((u8) ((var_r31 * temp_r0) / 10000) * (temp_r29 * ((u8) M2C_FIELD(arg0, s8 *, 0x16) * M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u8 (**)(), 0x54)(arg0, (u8) ((var_r31 * temp_r0) / 10000) >> 0x1FU, lbl_80367AEC)))) / 1000000);
                } else {
                    temp_r29_2 = lbl_80367AE8;
                    temp_r31 = (lbl_80367AEC * var_r31) / 100;
                    M2C_FIELD(arg0, u8 *, 0xD) = (u8) ((temp_r31 * (temp_r29_2 * ((u8) M2C_FIELD(arg0, s8 *, 0x16) * M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u8 (**)(), 0x54)(arg0, (u8) ((lbl_80367AEC * var_r31) / 100) >> 0x1FU)))) / 1000000);
                }
                M2C_FIELD(arg0, u8 *, 0x17) = (u8) M2C_FIELD(arg0, s8 *, 0x16);
            }
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x18), M2C_UNK (**)(), 0xC)(arg0);
            var_r31_2 = 0;
            if ((M2C_FIELD(arg0, u8 *, 0xC) & 1) && (M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u8 (**)(), 8)(arg0) != 0)) {
                var_r31_2 = 1;
            }
            if (var_r31_2 == 0) {
                M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) & 0xFE);
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x11) = (u8) (temp_r4 - 1);
            if ((u8) M2C_FIELD(arg0, u8 *, 0x11) == 0) {
                if (M2C_FIELD(arg0, u8 *, 0xC) & 2) {
                    var_r31 = fn_8014953C(arg0);
                }
                if (lbl_8032FF08 == arg0) {
                    temp_r0_2 = lbl_80367AEC * lbl_80367AF0;
                    temp_r29_3 = lbl_80367AE8;
                    M2C_FIELD(arg0, u8 *, 0xD) = (u8) (((u8) ((var_r31 * temp_r0_2) / 10000) * (temp_r29_3 * ((u8) M2C_FIELD(arg0, s8 *, 0x16) * M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u8 (**)(), 0x54)(arg0, (u8) ((var_r31 * temp_r0_2) / 10000) >> 0x1FU, lbl_80367AEC)))) / 1000000);
                } else {
                    temp_r29_4 = lbl_80367AE8;
                    temp_r31_2 = (lbl_80367AEC * var_r31) / 100;
                    M2C_FIELD(arg0, u8 *, 0xD) = (u8) ((temp_r31_2 * (temp_r29_4 * ((u8) M2C_FIELD(arg0, s8 *, 0x16) * M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u8 (**)(), 0x54)(arg0, (u8) ((lbl_80367AEC * var_r31) / 100) >> 0x1FU)))) / 1000000);
                }
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x18), M2C_UNK (**)(), 8)(arg0, M2C_FIELD(arg0, u8 *, 0xD), M2C_FIELD(arg0, u8 *, 0xE), M2C_FIELD(arg0, u8 *, 0x10), (u16) M2C_FIELD(arg0, s16 *, 0x12));
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x18), M2C_UNK (**)(), 0xC)(arg0);
            }
        }
    }
}
