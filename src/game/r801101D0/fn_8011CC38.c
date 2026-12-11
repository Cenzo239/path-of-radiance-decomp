#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_8011CC38. Not built; compiles with cflags_game but does not match (210/211). */

s8 * fn_800C93EC();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800E3040();
s32 fn_800E7FB4();
extern u8 lbl_80274A88[0x128];
extern f32 lbl_8036A240;

#define sp8 (*(s32 *)&m2c_stk.b[0x0])
#define spC (*(s32 *)&m2c_stk.b[0x4])
#define sp10 (*(s32 *)&m2c_stk.b[0x8])
#define sp14 (*(s32 *)&m2c_stk.b[0xC])
#define sp18 (*(s32 *)&m2c_stk.b[0x10])
#define sp20 (*(M2C_UNK *)&m2c_stk.b[0x18])
#define sp24 (*(M2C_UNK *)&m2c_stk.b[0x1C])
#define sp28 (*(M2C_UNK *)&m2c_stk.b[0x20])
#define sp2C (*(M2C_UNK *)&m2c_stk.b[0x24])
#define sp30 (*(M2C_UNK *)&m2c_stk.b[0x28])
#define sp34 (*(M2C_UNK *)&m2c_stk.b[0x2C])
#define sp40 (*(s32 *)&m2c_stk.b[0x38])
#define sp44 (*(s32 *)&m2c_stk.b[0x3C])
#define sp48 (*(s32 *)&m2c_stk.b[0x40])
#define sp4C (*(s32 *)&m2c_stk.b[0x44])
#define sp50 (*(s32 *)&m2c_stk.b[0x48])
#define sp54 (*(s32 *)&m2c_stk.b[0x4C])
#define sp58 (*(s32 *)&m2c_stk.b[0x50])
#define sp5C (*(s32 *)&m2c_stk.b[0x54])
#define sp60 (*(M2C_UNK *)&m2c_stk.b[0x58])
#define sp6C (*(M2C_UNK *)&m2c_stk.b[0x64])
#define sp78 (*(s32 *)&m2c_stk.b[0x70])
#define sp7C (*(s32 *)&m2c_stk.b[0x74])
#define sp80 (*(s32 *)&m2c_stk.b[0x78])
#define sp84 (*(s32 *)&m2c_stk.b[0x7C])
#define sp88 (*(s32 *)&m2c_stk.b[0x80])
#define sp8C (*(s32 *)&m2c_stk.b[0x84])
#define sp90 (*(s32 *)&m2c_stk.b[0x88])
#define sp94 (*(s32 *)&m2c_stk.b[0x8C])
#define sp98 (*(M2C_UNK *)&m2c_stk.b[0x90])
#define spA4 (*(M2C_UNK *)&m2c_stk.b[0x9C])
void fn_8011CC38(s8 *arg0, s32 arg1) {
    union { s32 align; u8 b[0xB4]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0xBC, not the whole frame) */
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r11;
    s32 temp_r24;
    s32 temp_r24_2;
    s32 temp_r24_3;
    s32 temp_r24_4;
    s32 temp_r25;
    s32 temp_r25_2;
    s32 temp_r25_3;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r31;
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 var_r23;
    s32 var_r24;
    s32 var_r28;

    temp_r24 = M2C_FIELD(arg0, s32 *, 0x48) + M2C_FIELD(arg0, s32 *, 0x68);
    temp_r31 = M2C_FIELD(arg0, s32 *, 0);
    temp_r30 = M2C_FIELD(arg0, s32 *, 0xC4);
    temp_r25 = M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x6C);
    temp_r29 = M2C_FIELD(arg0, s32 *, 0xC8);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        fn_800C9ABC(&spA4, fn_800C93EC(M2C_FIELD(arg0, s32 *, 0xB4) + (M2C_FIELD(arg0, s32 *, 0xEC) * 0xC)), &sp30);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32), 0x20)(arg0, temp_r24, temp_r25, &spA4, 1, 0xFF, lbl_8036A240);
        fn_800C9A60(&spA4, -1);
    }
    fn_800C9ABC(&sp98, lbl_80274A88 + 1, &sp2C);
    temp_r24_2 = fn_800E7FB4(temp_r31, &sp98);
    fn_800C9A60(&sp98, -1);
    sp8 = 0xFF;
    spC = 0xFF;
    sp10 = 0xFF;
    sp14 = 0xFF;
    sp18 = 0;
    fn_800E3040(temp_r24_2, arg1, 1, M2C_FIELD(arg0, s32 *, 0x48) + (M2C_FIELD(arg0, s32 *, 0x60) - 0xE), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x44), 0x10, 0x10);
    if (((u8) M2C_FIELD(arg0, u8 *, 0x9C) != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0xF0) == 0)) {
        temp_r10 = M2C_FIELD(arg0, s32 *, 0x4C);
        temp_r11 = M2C_FIELD(arg0, s32 *, 0x48);
        temp_r9 = temp_r10 + 0x10;
        sp7C = temp_r10;
        temp_r0 = temp_r11 + (M2C_FIELD(arg0, s32 *, 0x60) - 8);
        sp88 = temp_r11;
        sp8C = temp_r10;
        sp90 = temp_r0;
        sp94 = temp_r9;
        sp78 = temp_r11;
        sp80 = temp_r0;
        sp84 = temp_r9;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32), 0x24)(arg0, &sp88, 0, 0xFF, 0xFF, 0x80, temp_r9, temp_r10);
    }
    fn_800C9ABC(&sp6C, lbl_80274A88 + 7, &sp28);
    temp_r24_3 = fn_800E7FB4(temp_r31, &sp6C);
    fn_800C9A60(&sp6C, -1);
    sp8 = 0xFF;
    spC = 0xFF;
    sp10 = 0xFF;
    sp14 = 0xFF;
    sp18 = 0;
    fn_800E3040(temp_r24_3, arg1, 0, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x44), temp_r30, temp_r29);
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xB0);
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xF8);
        var_r28 = temp_r0_2;
        temp_r29_2 = M2C_FIELD(arg0, s32 *, 0x48);
        temp_r30_2 = M2C_FIELD(arg0, s32 *, 0x4C) + (M2C_FIELD(arg0, s32 *, 0xC8) + 2);
        if (temp_r0_2 > temp_r4) {
            var_r28 = temp_r4;
        }
        var_r23 = 0;
        temp_r25_2 = temp_r29_2 + M2C_FIELD(arg0, s32 *, 0x68);
        var_r24 = temp_r30_2 + M2C_FIELD(arg0, s32 *, 0x6C);
        while (var_r23 < var_r28) {
            fn_800C9ABC(&sp60, fn_800C93EC(M2C_FIELD(arg0, s32 *, 0xB4) + ((var_r23 + M2C_FIELD(arg0, s32 *, 0xF4)) * 0xC)), &sp24);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK, f32), 0x20)(arg0, temp_r25_2, var_r24, &sp60, 1, 0xFF, lbl_8036A240);
            fn_800C9A60(&sp60, -1);
            var_r24 += 0x10;
            var_r23 += 1;
        }
        temp_r8 = temp_r29_2 + 4;
        sp40 = temp_r8;
        temp_r10_2 = temp_r30_2 + (M2C_FIELD(arg0, s32 *, 0x6C) + ((M2C_FIELD(arg0, s32 *, 0xEC) - M2C_FIELD(arg0, s32 *, 0xF4)) * 0x10));
        sp50 = temp_r8;
        temp_r9_2 = temp_r8 + (M2C_FIELD(arg0, s32 *, 0x60) - 8);
        temp_r0_3 = temp_r10_2 + 0x10;
        sp54 = temp_r10_2;
        sp58 = temp_r9_2;
        sp5C = temp_r0_3;
        sp44 = temp_r10_2;
        sp48 = temp_r9_2;
        sp4C = temp_r0_3;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32), 0x24)(arg0, &sp50, 0, 0xFF, 0xFF, 0x80, temp_r9_2, temp_r10_2);
        temp_r24_4 = M2C_FIELD(arg0, s32 *, 0xC4);
        fn_800C9ABC(&sp34, lbl_80274A88 + 7, &sp20);
        temp_r25_3 = fn_800E7FB4(temp_r31, &sp34);
        fn_800C9A60(&sp34, -1);
        sp8 = 0xFF;
        spC = 0xFF;
        sp10 = 0xFF;
        sp14 = 0xFF;
        sp18 = 0;
        fn_800E3040(temp_r25_3, arg1, 0, temp_r29_2, temp_r30_2, M2C_FIELD(arg0, s32 *, 0x44), temp_r24_4, (var_r28 * 0x10) + 2);
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp30
#undef sp34
#undef sp40
#undef sp44
#undef sp48
#undef sp4C
#undef sp50
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp6C
#undef sp78
#undef sp7C
#undef sp80
#undef sp84
#undef sp88
#undef sp8C
#undef sp90
#undef sp94
#undef sp98
#undef spA4
#pragma use_lmw_stmw reset
