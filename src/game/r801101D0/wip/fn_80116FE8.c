/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_80116FE8. Not built; compiles with cflags_game but does not match (557/569). */
#include "m2c_prelude.h"

M2C_UNK PSVECAdd();
f32 PSVECDistance(void *, void *);
M2C_UNK PSVECNormalize();
void PSVECScale(void *, void *, f32);
M2C_UNK PSVECSubtract();
M2C_UNK fn_80058970();
s32 fn_800C42D8();
s32 fn_800C93EC(void *);
s32 fn_800C9400();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9758();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800DBAB8();
M2C_UNK fn_800DBB74();
M2C_UNK fn_800DF664();
M2C_UNK fn_800E4C1C();
u32 fn_800E4C5C();
u8 fn_800E5248(void *, u16);
u8 fn_800E56C4();
M2C_UNK fn_800E5DEC();
M2C_UNK fn_80110228();
M2C_UNK fn_80111C8C();
M2C_UNK fn_80113298();
s32 fn_80151D50();
M2C_UNK fn_80198F8C();
M2C_UNK fn_80198FB0();
s32 fn_801992F0();
s32 fn_80199310(void *arg0);
s32 strcmp();
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;
extern s32 lbl_8036A180;
extern f32 lbl_8036A1A4;
extern f32 lbl_8036A1AC;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define spC (*(s32 *)&m2c_stk.b[0xC])
#define sp10 (*(f32 *)&m2c_stk.b[0x10])
#define sp14 (*(f32 *)&m2c_stk.b[0x14])
#define sp18 (*(f32 *)&m2c_stk.b[0x18])
#define sp1C (*(f32 *)&m2c_stk.b[0x1C])
#define sp20 (*(f32 *)&m2c_stk.b[0x20])
#define sp24 (*(f32 *)&m2c_stk.b[0x24])
#define sp28 (*(f32 *)&m2c_stk.b[0x28])
#define sp2C (*(f32 *)&m2c_stk.b[0x2C])
#define sp30 (*(f32 *)&m2c_stk.b[0x30])
#define sp34 (*(f32 *)&m2c_stk.b[0x34])
#define sp38 (*(f32 *)&m2c_stk.b[0x38])
#define sp3C (*(f32 *)&m2c_stk.b[0x3C])
#define sp40 (*(f32 *)&m2c_stk.b[0x40])
#define sp4C (*(f32 *)&m2c_stk.b[0x4C])
#define sp58 (*(f32 *)&m2c_stk.b[0x58])
#define sp5C (*(f32 *)&m2c_stk.b[0x5C])
#define sp60 (*(f32 *)&m2c_stk.b[0x60])
#define sp64 (*(f32 *)&m2c_stk.b[0x64])
#define sp68 (*(f32 *)&m2c_stk.b[0x68])
#define sp6C (*(f32 *)&m2c_stk.b[0x6C])
#define sp70 (*(f32 *)&m2c_stk.b[0x70])
#define sp74 (*(f32 *)&m2c_stk.b[0x74])
#define sp78 (*(f32 *)&m2c_stk.b[0x78])
#define sp7C (*(f32 *)&m2c_stk.b[0x7C])
#define sp80 (*(f32 *)&m2c_stk.b[0x80])
#define sp84 (*(f32 *)&m2c_stk.b[0x84])
#define sp88 (*(f32 *)&m2c_stk.b[0x88])
#define sp94 (*(f32 *)&m2c_stk.b[0x94])
#define spA0 (*(f32 *)&m2c_stk.b[0xA0])
#define spA4 (*(f32 *)&m2c_stk.b[0xA4])
#define spA8 (*(f32 *)&m2c_stk.b[0xA8])
#define spAC (*(f32 *)&m2c_stk.b[0xAC])
#define spB0 (*(f32 *)&m2c_stk.b[0xB0])
#define spB4 (*(f32 *)&m2c_stk.b[0xB4])
#define spB8 (*(f32 *)&m2c_stk.b[0xB8])
#define spC4 (*(f32 *)&m2c_stk.b[0xC4])
#define spD0 (*(f32 *)&m2c_stk.b[0xD0])
#define spDC (*(f32 *)&m2c_stk.b[0xDC])
#define spE0 (*(f32 *)&m2c_stk.b[0xE0])
#define spE4 (*(f32 *)&m2c_stk.b[0xE4])
#define spE8 (*(f32 *)&m2c_stk.b[0xE8])
#define spF4 (*(s32 *)&m2c_stk.b[0xF4])
#define sp100 (*(f32 *)&m2c_stk.b[0x100])
#define sp104 (*(f32 *)&m2c_stk.b[0x104])
#define sp108 (*(f32 *)&m2c_stk.b[0x108])
#define sp10C (*(s32 *)&m2c_stk.b[0x10C])
#define sp118 (*(s32 *)&m2c_stk.b[0x118])
#define sp11C (*(s32 *)&m2c_stk.b[0x11C])
#define sp120 (*(s32 *)&m2c_stk.b[0x120])
#define sp124 (*(f32 *)&m2c_stk.b[0x124])
#define sp130 (*(s32 *)&m2c_stk.b[0x130])
#define sp13C (*(s32 *)&m2c_stk.b[0x13C])
#define sp148 (*(M2C_UNK *)&m2c_stk.b[0x148])
#define sp154 (*(s32 *)&m2c_stk.b[0x154])
#define sp158 (*(s32 *)&m2c_stk.b[0x158])
#define sp15C (*(s32 *)&m2c_stk.b[0x15C])
#define sp160 (*(f32 *)&m2c_stk.b[0x160])
#define sp164 (*(f32 *)&m2c_stk.b[0x164])
#define sp168 (*(f32 *)&m2c_stk.b[0x168])
#define sp44 (*(f32 *)&m2c_stk.b[0x44])
#define sp48 (*(f32 *)&m2c_stk.b[0x48])
#define sp50 (*(f32 *)&m2c_stk.b[0x50])
#define sp54 (*(f32 *)&m2c_stk.b[0x54])
#define sp8C (*(f32 *)&m2c_stk.b[0x8C])
#define sp90 (*(f32 *)&m2c_stk.b[0x90])
#define sp98 (*(f32 *)&m2c_stk.b[0x98])
#define sp9C (*(f32 *)&m2c_stk.b[0x9C])
#define spBC (*(f32 *)&m2c_stk.b[0xBC])
#define spC0 (*(f32 *)&m2c_stk.b[0xC0])
#define sp110 (*(s32 *)&m2c_stk.b[0x110])
#define sp114 (*(s32 *)&m2c_stk.b[0x114])
#define sp128 (*(f32 *)&m2c_stk.b[0x128])
#define sp12C (*(f32 *)&m2c_stk.b[0x12C])
#pragma use_lmw_stmw on
void fn_80116FE8(s8 *arg0) {
    union { f64 align; u8 b[0x1A8]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    M2C_UNK var_r4;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 var_f1;
    f32 var_f1_2;
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3_2;
    s32 var_r29;
    s8 var_r30;
    u32 temp_r29;
    u32 temp_r3;
    s8 *temp_r29_2;
    s8 *temp_r29_3;
    s8 *temp_r3_3;
    s8 *temp_r4;
    s8 *temp_r4_2;

    sp168 = (0.0f);
    sp164 = (0.0f);
    sp160 = (0.0f);
    fn_800E5DEC(arg0);
    fn_800DBAB8(&sp148, arg0);
    if ((fn_800E56C4(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x1B5) != 0)) {
        fn_800DF664(arg0);
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x11C) != NULL) {
            fn_800DF664(M2C_FIELD(arg0, s8 **, 0x11C));
        }
        M2C_FIELD(arg0, u8 *, 0x1B5) = 0U;
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(s8 *, f32, f32, f32), 0x24)(arg0, (0.0f), lbl_8036A1A4, (0.0f));
    }
    if ((fn_800E56C4(arg0) == 0) && (fn_800C9400(arg0 + 0x16C, 0, M2C_FIELD(arg0, s32 *, 0x16C), lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C)) != 0)) {
        if (fn_800C9400(arg0 + 0x16C, 0, M2C_FIELD(arg0, s32 *, 0x16C), lbl_80273DF8 + 0x43F, strlen(lbl_80273DF8 + 0x43F)) == 0) {
            M2C_FIELD(arg0, s8 *, 0x184) = 1;
            fn_80113298(arg0, fn_800C93EC(arg0 + 0x16C), M2C_FIELD(arg0, s32 *, 0x190), 1, 1);
            fn_800C9758(arg0 + 0x160, arg0 + 0x16C, 0, -1);
            fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
        } else {
            M2C_FIELD(arg0, s8 *, 0x184) = 1;
            fn_80113298(arg0, fn_800C93EC(arg0 + 0x16C), M2C_FIELD(arg0, s32 *, 0x188), 0, 1);
            fn_800C96F8(arg0 + 0x16C, lbl_80273DF8 + 0x43F, strlen(lbl_80273DF8 + 0x43F));
        }
        M2C_FIELD(arg0, u8 *, 0x1A8) = 0U;
    }
    fn_80110228(arg0);
    if (((s8 *) M2C_FIELD(arg0, s8 **, 0x11C) != NULL) && (fn_80199310(M2C_FIELD(arg0, void **, 0x11C)) != 4)) {
        temp_r3 = fn_80199310(M2C_FIELD(arg0, s8 **, 0x11C));
        switch (temp_r3) {
        case 0:
            var_r4 = 0x14;
            break;
        case 1:
        case 6:
            var_r4 = 0x15;
            break;
        case 2:
        case 7:
            var_r4 = 0x16;
            break;
        case 3:
            var_r4 = 0x17;
            break;
        default:
            var_r4 = 0x14;
            break;
        }
        if (fn_800E5248(arg0, var_r4) != 0) {
            fn_80198FB0(M2C_FIELD(arg0, s8 **, 0x11C));
        }
        if (fn_800E5248(arg0, 0x19) != 0) {
            fn_800E4C1C(M2C_FIELD(arg0, s8 **, 0x11C));
        }
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x120) != NULL) {
            if (fn_800E5248(arg0, 0x18) != 0) {
                fn_80198FB0(M2C_FIELD(arg0, s8 **, 0x120));
            }
            if (fn_800E5248(arg0, 0x19) != 0) {
                fn_800E4C1C(M2C_FIELD(arg0, s8 **, 0x120));
            }
        }
    } else if (((s8 *) M2C_FIELD(arg0, s8 **, 0x11C) != NULL) && (fn_80199310(M2C_FIELD(arg0, void **, 0x11C)) == 4)) {
        u32 obj_c;
        if ((fn_800E5248(arg0, 0x18) != 0) && ((obj_c = fn_800E4C5C(arg0, lbl_80273DF8 + 0x549, lbl_80273DF8 + 0x54D, 0)) != 0U)) {
            spC = lbl_8036A180;
            fn_80058970(obj_c, &spC);
        }
        if (fn_800E5248(arg0, 0x19) != 0) {
            fn_800E4C1C(arg0);
        }
    }
    sp158 = 0;
    sp154 = 0;
    sp15C = 0;
    sp158 = 0;
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x14C);
    if (temp_r3_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (temp_r3_2 - 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14C) == 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x148);
        if (temp_r0 == 0x63) {
            fn_800C96F8(&sp154, lbl_80273DF8 + 0x551, strlen(lbl_80273DF8 + 0x551));
        } else {
            if (temp_r0 != 0) {
                fn_800C96F8(&sp154, lbl_80273DF8 + 0x55E, strlen(lbl_80273DF8 + 0x55E));
            } else {
                fn_800C96F8(&sp154, lbl_80273DF8 + 0x551, strlen(lbl_80273DF8 + 0x551));
            }
            temp_r29 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x118), u32 *, 0x11C);
            if (temp_r29 != 0U) {
                fn_80198F8C(&sp13C, temp_r29);
                temp_r30 = fn_800C9400(&sp13C, 0, sp13C, lbl_80273DF8 + 0x1C, strlen(lbl_80273DF8 + 0x1C));
                fn_800C9A60(&sp13C, -1);
                if ((temp_r30 != 0) && ((fn_801992F0(temp_r29) == 1) || ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) == 1))) {
                    fn_80198F8C(&sp130, temp_r29);
                    fn_800C9758(&sp154, &sp130, 0, -1);
                    fn_800C9A60(&sp130, -1);
                }
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp124, arg0, 0);
        var_r30 = 0;
        sp164 = sp128;
        sp160 = sp124;
        sp168 = sp12C;
        sp164 = (0.0f);
        var_r29 = fn_800C42D8(0xC8, sp12C, sp124);
        if (var_r29 != 0) {
            fn_800DBB74(&sp10C, arg0);
            sp118 = sp10C;
            sp11C = sp110;
            sp120 = sp114;
            sp100 = sp160;
            sp104 = sp164;
            sp108 = sp168;
            fn_800C9ABC(&spF4, lbl_80273DF8 + 0x51, &sp8, sp164, sp160, sp114, sp110, sp10C);
            var_r30 = 1;
            var_r29 = fn_80151D50(var_r29, M2C_FIELD(arg0, s8 **, 0xAC), &spF4, &sp154, &sp100, &sp118, 0);
        }
        temp_r3_3 = M2C_FIELD(arg0, s8 **, 0xAC);
        M2C_FIELD(M2C_FIELD(temp_r3_3, s8 **, 0x10), M2C_UNK (**)(s8 *, s32), 0x1C)(temp_r3_3, var_r29);
        if (var_r30 != 0) {
            fn_800C9A60(&spF4, -1);
        }
        M2C_FIELD(arg0, s32 *, 0x14C) = -1;
    }
    if (((u8) M2C_FIELD(arg0, u8 *, 0x195) != 0) && (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), u8 (**)(s8 *), 0x48)(arg0) == 0)) {
        M2C_FIELD(arg0, s8 *, 0xD1) = 0;
        M2C_FIELD(arg0, u8 *, 0x195) = 0U;
    }
    spE4 = (0.0f);
    spE0 = (0.0f);
    spDC = (0.0f);
    temp_f31 = M2C_FIELD(lbl_80368278, f32 *, 0xD8);
    spA0 = M2C_FIELD(arg0, f32 *, 0x48);
    spA4 = (0.0f);
    spA8 = M2C_FIELD(arg0, f32 *, 0x50);
    if (PSVECDistance(&spDC, &spA0) > temp_f31) {
        PSVECSubtract(&spA0, &spDC, &spA0);
        PSVECNormalize(&spA0, &spA0);
        PSVECScale(&spA0, &spA0, temp_f31);
        PSVECAdd(&spDC, &spA0, &spA0);
        M2C_FIELD(arg0, f32 *, 0x48) = spA0;
        M2C_FIELD(arg0, f32 *, 0x50) = spA8;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), u8 (**)(s8 *), 0x48)(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x1A8) != 0)) {
        temp_r29_2 = M2C_FIELD(arg0, s8 **, 0x118);
        if (temp_r29_2 == NULL) {
            var_f1 = (0.0f);
        } else {
            sp60 = (0.0f);
            sp5C = (0.0f);
            sp58 = (0.0f);
            sp6C = (0.0f);
            sp68 = (0.0f);
            sp64 = (0.0f);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp88, arg0, 0);
            sp70 = sp88;
            sp74 = sp8C;
            sp78 = sp90;
            sp58 = sp88;
            sp5C = sp8C;
            sp60 = sp90;
            M2C_FIELD(M2C_FIELD(temp_r29_2, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK, f32, f32), 0x38)(&sp94, temp_r29_2, 0, sp8C, sp88);
            sp64 = sp94;
            sp68 = sp98;
            sp6C = sp9C;
            sp7C = sp94;
            sp80 = sp98;
            sp84 = sp9C;
            var_f1 = PSVECDistance(&sp70, &sp7C);
        }
        temp_f0 = lbl_8036A1AC * M2C_FIELD(arg0, f32 *, 0x128);
        if (var_f1 < temp_f0) {
            temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
            temp_f31_2 = temp_f0 - var_f1;
            M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spD0, temp_r4, 0);
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x48);
            if (temp_f1 < spD0) {
                M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f1 - temp_f31_2);
            } else {
                M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f1 + temp_f31_2);
            }
        }
    } else {
        if ((strcmp((char *)fn_800C93EC(arg0 + 0x160), lbl_80273DF8 + 0x535) == 0) || (strcmp((char *)fn_800C93EC(arg0 + 0x160), lbl_80273DF8 + 0xFE) == 0)) {
            temp_r29_3 = M2C_FIELD(arg0, s8 **, 0x118);
            if (temp_r29_3 == NULL) {
                var_f1_2 = (0.0f);
            } else {
                sp18 = (0.0f);
                sp14 = (0.0f);
                sp10 = (0.0f);
                sp24 = (0.0f);
                sp20 = (0.0f);
                sp1C = (0.0f);
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp40, arg0, 0);
                sp28 = sp40;
                sp2C = sp44;
                sp30 = sp48;
                sp10 = sp40;
                sp14 = sp44;
                sp18 = sp48;
                M2C_FIELD(M2C_FIELD(temp_r29_3, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK, f32, f32), 0x38)(&sp4C, temp_r29_3, 0, sp44, sp40);
                sp1C = sp4C;
                sp20 = sp50;
                sp24 = sp54;
                sp34 = sp4C;
                sp38 = sp50;
                sp3C = sp54;
                var_f1_2 = PSVECDistance(&sp28, &sp34);
            }
            temp_f0_2 = lbl_8036A1AC * M2C_FIELD(arg0, f32 *, 0x128);
            if (var_f1_2 < temp_f0_2) {
                temp_r4_2 = M2C_FIELD(arg0, s8 **, 0x118);
                temp_f31_3 = temp_f0_2 - var_f1_2;
                M2C_FIELD(M2C_FIELD(temp_r4_2, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spC4, temp_r4_2, 0);
                temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x48);
                if (temp_f1_2 < spC4) {
                    M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f1_2 - temp_f31_3);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x48) = (f32) (temp_f1_2 + temp_f31_3);
                }
            }
        }
    }
    spB4 = (0.0f);
    spB0 = (0.0f);
    spAC = (0.0f);
    if (fn_800E5248(arg0, 0x32) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spB8, arg0, 0);
        spAC = spB8;
        spB0 = spBC;
        spB4 = spC0;
        fn_80111C8C(arg0, &spAC, spBC, spB8);
    }
    if (fn_800C9400(arg0 + 0xB0, 0, M2C_FIELD(arg0, s32 *, 0xB0), lbl_80273DF8 + 0x56E, strlen(lbl_80273DF8 + 0x56E)) == 0) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spE8, arg0, 0);
    }
    fn_800C9A60(&sp154, -1);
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
#undef sp38
#undef sp3C
#undef sp40
#undef sp4C
#undef sp58
#undef sp5C
#undef sp60
#undef sp64
#undef sp68
#undef sp6C
#undef sp70
#undef sp74
#undef sp78
#undef sp7C
#undef sp80
#undef sp84
#undef sp88
#undef sp94
#undef spA0
#undef spA4
#undef spA8
#undef spAC
#undef spB0
#undef spB4
#undef spB8
#undef spC4
#undef spD0
#undef spDC
#undef spE0
#undef spE4
#undef spE8
#undef spF4
#undef sp100
#undef sp104
#undef sp108
#undef sp10C
#undef sp118
#undef sp11C
#undef sp120
#undef sp124
#undef sp130
#undef sp13C
#undef sp148
#undef sp154
#undef sp158
#undef sp15C
#undef sp160
#undef sp164
#undef sp168
#undef sp44
#undef sp48
#undef sp50
#undef sp54
#undef sp8C
#undef sp90
#undef sp98
#undef sp9C
#undef spBC
#undef spC0
#undef sp110
#undef sp114
#undef sp128
#undef sp12C
