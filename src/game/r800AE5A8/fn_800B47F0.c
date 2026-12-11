#include "m2c_prelude.h"

/* wip draft (m2c): fn_800B47F0. Not built; compiles with cflags_game but does not match (96/114). */

M2C_UNK OSYieldThread();
M2C_UNK fn_80258D74(void *, s32);
M2C_UNK fn_80258D94();
extern u8 fn_800B2DE4[0x94];
extern u8 fn_800B33FC[0x94];
extern u8 lbl_80312BD0[0x450];

void fn_800B47F0(void) {
    s32 temp_r27_2;
    s32 temp_r4;
    u8 temp_r27;
    s8 *temp_r30;
    s8 *temp_r5;
    s8 *temp_r5_2;

    temp_r30 = lbl_80312BD0 + 0x4768;
loop_1:
    if ((s32) M2C_FIELD(lbl_80312BD0, s32 *, 0x6E48) != 0) {
        temp_r27 = M2C_FIELD(lbl_80312BD0, s32 *, 0x6E48) - 1;
        if ((u32) M2C_FIELD(temp_r30, u32 *, 0x444) == 0U) {
            M2C_FIELD(temp_r30, u32 *, 0x444) = (u32) M2C_FIELD(temp_r30, u32 *, 0x448);
            fn_80258D74(fn_800B33FC, 0x20000);
        }
        fn_80258D94(M2C_FIELD(temp_r30, s32 *, 0x24), temp_r27, 0, M2C_FIELD(temp_r30, s32 *, 0x44), M2C_FIELD(temp_r30, s32 *, 4));
        M2C_FIELD(temp_r30, s32 *, 0xC4) = (s32) (M2C_FIELD(temp_r30, s32 *, 0xC4) + 1);
    }
    temp_r5 = lbl_80312BD0 + 0x6E48;
    temp_r27_2 = M2C_FIELD(lbl_80312BD0, s32 *, 0x6E98);
    M2C_FIELD(lbl_80312BD0, s32 *, 0x6E48) = (s32) M2C_FIELD(temp_r5, s32 *, 4);
    M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(temp_r5, s32 *, 8);
    M2C_FIELD(temp_r5, s32 *, 8) = (s32) M2C_FIELD(temp_r5, s32 *, 0xC);
    M2C_FIELD(temp_r5, s32 *, 0xC) = (s32) M2C_FIELD(temp_r5, s32 *, 0x10);
    M2C_FIELD(temp_r5, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
    M2C_FIELD(temp_r5, s32 *, 0x14) = (s32) M2C_FIELD(temp_r5, s32 *, 0x18);
    M2C_FIELD(temp_r5, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5, s32 *, 0x1C);
    M2C_FIELD(temp_r5, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x20);
    M2C_FIELD(temp_r5, s32 *, 0x20) = (s32) M2C_FIELD(temp_r5, s32 *, 0x24);
    M2C_FIELD(temp_r5, s32 *, 0x24) = (s32) M2C_FIELD(temp_r5, s32 *, 0x28);
    M2C_FIELD(temp_r5, s32 *, 0x28) = (s32) M2C_FIELD(temp_r5, s32 *, 0x2C);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r5, s32 *, 0x30);
    M2C_FIELD(temp_r5, s32 *, 0x30) = (s32) M2C_FIELD(temp_r5, s32 *, 0x34);
    M2C_FIELD(temp_r5, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5, s32 *, 0x38);
    M2C_FIELD(temp_r5, s32 *, 0x38) = (s32) M2C_FIELD(temp_r5, s32 *, 0x3C);
    M2C_FIELD((lbl_80312BD0 + 0x6E48), s32 *, 0x3C) = 0;
    if (temp_r27_2 != 0) {
        fn_80258D74(fn_800B2DE4, 0x20000);
        fn_80258D94(M2C_FIELD(temp_r30, s32 *, 0x28), (u8) (temp_r27_2 - 1), 0, M2C_FIELD(temp_r30, s32 *, 0x48), M2C_FIELD(temp_r30, s32 *, 8));
    }
    temp_r5_2 = lbl_80312BD0 + 0x6E98;
    M2C_FIELD(lbl_80312BD0, s32 *, 0x6E98) = (s32) M2C_FIELD(temp_r5_2, s32 *, 4);
    M2C_FIELD(temp_r5_2, s32 *, 4) = (s32) M2C_FIELD(temp_r5_2, s32 *, 8);
    M2C_FIELD(temp_r5_2, s32 *, 8) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0xC);
    M2C_FIELD(temp_r5_2, s32 *, 0xC) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x10);
    M2C_FIELD(temp_r5_2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x14);
    M2C_FIELD(temp_r5_2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x18);
    M2C_FIELD(temp_r5_2, s32 *, 0x18) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x1C);
    M2C_FIELD(temp_r5_2, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x20);
    M2C_FIELD(temp_r5_2, s32 *, 0x20) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x24);
    M2C_FIELD(temp_r5_2, s32 *, 0x24) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x28);
    M2C_FIELD(temp_r5_2, s32 *, 0x28) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x2C);
    M2C_FIELD(temp_r5_2, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x30);
    M2C_FIELD(temp_r5_2, s32 *, 0x30) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x34);
    M2C_FIELD(temp_r5_2, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5_2, s32 *, 0x38);
    temp_r4 = M2C_FIELD(temp_r5_2, s32 *, 0x3C);
    M2C_FIELD(temp_r5_2, s32 *, 0x38) = temp_r4;
    M2C_FIELD((lbl_80312BD0 + 0x6E98), s32 *, 0x3C) = 0;
    OSYieldThread(0, temp_r4, temp_r5_2);
    goto loop_1;
}
