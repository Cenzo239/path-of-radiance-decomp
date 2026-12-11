#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80111740. Not built; compiles with cflags_game but does not match (204/208). */

s8 * fn_800C42D8();
s32 fn_800C9400();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800DBB74();
M2C_UNK fn_80151894();
s8 * fn_80151D50();
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;
extern f32 lbl_8036A184;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define spC (*(f32 *)&m2c_stk.b[0x4])
#define sp10 (*(f32 *)&m2c_stk.b[0x8])
#define sp14 (*(f32 *)&m2c_stk.b[0xC])
#define sp18 (*(f32 *)&m2c_stk.b[0x10])
#define sp24 (*(s32 *)&m2c_stk.b[0x1C])
#define sp28 (*(s32 *)&m2c_stk.b[0x20])
#define sp2C (*(s32 *)&m2c_stk.b[0x24])
#define sp30 (*(s32 *)&m2c_stk.b[0x28])
#define sp3C (*(f32 *)&m2c_stk.b[0x34])
#define sp40 (*(f32 *)&m2c_stk.b[0x38])
#define sp44 (*(f32 *)&m2c_stk.b[0x3C])
#define sp48 (*(s32 *)&m2c_stk.b[0x40])
#define sp54 (*(s32 *)&m2c_stk.b[0x4C])
#define sp58 (*(s32 *)&m2c_stk.b[0x50])
#define sp5C (*(s32 *)&m2c_stk.b[0x54])
#define sp1C (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(f32 *)&m2c_stk.b[0x18])
#define sp34 (*(s32 *)&m2c_stk.b[0x2C])
#define sp38 (*(s32 *)&m2c_stk.b[0x30])
void fn_80111740(s8 *arg0) {
    union { s32 align; u8 b[0x5C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x64, not the whole frame) */
    s32 temp_r0;
    s8 var_r29;
    s8 *temp_r3;
    s8 *var_r30;

    sp58 = 0;
    sp54 = 0;
    sp5C = 0;
    sp58 = 0;
    if ((fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x109, strlen(lbl_80273DF8 + 0x109, lbl_80273DF8)) == 0) || (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x10E, strlen(lbl_80273DF8 + 0x10E)) == 0) || (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x113, strlen(lbl_80273DF8 + 0x113)) == 0) || (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x118, strlen(lbl_80273DF8 + 0x118)) == 0) || (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x11D, strlen(lbl_80273DF8 + 0x11D)) == 0)) {
        fn_800C9A60(&sp54, -1);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1CC);
    switch (temp_r0) {                              /* irregular */
    case 1:
        fn_800C96F8(&sp54, lbl_80273DF8 + 0x122, strlen(lbl_80273DF8 + 0x122));
block_16:
        sp14 = lbl_8036A184;
        sp10 = lbl_8036A184;
        spC = lbl_8036A184;
        if (fn_800C9400(&sp54, 0, sp54, lbl_80273DF8 + 0x4E, strlen(lbl_80273DF8 + 0x4E)) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp18, arg0, 0);
            var_r29 = 0;
            sp10 = sp1C;
            spC = sp18;
            sp14 = sp20;
            sp10 = lbl_8036A184;
            var_r30 = fn_800C42D8(0xC8, sp20, sp18);
            if (var_r30 != NULL) {
                fn_800DBB74(&sp30, arg0);
                sp24 = sp30;
                sp28 = sp34;
                sp2C = sp38;
                sp3C = spC;
                sp40 = sp10;
                sp44 = sp14;
                fn_800C9ABC(&sp48, lbl_80273DF8 + 0x51, &sp8, sp10, spC, sp38, sp34, sp30);
                var_r29 = 1;
                var_r30 = fn_80151D50(var_r30, M2C_FIELD(arg0, s8 **, 0xAC), &sp48, &sp54, &sp3C, &sp24, 0);
            }
            if (var_r29 != 0) {
                fn_800C9A60(&sp48, -1);
            }
            M2C_FIELD(M2C_FIELD(var_r30, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *, f32, f32, f32), 0x34)(var_r30, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x104), M2C_FIELD(lbl_80368278, f32 *, 0x108), M2C_FIELD(lbl_80368278, f32 *, 0x10C));
            fn_80151894(var_r30);
            temp_r3 = M2C_FIELD(arg0, s8 **, 0xAC);
            M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3, var_r30);
        }
        fn_800C9A60(&sp54, -1);
        return;
    case 2:
        fn_800C96F8(&sp54, lbl_80273DF8 + 0x133, strlen(lbl_80273DF8 + 0x133));
        goto block_16;
    case 3:
        fn_800C96F8(&sp54, lbl_80273DF8 + 0x144, strlen(lbl_80273DF8 + 0x144));
        goto block_16;
    default:
        fn_800C9A60(&sp54, -1);
        return;
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp24
#undef sp28
#undef sp2C
#undef sp30
#undef sp3C
#undef sp40
#undef sp44
#undef sp48
#undef sp54
#undef sp58
#undef sp5C
#undef sp1C
#undef sp20
#undef sp34
#undef sp38
#pragma use_lmw_stmw reset
