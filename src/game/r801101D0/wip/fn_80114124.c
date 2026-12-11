/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80114124. Not built; compiles with cflags_game but does not match (272/283). */
#include "m2c_prelude.h"

M2C_UNK PSVECAdd();
f32 PSVECDistance(void *, void *);
void PSVECScale(void *, void *, f32);
s32 fn_800C93EC(void *);
s32 fn_800C9400();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9758();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800CB8A4();
M2C_UNK fn_800CB90C();
M2C_UNK fn_800CBF24();
s32 fn_800DDAA4(s32 arg0, const void *key);
s32 fn_800DDC04(s32 arg0, const void *key);
M2C_UNK fn_800DF670();
M2C_UNK fn_800E4FE8();
M2C_UNK fn_80113298();
M2C_UNK fn_801134EC();
s32 fn_80147578(void *, s32, f32, f32, f32);
s32 fn_801992F8();
s32 fn_80199310(void *arg0);
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define spC (*(M2C_UNK *)&m2c_stk.b[0x4])
#define sp10 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define sp14 (*(f32 *)&m2c_stk.b[0xC])
#define sp18 (*(f32 *)&m2c_stk.b[0x10])
#define sp1C (*(f32 *)&m2c_stk.b[0x14])
#define sp20 (*(f32 *)&m2c_stk.b[0x18])
#define sp24 (*(f32 *)&m2c_stk.b[0x1C])
#define sp28 (*(f32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x24])
#define sp38 (*(f32 *)&m2c_stk.b[0x30])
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
#define sp70 (*(f32 *)&m2c_stk.b[0x68])
#define sp74 (*(f32 *)&m2c_stk.b[0x6C])
#define sp80 (*(f32 *)&m2c_stk.b[0x78])
#define sp8C (*(s32 *)&m2c_stk.b[0x84])
#define sp98 (*(s32 *)&m2c_stk.b[0x90])
#define spA4 (*(s32 *)&m2c_stk.b[0x9C])
#define spB0 (*(s32 *)&m2c_stk.b[0xA8])
#define spBC (*(s32 *)&m2c_stk.b[0xB4])
#define spC8 (*(f32 *)&m2c_stk.b[0xC0])
#define spCC (*(f32 *)&m2c_stk.b[0xC4])
#define spD0 (*(f32 *)&m2c_stk.b[0xC8])
#define spD4 (*(s32 *)&m2c_stk.b[0xCC])
#define spE0 (*(s32 *)&m2c_stk.b[0xD8])
#define spEC (*(f32 *)&m2c_stk.b[0xE4])
#define spF8 (*(f32 *)&m2c_stk.b[0xF0])
#define spFC (*(f32 *)&m2c_stk.b[0xF4])
#define sp100 (*(f32 *)&m2c_stk.b[0xF8])
#define sp104 (*(s32 *)&m2c_stk.b[0xFC])
#define sp108 (*(s32 *)&m2c_stk.b[0x100])
#define sp10C (*(s32 *)&m2c_stk.b[0x104])
#define sp78 (*(f32 *)&m2c_stk.b[0x70])
#define sp7C (*(f32 *)&m2c_stk.b[0x74])
#define sp84 (*(f32 *)&m2c_stk.b[0x7C])
#define sp88 (*(f32 *)&m2c_stk.b[0x80])
#define spF0 (*(f32 *)&m2c_stk.b[0xE8])
#define spF4 (*(f32 *)&m2c_stk.b[0xEC])
#pragma use_lmw_stmw on
void fn_80114124(s8 *arg0, s32 arg1) {
    union { s32 align; u8 b[0x10C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x114, not the whole frame) */
    f32 temp_f27;
    f32 var_f0;
    f32 var_f1;
    f32 var_f2;
    s32 temp_r29;
    u32 temp_r29_3;
    u8 temp_r29_2;
    s8 *temp_r29_4;
    s8 *temp_r4;

    sp108 = 0;
    sp104 = 0;
    sp10C = 0;
    sp108 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spEC, arg0, 0);
    fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
    if ((u32) M2C_FIELD(arg0, u32 *, 0x11C) != 0U) {
        temp_r29 = fn_80199310(M2C_FIELD(arg0, void **, 0x11C));
        fn_800DF670(M2C_FIELD(arg0, u32 *, 0x11C));
        if (temp_r29 == 3) {
            fn_800E4FE8(M2C_FIELD(arg0, u32 *, 0x11C), arg0, lbl_80273DF8 + 0xEE);
        } else {
            fn_800E4FE8(M2C_FIELD(arg0, u32 *, 0x11C), arg0, lbl_80273DF8 + 0xF5);
        }
        fn_800C9ABC(&spA4, lbl_80273DF8 + 0xFC, &spC);
        fn_800CBF24(&spB0, fn_801992F8(M2C_FIELD(arg0, u32 *, 0x11C)), &spA4);
        fn_800C9758(arg0 + 0x154, &spB0, 0, -1);
        fn_800C9A60(&spB0, -1);
        fn_800C9A60(&spA4, -1);
    }
    fn_800CB90C(&spBC, arg0 + 0x154, lbl_80273DF8 + 0xFE);
    temp_r29_2 = fn_800DDAA4(M2C_FIELD(arg0, s32 *, 0xDC), &spBC) == 0;
    fn_800C9A60(&spBC, -1);
    if (temp_r29_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    }
    fn_800C9ABC(&spE0, lbl_80273DF8 + 0x444, &sp10);
    fn_801134EC(&spD4, arg0, &spE0);
    fn_800C9758(&sp104, &spD4, 0, -1);
    fn_800C9A60(&spD4, -1);
    fn_800C9A60(&spE0, -1);
    if ((arg1 == 0) || (fn_800C9ABC(&sp8C, lbl_80273DF8 + 0x49D, &sp8), fn_800CB8A4(&sp98, arg0 + 0x154, &sp8C), temp_r29_3 = fn_800DDC04(M2C_FIELD(arg0, s32 *, 0xDC), &sp98) != 0, fn_800C9A60(&sp98, -1), fn_800C9A60(&sp8C, -1), ((temp_r29_3 == 0) != 0))) {
        fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x43F, strlen(lbl_80273DF8 + 0x43F));
    }
    fn_80113298(arg0, fn_800C93EC(&sp104), M2C_FIELD(arg0, s32 *, 0x188), 0, 1);
    if (fn_800C9400(&sp104, 0, sp104, lbl_80273DF8 + 0x49D, strlen(lbl_80273DF8 + 0x49D)) == 0) {
        fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
    } else {
        fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x444, strlen(lbl_80273DF8 + 0x444));
    }
    temp_r29_4 = M2C_FIELD(arg0, s8 **, 0x118);
    var_f1 = (0.0f);
    sp100 = var_f1;
    spFC = var_f1;
    spF8 = var_f1;
    if (temp_r29_4 == NULL) {

    } else {
        sp4C = var_f1;
        sp48 = var_f1;
        sp44 = var_f1;
        sp58 = var_f1;
        sp54 = var_f1;
        sp50 = var_f1;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp74, arg0, 0);
        sp5C = sp74;
        sp60 = sp78;
        sp64 = sp7C;
        sp44 = sp74;
        sp48 = sp78;
        sp4C = sp7C;
        M2C_FIELD(M2C_FIELD(temp_r29_4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK, f32, f32), 0x38)(&sp80, temp_r29_4, 0, sp78, sp74);
        sp50 = sp80;
        sp54 = sp84;
        sp58 = sp88;
        sp68 = sp80;
        sp6C = sp84;
        sp70 = sp88;
        var_f1 = PSVECDistance(&sp5C, &sp68);
    }
    temp_f27 = M2C_FIELD(lbl_80368278, f32 *, 0xE0);
    if (var_f1 < (M2C_FIELD(arg0, f32 *, 0x128) * temp_f27)) {
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x118) == NULL) {
            var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
            var_f2 = M2C_FIELD(arg0, f32 *, 0x50);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp2C, arg0, 0);
            temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp38, temp_r4, 0);
            sp18 = (0.0f);
            sp1C = (0.0f);
            sp14 = sp38 - (sp2C - M2C_FIELD(arg0, f32 *, 0x48));
            sp24 = (0.0f);
            sp28 = (0.0f);
            sp20 = -M2C_FIELD(arg0, f32 *, 0x60);
            PSVECScale(&sp20, &sp20, M2C_FIELD(arg0, f32 *, 0x128) * temp_f27);
            PSVECAdd(&sp14, &sp20, &sp14);
            var_f0 = sp14;
            var_f2 = (0.0f);
        }
        spF8 = var_f0;
        spFC = (0.0f);
        sp100 = var_f2;
        spC8 = spF8;
        spCC = spFC;
        spD0 = sp100;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, f32 *, s8 *, f32, f32, f32, f32), 0x40)(arg0, &spC8, lbl_80368278, spFC, spF8, M2C_FIELD(lbl_80368278, f32 *, 0xE4), (0.0f));
    }
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    fn_80147578(lbl_80273DF8 + 0x4A7, 0x64, spEC, spF0, spF4);
    M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    fn_800C9A60(&sp104, -1);
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp18
#undef sp1C
#undef sp20
#undef sp24
#undef sp28
#undef sp2C
#undef sp38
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
#undef sp70
#undef sp74
#undef sp80
#undef sp8C
#undef sp98
#undef spA4
#undef spB0
#undef spBC
#undef spC8
#undef spCC
#undef spD0
#undef spD4
#undef spE0
#undef spEC
#undef spF8
#undef spFC
#undef sp100
#undef sp104
#undef sp108
#undef sp10C
#undef sp78
#undef sp7C
#undef sp84
#undef sp88
#undef spF0
#undef spF4
