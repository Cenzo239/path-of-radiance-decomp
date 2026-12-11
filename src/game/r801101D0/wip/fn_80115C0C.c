/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80115C0C. Not built; compiles with cflags_game but does not match (381/394). */
#include "m2c_prelude.h"

M2C_UNK PSVECAdd();
f32 PSVECDistance(void *, void *);
void PSVECScale(void *, void *, f32);
s32 fn_800C9400();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800CB8A4();
s32 fn_800DDC04(s32 arg0, const void *key);
M2C_UNK fn_800E56CC();
M2C_UNK fn_80111740();
M2C_UNK fn_80113298();
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;
extern f32 lbl_8036A184;
extern f32 lbl_8036A1D0;
extern f32 lbl_8036A1D4;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define spC (*(f32 *)&m2c_stk.b[0x4])
#define sp10 (*(f32 *)&m2c_stk.b[0x8])
#define sp14 (*(f32 *)&m2c_stk.b[0xC])
#define sp18 (*(f32 *)&m2c_stk.b[0x10])
#define sp1C (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(f32 *)&m2c_stk.b[0x18])
#define sp24 (*(f32 *)&m2c_stk.b[0x1C])
#define sp30 (*(f32 *)&m2c_stk.b[0x28])
#define sp3C (*(f32 *)&m2c_stk.b[0x34])
#define sp40 (*(f32 *)&m2c_stk.b[0x38])
#define sp44 (*(f32 *)&m2c_stk.b[0x3C])
#define sp48 (*(f32 *)&m2c_stk.b[0x40])
#define sp4C (*(f32 *)&m2c_stk.b[0x44])
#define sp50 (*(f32 *)&m2c_stk.b[0x48])
#define sp54 (*(f32 *)&m2c_stk.b[0x4C])
#define sp58 (*(f32 *)&m2c_stk.b[0x50])
#define sp5C (*(f32 *)&m2c_stk.b[0x54])
#define sp60 (*(f32 *)&m2c_stk.b[0x58])
#define sp64 (*(f32 *)&m2c_stk.b[0x5C])
#define sp68 (*(f32 *)&m2c_stk.b[0x60])
#define sp6C (*(f32 *)&m2c_stk.b[0x64])
#define sp78 (*(f32 *)&m2c_stk.b[0x70])
#define sp84 (*(M2C_UNK *)&m2c_stk.b[0x7C])
#define sp90 (*(M2C_UNK *)&m2c_stk.b[0x88])
#define sp9C (*(f32 *)&m2c_stk.b[0x94])
#define spA0 (*(f32 *)&m2c_stk.b[0x98])
#define spA4 (*(f32 *)&m2c_stk.b[0x9C])
#define spA8 (*(f32 *)&m2c_stk.b[0xA0])
#define spAC (*(f32 *)&m2c_stk.b[0xA4])
#define spB0 (*(f32 *)&m2c_stk.b[0xA8])
#define sp70 (*(f32 *)&m2c_stk.b[0x68])
#define sp74 (*(f32 *)&m2c_stk.b[0x6C])
#define sp7C (*(f32 *)&m2c_stk.b[0x74])
#define sp80 (*(f32 *)&m2c_stk.b[0x78])
#pragma use_lmw_stmw on
s32 fn_80115C0C(s8 *arg0, s32 arg1) {
    union { s32 align; u8 b[0xB4]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0xBC, not the whole frame) */
    f32 temp_f31;
    f32 var_f0;
    f32 var_f30;
    f32 var_f31;
    f32 var_f3;
    s32 var_r29;
    u32 temp_r28;
    u8 var_r30;
    s8 *temp_r27;
    s8 *temp_r4;

    spB0 = lbl_8036A184;
    var_r30 = 0;
    spAC = lbl_8036A184;
    var_r29 = 0;
    spA8 = lbl_8036A184;
    fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C, lbl_80273DF8));
    temp_r27 = M2C_FIELD(arg0, s8 **, 0x118);
    if (temp_r27 == NULL) {
        return 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x195) != 0) {
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x12C) != 0) && (arg1 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x140) == 0)) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x130) != 0) && (arg1 == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x140) != 0)) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x134) != 0) && (arg1 == 1)) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x138) != 0) && (arg1 == 2)) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x13C) != 0) && (arg1 == 3)) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (temp_r27 == NULL) {
        var_f31 = lbl_8036A184;
    } else {
        sp44 = lbl_8036A184;
        sp40 = lbl_8036A184;
        sp3C = lbl_8036A184;
        sp50 = lbl_8036A184;
        sp4C = lbl_8036A184;
        sp48 = lbl_8036A184;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp6C, arg0, 0);
        sp54 = sp6C;
        sp58 = sp70;
        sp5C = sp74;
        sp3C = sp6C;
        sp40 = sp70;
        sp44 = sp74;
        M2C_FIELD(M2C_FIELD(temp_r27, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK, f32, f32), 0x38)(&sp78, temp_r27, 0, sp70, sp6C);
        sp48 = sp78;
        sp4C = sp7C;
        sp50 = sp80;
        sp60 = sp78;
        sp64 = sp7C;
        sp68 = sp80;
        var_f31 = PSVECDistance(&sp54, &sp60);
    }
    var_f30 = lbl_8036A1D4;
    if (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x15F, strlen(lbl_80273DF8 + 0x15F)) == 0) {
        var_f30 = lbl_8036A1D0;
    }
    if (var_f31 <= (var_f30 + (M2C_FIELD(arg0, f32 *, 0x128) + M2C_FIELD(arg0, f32 *, 0x1B0)))) {
        fn_800E56CC(arg0);
        return 1;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), u8 (**)(s8 *), 0x48)(arg0) == 0) && (var_f31 > (M2C_FIELD(arg0, f32 *, 0x128) + M2C_FIELD(arg0, f32 *, 0x1B0))) && ((u8) M2C_FIELD(arg0, u8 *, 0x1A4) != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x1A5) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x184) = 1;
        fn_80113298(arg0, lbl_80273DF8 + 0x535, M2C_FIELD(arg0, s32 *, 0x188), 0, 1);
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x535, strlen(lbl_80273DF8 + 0x535));
        return 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1A4) != 0) {
        fn_800E56CC(arg0);
        return 1;
    }
    if (((fn_800C9400(arg0 + 0x178, 0, M2C_FIELD(arg0, s32 *, 0x178), lbl_80273DF8 + 0x53A, strlen(lbl_80273DF8 + 0x53A)) == 0) || (fn_800C9400(arg0 + 0x178, 0, M2C_FIELD(arg0, s32 *, 0x178), lbl_80273DF8 + 0x43F, strlen(lbl_80273DF8 + 0x43F)) == 0)) && (fn_800C9ABC(&sp84, lbl_80273DF8 + 0x53F, &sp8), fn_800CB8A4(&sp90, arg0 + 0x154, &sp84), temp_r28 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp90) != 0, fn_800C9A60(&sp90, -1), fn_800C9A60(&sp84, -1), ((temp_r28 == 0) == 0))) {
        M2C_FIELD(arg0, s8 *, 0x184) = 1;
        fn_80113298(arg0, lbl_80273DF8 + 0x53F, M2C_FIELD(arg0, s32 *, 0x18C), 0, 1);
        fn_80111740(arg0);
    } else if (fn_800C9400(arg0 + 0x178, 0, M2C_FIELD(arg0, s32 *, 0x178), lbl_80273DF8 + 0x53F, strlen(lbl_80273DF8 + 0x53F)) == 0) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
            M2C_FIELD(arg0, s8 *, 0x184) = 1;
            fn_80113298(arg0, lbl_80273DF8 + 0xFE, M2C_FIELD(arg0, s32 *, 0x18C), 1, 1);
            fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0xFE, strlen(lbl_80273DF8 + 0xFE));
            var_r30 = 1;
            var_r29 = 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x184) = 1;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
            fn_80113298(arg0, lbl_80273DF8 + 0xFE, M2C_FIELD(arg0, s32 *, 0x18C), 0, 1);
            fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0xFE, strlen(lbl_80273DF8 + 0xFE));
            fn_80111740(arg0);
            var_r30 = 1;
            var_r29 = 0;
        } else {
            fn_80113298(arg0, lbl_80273DF8 + 0xFE, M2C_FIELD(arg0, s32 *, 0x18C), 0, 1);
            fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
            fn_80111740(arg0);
            var_r30 = 0;
            M2C_FIELD(arg0, s8 *, 0x1A0) = 1;
            var_r29 = 1;
            M2C_FIELD(arg0, u8 *, 0x1A4) = 1U;
        }
    }
    if (var_r30 != 0) {
        M2C_FIELD(arg0, u8 *, 0x195) = 1U;
        temp_f31 = M2C_FIELD(lbl_80368278, f32 *, 0xDC);
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x118) == NULL) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
            var_f3 = M2C_FIELD(arg0, f32 *, 0x50);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp24, arg0, 0);
            temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp30, temp_r4, 0);
            sp10 = lbl_8036A184;
            sp14 = lbl_8036A184;
            spC = sp30 - (sp24 - M2C_FIELD(arg0, f32 *, 0x48));
            sp1C = lbl_8036A184;
            sp20 = lbl_8036A184;
            sp18 = -M2C_FIELD(arg0, f32 *, 0x60);
            PSVECScale(&sp18, &sp18, M2C_FIELD(arg0, f32 *, 0x128) * temp_f31);
            PSVECAdd(&spC, &sp18, &spC);
            var_f0 = spC;
            var_f3 = lbl_8036A184;
        }
        spAC = lbl_8036A184;
        spA8 = var_f0;
        spB0 = var_f3;
        sp9C = spA8;
        spA0 = spAC;
        spA4 = spB0;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, f32 *, f32, f32, f32, f32), 0x40)(arg0, &sp9C, spAC, spA8, M2C_FIELD(arg0, f32 *, 0x124), lbl_8036A184);
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        M2C_FIELD(arg0, u8 *, 0x1A4) = 1U;
    }
    return var_r29;
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp30
#undef sp3C
#undef sp40
#undef sp44
#undef sp48
#undef sp4C
#undef sp50
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp64
#undef sp68
#undef sp6C
#undef sp78
#undef sp84
#undef sp90
#undef sp9C
#undef spA0
#undef spA4
#undef spA8
#undef spAC
#undef spB0
#undef sp70
#undef sp74
#undef sp7C
#undef sp80
