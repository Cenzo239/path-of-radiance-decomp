/* wip draft (m2c): fn_80116988. Not built; compiles with cflags_game but does not match (366/383). */
#include "m2c_prelude.h"

M2C_UNK PSMTXMultVec();
void PSMTXRotRad(void *, s32, f32);
void fn_8005FEE8(void *, f32);
M2C_UNK fn_800608AC();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9758();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800CB90C();
s32 fn_800DDAA4(s32 arg0, const void *key);
u32 fn_800DDC04(s32 arg0, const void *key);
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;

#define sp8 (*(f32 *)&m2c_stk.b[0x8])
#define sp14 (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(f32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x2C])
#define sp38 (*(s32 *)&m2c_stk.b[0x38])
#define sp44 (*(s32 *)&m2c_stk.b[0x44])
#define sp50 (*(s32 *)&m2c_stk.b[0x50])
#define sp5C (*(s32 *)&m2c_stk.b[0x5C])
#define sp68 (*(s32 *)&m2c_stk.b[0x68])
#define sp74 (*(f32 *)&m2c_stk.b[0x74])
#define sp80 (*(f32 *)&m2c_stk.b[0x80])
#define sp84 (*(f32 *)&m2c_stk.b[0x84])
#define sp88 (*(f32 *)&m2c_stk.b[0x88])
#define sp8C (*(s32 *)&m2c_stk.b[0x8C])
#define sp90 (*(s32 *)&m2c_stk.b[0x90])
#define sp94 (*(s32 *)&m2c_stk.b[0x94])
#define sp98 (*(M2C_UNK *)&m2c_stk.b[0x98])
void fn_80116988(s8 *arg0, u8 arg1, f32 farg0) {
    union { f64 align; u8 b[0x140]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    f32 temp_f26;
    f32 temp_f26_2;
    f32 temp_f26_3;
    f32 temp_f27;
    f32 temp_f27_2;
    f32 temp_f27_3;
    f32 temp_f27_4;
    f32 temp_f28;
    f32 temp_f28_2;
    f32 temp_f28_3;
    f32 temp_f28_4;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f31;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f26;
    f64 temp_f0;
    s32 temp_r3_2;
    u32 temp_r3;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *temp_r4_5;

    sp90 = 0;
    sp8C = 0;
    sp94 = 0;
    sp90 = 0;
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
    M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp74, temp_r4, 0);
    temp_f31 = (M2C_FIELD(arg0, f32 *, 0x128) * farg0) + sp74;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x19C) == 0) {
        fn_800CB90C(&sp68, arg0 + 0x154, lbl_80273DF8 + 0x53F);
        fn_800C9758(&sp8C, &sp68, 0, -1);
        fn_800C9A60(&sp68, -1);
        if (fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C) != 0U) {
            temp_f27 = M2C_FIELD(arg0, f32 *, 0x48);
            temp_f28 = M2C_FIELD(arg0, f32 *, 0x4C);
            temp_f29 = M2C_FIELD(arg0, f32 *, 0x50);
            temp_r3 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C);
            if (temp_r3 != 0U) {
                M2C_FIELD(arg0, f32 *, 0x50) = (f32) (0.0f);
                M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
                M2C_FIELD(arg0, f32 *, 0x48) = (f32) (0.0f);
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xE0), u32 *, 0x44) = temp_r3;
                temp_r4_2 = M2C_FIELD(arg0, s8 **, 0xE0);
                M2C_FIELD(temp_r4_2, s32 *, 0x74) = 0;
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *), 0xC)(arg0, temp_r4_2);
                fn_8005FEE8(M2C_FIELD(arg0, s8 **, 0xE0), (-1.0f));
                fn_800608AC(M2C_FIELD(arg0, s8 **, 0xE0));
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp20, arg0, 0);
                var_f26 = sp20;
            } else {
                var_f26 = (0.0f);
            }
            M2C_FIELD(arg0, f32 *, 0x48) = temp_f27;
            M2C_FIELD(arg0, f32 *, 0x4C) = temp_f28;
            M2C_FIELD(arg0, f32 *, 0x50) = temp_f29;
        } else {
            var_f26 = (0.0f);
        }
        fn_800CB90C(&sp5C, arg0 + 0x154, lbl_80273DF8 + 0xFE);
        fn_800C9758(&sp8C, &sp5C, 0, -1);
        fn_800C9A60(&sp5C, -1);
        temp_r3_2 = fn_800DDAA4(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C);
        if (temp_r3_2 != 0) {
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) ((farg0 * (M2C_FIELD(arg0, f32 *, 0x124) * ((f32) temp_r3_2 * (f32) M2C_FIELD(arg0, s32 *, 0x198)))) + temp_f31);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) (M2C_FIELD(arg0, f32 *, 0x48) + var_f26);
        } else {
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) ((20.0f) * farg0);
        }
    } else {
        fn_800CB90C(&sp50, arg0 + 0x154, lbl_80273DF8 + 0xFE);
        fn_800C9758(&sp8C, &sp50, 0, -1);
        fn_800C9A60(&sp50, -1);
        temp_f28_2 = M2C_FIELD(arg0, f32 *, 0x48);
        temp_f27_2 = M2C_FIELD(arg0, f32 *, 0x4C);
        temp_f26 = M2C_FIELD(arg0, f32 *, 0x50);
        temp_r3_3 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C);
        if (temp_r3_3 != 0U) {
            M2C_FIELD(arg0, f32 *, 0x50) = (f32) (0.0f);
            M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
            M2C_FIELD(arg0, f32 *, 0x48) = (f32) (0.0f);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xE0), u32 *, 0x44) = temp_r3_3;
            temp_r4_3 = M2C_FIELD(arg0, s8 **, 0xE0);
            M2C_FIELD(temp_r4_3, s32 *, 0x74) = 0;
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *), 0xC)(arg0, temp_r4_3);
            fn_8005FEE8(M2C_FIELD(arg0, s8 **, 0xE0), (-1.0f));
            fn_800608AC(M2C_FIELD(arg0, s8 **, 0xE0));
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp14, arg0, 0);
            var_f0 = sp14;
        } else {
            var_f0 = (0.0f);
        }
        M2C_FIELD(arg0, f32 *, 0x48) = temp_f28_2;
        M2C_FIELD(arg0, f32 *, 0x4C) = temp_f27_2;
        M2C_FIELD(arg0, f32 *, 0x50) = temp_f26;
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f31 - var_f0);
    }
    if (arg1 != 0) {
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x48) - M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), f32 *, 0x48);
        sp84 = (0.0f);
        sp80 = temp_f2;
        sp88 = (0.0f);
        PSMTXRotRad(&sp98, 0x59, (0.017453292f) * (M2C_FIELD(lbl_80368278, f32 *, 0x164) * farg0));
        PSMTXMultVec(&sp98, &sp80, &sp80);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), f32 *, 0x48) + sp80);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), f32 *, 0x4C) + sp84);
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), f32 *, 0x50) + sp88);
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) ((M2C_FIELD(lbl_80368278, f32 *, 0x164) * farg0) + M2C_FIELD(arg0, f32 *, 0x58));
    }
    fn_800CB90C(&sp44, arg0 + 0x154, lbl_80273DF8 + 0x535);
    fn_800C9758(&sp8C, &sp44, 0, -1);
    fn_800C9A60(&sp44, -1);
    temp_f28_3 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f27_3 = M2C_FIELD(arg0, f32 *, 0x4C);
    temp_f26_2 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_r3_4 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C);
    if (temp_r3_4 != 0U) {
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) (0.0f);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (0.0f);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xE0), u32 *, 0x44) = temp_r3_4;
        temp_r4_4 = M2C_FIELD(arg0, s8 **, 0xE0);
        M2C_FIELD(temp_r4_4, s32 *, 0x74) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *), 0xC)(arg0, temp_r4_4);
        fn_8005FEE8(M2C_FIELD(arg0, s8 **, 0xE0), (-1.0f));
        fn_800608AC(M2C_FIELD(arg0, s8 **, 0xE0));
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp8, arg0, 0);
        var_f0_2 = sp8;
    } else {
        var_f0_2 = (0.0f);
    }
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f28_3;
    temp_f0 = __fabs(var_f0_2);
    M2C_FIELD(arg0, f32 *, 0x4C) = temp_f27_3;
    M2C_FIELD(arg0, f32 *, 0x50) = temp_f26_2;
    M2C_FIELD(arg0, f32 *, 0x1B0) = (f32) temp_f0;
    M2C_FIELD(arg0, s8 *, 0x1A4) = 0;
    fn_800CB90C(&sp38, arg0 + 0x154, lbl_80273DF8 + 0x53A);
    fn_800C9758(&sp8C, &sp38, 0, -1);
    fn_800C9A60(&sp38, -1);
    temp_f28_4 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_f27_4 = M2C_FIELD(arg0, f32 *, 0x4C);
    temp_f26_3 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_r3_5 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp8C);
    if (temp_r3_5 != 0U) {
        M2C_FIELD(arg0, f32 *, 0x50) = (f32) (0.0f);
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (0.0f);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xE0), u32 *, 0x44) = temp_r3_5;
        temp_r4_5 = M2C_FIELD(arg0, s8 **, 0xE0);
        M2C_FIELD(temp_r4_5, s32 *, 0x74) = 0;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *), 0xC)(arg0, temp_r4_5);
        fn_8005FEE8(M2C_FIELD(arg0, s8 **, 0xE0), (-1.0f));
        fn_800608AC(M2C_FIELD(arg0, s8 **, 0xE0));
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp2C, arg0, 0);
    }
    M2C_FIELD(arg0, f32 *, 0x48) = temp_f28_4;
    M2C_FIELD(arg0, f32 *, 0x4C) = temp_f27_4;
    M2C_FIELD(arg0, f32 *, 0x50) = temp_f26_3;
    fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
    fn_800C9A60(&sp8C, -1);
}
#undef sp8
#undef sp14
#undef sp20
#undef sp2C
#undef sp38
#undef sp44
#undef sp50
#undef sp5C
#undef sp68
#undef sp74
#undef sp80
#undef sp84
#undef sp88
#undef sp8C
#undef sp90
#undef sp94
#undef sp98
