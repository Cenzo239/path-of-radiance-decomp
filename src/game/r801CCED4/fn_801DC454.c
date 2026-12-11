#include "m2c_prelude.h"

/* wip draft (m2c): fn_801DC454. Not built; compiles with cflags_game but does not match (60/74). */

M2C_UNK fn_801DDBA8();

void fn_801DC454(s8 *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s8 *temp_r30;
    s8 *temp_r31;
    s8 *temp_r5_3;
    s8 *temp_r5_4;

    temp_r31 = M2C_FIELD(arg0, s8 **, 0x30);
    temp_r30 = temp_r31 + 0x330;
    fn_801DDBA8(temp_r30, M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, u8 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x44), 0);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x3C) == 1) {
        temp_r5 = ((u32) M2C_FIELD(temp_r31, s16 *, 0x330) >> 2U) & 1;
        temp_r5_2 = 0x28 & ((s32) ~((temp_r5 - 1) | (1 - temp_r5)) >> 0x1F);
        if ((s8) M2C_FIELD(temp_r31, u8 *, 0x14) == 0) {
            temp_r5_3 = temp_r31 + ((M2C_FIELD(arg0, s32 *, 0x40) * 0x14) + 0x51A);
            M2C_FIELD(temp_r5_3, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_3, s16 *, 0) | 1);
            M2C_FIELD(temp_r5_3, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_3, s16 *, 0) & 0xFFFFFFFD);
            M2C_FIELD(temp_r5_3, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_3, s16 *, 0) & 0xFFFFFFFB);
            M2C_FIELD(temp_r5_3, s16 *, 2) = 0x64;
            M2C_FIELD(temp_r5_3, s16 *, 8) = (s16) M2C_FIELD(temp_r30, s16 *, 0xE);
            M2C_FIELD(temp_r5_3, s16 *, 0xA) = (s16) (M2C_FIELD(temp_r30, s16 *, 0x10) + temp_r5_2);
            return;
        }
        temp_r5_4 = temp_r31 + ((M2C_FIELD(arg0, s32 *, 0x40) * 0x14) + 0x51A);
        M2C_FIELD(temp_r5_4, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_4, s16 *, 0) | 1);
        M2C_FIELD(temp_r5_4, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_4, s16 *, 0) & 0xFFFFFFFD);
        M2C_FIELD(temp_r5_4, s16 *, 0) = (s16) (M2C_FIELD(temp_r5_4, s16 *, 0) & 0xFFFFFFFB);
        M2C_FIELD(temp_r5_4, s16 *, 2) = 0x64;
        M2C_FIELD(temp_r5_4, s16 *, 8) = (s16) M2C_FIELD(temp_r30, s16 *, 0x12);
        M2C_FIELD(temp_r5_4, s16 *, 0xA) = (s16) (M2C_FIELD(temp_r30, s16 *, 0x14) + temp_r5_2);
    }
}
