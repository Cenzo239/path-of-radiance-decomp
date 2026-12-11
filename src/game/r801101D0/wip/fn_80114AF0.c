/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_80114AF0. Not built; compiles with cflags_game but does not match (404/422). */
#include "m2c_prelude.h"

M2C_UNK PSVECAdd();
M2C_UNK PSVECNormalize();
void PSVECScale(void *, void *, f32);
M2C_UNK fn_80025624();
s32 fn_800C93EC(void *);
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9758();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800CB90C();
M2C_UNK fn_800CBF24();
void fn_800DBF38(void *, s32, f32, f32);
s32 fn_800DDAA4(s32 arg0, const void *key);
M2C_UNK fn_800DF670();
void fn_800E4BE0(void *, s32, s32, f32);
M2C_UNK fn_800E4FE8();
void *fn_800E7E4C(s32, void *);
M2C_UNK fn_80113298();
M2C_UNK fn_801134EC();
s32 fn_80147578(void *, s32, f32, f32, f32);
s32 fn_801992F8();
s32 fn_80199310(void *arg0);
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s32 lbl_80367240;
extern s8 *lbl_80368278;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define spC (*(M2C_UNK *)&m2c_stk.b[0x4])
#define sp10 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0xC])
#define sp18 (*(M2C_UNK *)&m2c_stk.b[0x10])
#define sp1C (*(M2C_UNK *)&m2c_stk.b[0x14])
#define sp20 (*(M2C_UNK *)&m2c_stk.b[0x18])
#define sp24 (*(M2C_UNK *)&m2c_stk.b[0x1C])
#define sp28 (*(f32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x24])
#define sp30 (*(f32 *)&m2c_stk.b[0x28])
#define sp34 (*(f32 *)&m2c_stk.b[0x2C])
#define sp40 (*(f32 *)&m2c_stk.b[0x38])
#define sp44 (*(f32 *)&m2c_stk.b[0x3C])
#define sp48 (*(f32 *)&m2c_stk.b[0x40])
#define sp4C (*(f32 *)&m2c_stk.b[0x44])
#define sp58 (*(M2C_UNK *)&m2c_stk.b[0x50])
#define sp64 (*(s32 *)&m2c_stk.b[0x5C])
#define sp70 (*(s32 *)&m2c_stk.b[0x68])
#define sp7C (*(s32 *)&m2c_stk.b[0x74])
#define sp88 (*(s32 *)&m2c_stk.b[0x80])
#define sp94 (*(s32 *)&m2c_stk.b[0x8C])
#define spA0 (*(s32 *)&m2c_stk.b[0x98])
#define spAC (*(s32 *)&m2c_stk.b[0xA4])
#define spB8 (*(s32 *)&m2c_stk.b[0xB0])
#define spC4 (*(s32 *)&m2c_stk.b[0xBC])
#define spD0 (*(f32 *)&m2c_stk.b[0xC8])
#define spD4 (*(f32 *)&m2c_stk.b[0xCC])
#define spD8 (*(f32 *)&m2c_stk.b[0xD0])
#define spDC (*(s32 *)&m2c_stk.b[0xD4])
#define spE8 (*(s32 *)&m2c_stk.b[0xE0])
#define spF4 (*(f32 *)&m2c_stk.b[0xEC])
#define sp100 (*(f32 *)&m2c_stk.b[0xF8])
#define sp104 (*(f32 *)&m2c_stk.b[0xFC])
#define sp108 (*(f32 *)&m2c_stk.b[0x100])
#define sp10C (*(s32 *)&m2c_stk.b[0x104])
#define sp110 (*(s32 *)&m2c_stk.b[0x108])
#define sp114 (*(s32 *)&m2c_stk.b[0x10C])
#define spF8 (*(f32 *)&m2c_stk.b[0xF0])
#define spFC (*(f32 *)&m2c_stk.b[0xF4])
#pragma use_lmw_stmw on
void fn_80114AF0(s8 *arg0, s32 arg1, u8 arg2, u8 arg3) {
    union { s32 align; u8 b[0x110]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x118, not the whole frame) */
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r27;
    s32 var_r3;
    u8 temp_r27_2;
    s8 *temp_r4;

    sp110 = 0;
    sp10C = 0;
    sp114 = 0;
    sp110 = 0;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spF4, arg0, 0);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x11C) != 0U) {
        temp_r27 = fn_80199310(M2C_FIELD(arg0, void **, 0x11C));
        fn_800DF670(M2C_FIELD(arg0, u32 *, 0x11C));
        if (temp_r27 == 3) {
            fn_800E4FE8(M2C_FIELD(arg0, u32 *, 0x11C), arg0, lbl_80273DF8 + 0xEE);
        } else {
            fn_800E4FE8(M2C_FIELD(arg0, u32 *, 0x11C), arg0, lbl_80273DF8 + 0xF5);
        }
        fn_800C9ABC(&sp64, lbl_80273DF8 + 0xFC, &sp8);
        fn_800CBF24(&sp70, fn_801992F8(M2C_FIELD(arg0, u32 *, 0x11C)), &sp64);
        fn_800C9758(arg0 + 0x154, &sp70, 0, -1);
        fn_800C9A60(&sp70, -1);
        fn_800C9A60(&sp64, -1);
    }
    fn_800CB90C(&sp7C, arg0 + 0x154, lbl_80273DF8 + 0xFE);
    temp_r27_2 = fn_800DDAA4(M2C_FIELD(arg0, s32 *, 0xDC), &sp7C) == 0;
    fn_800C9A60(&sp7C, -1);
    if (temp_r27_2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    }
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x14C) = (s32) M2C_FIELD(lbl_80368278, s32 *, 0xE8);
        M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    }
    fn_800C9ABC(&spE8, lbl_80273DF8 + 0x4ED, &sp24);
    fn_801134EC(&spDC, arg0, &spE8);
    fn_800C9758(&sp10C, &spDC, 0, -1);
    fn_800C9A60(&spDC, -1);
    fn_800C9A60(&spE8, -1);
    fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x43F, strlen(lbl_80273DF8 + 0x43F));
    fn_80113298(arg0, fn_800C93EC(&sp10C), M2C_FIELD(arg0, s32 *, 0x188), 0, 1);
    fn_800C96F8(arg0 + 0x160, lbl_80273DF8 + 0x4ED, strlen(lbl_80273DF8 + 0x4ED));
    sp108 = (0.0f);
    temp_f31 = M2C_FIELD(arg0, f32 *, 0x150);
    sp104 = (0.0f);
    sp100 = (0.0f);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp4C, arg0, 0);
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
    M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(M2C_UNK *, s8 *, M2C_UNK), 0x38)(&sp58, temp_r4, 0);
    sp28 = sp4C;
    sp2C = (0.0f);
    sp30 = (0.0f);
    sp44 = (0.0f);
    sp48 = (0.0f);
    sp40 = -M2C_FIELD(arg0, f32 *, 0x60);
    PSVECNormalize(&sp40, &sp40, (0.0f));
    PSVECScale(&sp40, &sp40, temp_f31);
    PSVECAdd(&sp28, &sp40, &sp34);
    sp104 = (0.0f);
    sp100 = sp34;
    sp108 = (0.0f);
    spD0 = sp100;
    spD4 = sp104;
    spD8 = sp108;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, f32 *, s8 *, f32, f32, f32, f32), 0x40)(arg0, &spD0, lbl_80368278, sp104, sp100, M2C_FIELD(lbl_80368278, f32 *, 0xF0), (0.0f));
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    fn_800E4BE0(arg0, (s32) M2C_FIELD(lbl_80368278, f32 *, 0xF4), M2C_FIELD(lbl_80368278, s32 *, 0xFC), M2C_FIELD(lbl_80368278, f32 *, 0xF8));
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), s32 *, 0x144);
    switch (temp_r0) {                              /* switch 1; irregular */
    case 3:                                         /* switch 1 */
        fn_80147578(lbl_80273DF8 + 0x305, 0x64, spF4, spF8, spFC);
        /* fallthrough */
    case 2:                                         /* switch 1 */
        fn_80147578(lbl_80273DF8 + 0x31D, 0x64, spF4, spF8, spFC);
        fn_80147578(lbl_80273DF8 + 0x334, 0x64, spF4, spF8, spFC);
        break;
    case 1:                                         /* switch 1 */
        fn_80147578(lbl_80273DF8 + 0x334, 0x64, spF4, spF8, spFC);
        /* fallthrough */
    default:                                        /* switch 1 */
        if (arg3 != 0) {
            fn_80147578(lbl_80273DF8 + 0x31D, 0x64, spF4, spF8, spFC);
        } else {
            if ((u32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), u32 *, 0x11C) != 0U) {
                var_r3 = fn_80199310(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), void **, 0x11C));
            } else {
                var_r3 = 0;
            }
                switch (var_r3) {                   /* switch 2 */
                case 0:                             /* switch 2 */
                case 2:                             /* switch 2 */
                case 5:                             /* switch 2 */
                case 7:                             /* switch 2 */
                case 10:                            /* switch 2 */
                    if ((s32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), s32 *, 0x140) == 0) {
                        fn_80147578(lbl_80273DF8 + 0x34C, 0x64, spF4, spF8, spFC);
                    } else {
                        fn_80147578(lbl_80273DF8 + 0x361, 0x64, spF4, spF8, spFC);
                    }
                    break;
                case 1:                             /* switch 2 */
                case 3:                             /* switch 2 */
                case 6:                             /* switch 2 */
                    fn_80147578(lbl_80273DF8 + 0x374, 0x64, spF4, spF8, spFC);
                    break;
                case 4:                             /* switch 2 */
                case 8:                             /* switch 2 */
                case 11:                            /* switch 2 */
                    fn_80147578(lbl_80273DF8 + 0x34C, 0x64, spF4, spF8, spFC);
                    break;
                case 9:                             /* switch 2 */
                default:
                    fn_80147578(lbl_80273DF8 + 0x34C, 0x64, spF4, spF8, spFC);
                    break;
                }
        }
        break;
    }
    switch (arg1) {                                 /* switch 3; irregular */
    case 1:                                         /* switch 3 */
        fn_800C9ABC(&spC4, lbl_80273DF8 + 0x4F6, &sp20);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &spC4), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&spC4, -1);
        fn_800C9ABC(&spB8, lbl_80273DF8 + 0x4FD, &sp1C);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &spB8), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&spB8, -1);
        fn_80025624(lbl_80367240, 0x10);
        break;
    case 2:                                         /* switch 3 */
        fn_800C9ABC(&spAC, lbl_80273DF8 + 0x4F6, &sp18);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &spAC), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&spAC, -1);
        fn_800C9ABC(&spA0, lbl_80273DF8 + 0x4FD, &sp14);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &spA0), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&spA0, -1);
        fn_80025624(lbl_80367240, 0x10);
        break;
    case 3:                                         /* switch 3 */
        fn_800C9ABC(&sp94, lbl_80273DF8 + 0x4F6, &sp10);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &sp94), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&sp94, -1);
        fn_800C9ABC(&sp88, lbl_80273DF8 + 0x4FD, &spC);
        fn_800DBF38(fn_800E7E4C(M2C_FIELD(arg0, s32 *, 0xAC), &sp88), 0x3C, (1.0f), (1.0f));
        fn_800C9A60(&sp88, -1);
        fn_80025624(lbl_80367240, 0x10);
        break;
    default:                                        /* switch 3 */
        fn_80025624(lbl_80367240, 8);
        break;
    }
    M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
    M2C_FIELD(arg0, s8 *, 0x1A0) = 0;
    fn_800C9A60(&sp10C, -1);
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
#undef sp30
#undef sp34
#undef sp40
#undef sp44
#undef sp48
#undef sp4C
#undef sp58
#undef sp64
#undef sp70
#undef sp7C
#undef sp88
#undef sp94
#undef spA0
#undef spAC
#undef spB8
#undef spC4
#undef spD0
#undef spD4
#undef spD8
#undef spDC
#undef spE8
#undef spF4
#undef sp100
#undef sp104
#undef sp108
#undef sp10C
#undef sp110
#undef sp114
#undef spF8
#undef spFC
