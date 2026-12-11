/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80110228. Not built; compiles with cflags_game but does not match (1132/1152). */
#include "m2c_prelude.h"

M2C_UNK PSVECAdd();
M2C_UNK PSVECNormalize();
void PSVECScale(void *, void *, f32);
s8 * fn_800C42D8();
s32 fn_800C9400();
M2C_UNK fn_800C96F8();
M2C_UNK fn_800C9758();
M2C_UNK fn_800C9A60();
M2C_UNK fn_800C9ABC();
M2C_UNK fn_800CB90C();
M2C_UNK fn_800CBF24();
M2C_UNK fn_800DB67C();
M2C_UNK fn_800DBB74();
s32 fn_800DDAA4(s32 arg0, const void *key);
M2C_UNK fn_800DF670();
M2C_UNK fn_800E4E7C();
M2C_UNK fn_800E4FE8();
s32 fn_800E5200(void *, u16, s32);
u8 fn_800E5248(void *, u16);
M2C_UNK fn_800E76E0();
M2C_UNK fn_800E77A0();
M2C_UNK fn_80111740();
M2C_UNK fn_80151894();
s8 * fn_80151D50();
s32 fn_801992F8();
s32 fn_80199310(void *arg0);
s32 strlen();
extern u8 lbl_80273DF8[0x8];
extern s8 *lbl_80368278;
extern f32 lbl_8036A184;
extern f32 lbl_8036A18C;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x0])
#define spC (*(M2C_UNK *)&m2c_stk.b[0x4])
#define sp10 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0xC])
#define sp18 (*(M2C_UNK *)&m2c_stk.b[0x10])
#define sp1C (*(M2C_UNK *)&m2c_stk.b[0x14])
#define sp20 (*(M2C_UNK *)&m2c_stk.b[0x18])
#define sp24 (*(f32 *)&m2c_stk.b[0x1C])
#define sp28 (*(f32 *)&m2c_stk.b[0x20])
#define sp2C (*(f32 *)&m2c_stk.b[0x24])
#define sp30 (*(f32 *)&m2c_stk.b[0x28])
#define sp34 (*(f32 *)&m2c_stk.b[0x2C])
#define sp38 (*(f32 *)&m2c_stk.b[0x30])
#define sp3C (*(f32 *)&m2c_stk.b[0x34])
#define sp48 (*(f32 *)&m2c_stk.b[0x40])
#define sp54 (*(f32 *)&m2c_stk.b[0x4C])
#define sp58 (*(f32 *)&m2c_stk.b[0x50])
#define sp5C (*(f32 *)&m2c_stk.b[0x54])
#define sp60 (*(f32 *)&m2c_stk.b[0x58])
#define sp6C (*(f32 *)&m2c_stk.b[0x64])
#define sp70 (*(f32 *)&m2c_stk.b[0x68])
#define sp74 (*(f32 *)&m2c_stk.b[0x6C])
#define sp78 (*(f32 *)&m2c_stk.b[0x70])
#define sp84 (*(M2C_UNK *)&m2c_stk.b[0x7C])
#define sp90 (*(f32 *)&m2c_stk.b[0x88])
#define sp94 (*(f32 *)&m2c_stk.b[0x8C])
#define sp98 (*(f32 *)&m2c_stk.b[0x90])
#define sp9C (*(f32 *)&m2c_stk.b[0x94])
#define spA8 (*(f32 *)&m2c_stk.b[0xA0])
#define spAC (*(f32 *)&m2c_stk.b[0xA4])
#define spB0 (*(f32 *)&m2c_stk.b[0xA8])
#define spB4 (*(f32 *)&m2c_stk.b[0xAC])
#define spC0 (*(M2C_UNK *)&m2c_stk.b[0xB8])
#define spCC (*(f32 *)&m2c_stk.b[0xC4])
#define spD0 (*(f32 *)&m2c_stk.b[0xC8])
#define spD4 (*(f32 *)&m2c_stk.b[0xCC])
#define spD8 (*(f32 *)&m2c_stk.b[0xD0])
#define spDC (*(f32 *)&m2c_stk.b[0xD4])
#define spE0 (*(f32 *)&m2c_stk.b[0xD8])
#define spE4 (*(f32 *)&m2c_stk.b[0xDC])
#define spF0 (*(f32 *)&m2c_stk.b[0xE8])
#define spFC (*(f32 *)&m2c_stk.b[0xF4])
#define sp100 (*(f32 *)&m2c_stk.b[0xF8])
#define sp104 (*(f32 *)&m2c_stk.b[0xFC])
#define sp108 (*(f32 *)&m2c_stk.b[0x100])
#define sp10C (*(f32 *)&m2c_stk.b[0x104])
#define sp110 (*(f32 *)&m2c_stk.b[0x108])
#define sp114 (*(f32 *)&m2c_stk.b[0x10C])
#define sp120 (*(f32 *)&m2c_stk.b[0x118])
#define sp12C (*(f32 *)&m2c_stk.b[0x124])
#define sp130 (*(f32 *)&m2c_stk.b[0x128])
#define sp134 (*(f32 *)&m2c_stk.b[0x12C])
#define sp138 (*(f32 *)&m2c_stk.b[0x130])
#define sp144 (*(s32 *)&m2c_stk.b[0x13C])
#define sp148 (*(s32 *)&m2c_stk.b[0x140])
#define sp14C (*(s32 *)&m2c_stk.b[0x144])
#define sp150 (*(s32 *)&m2c_stk.b[0x148])
#define sp15C (*(f32 *)&m2c_stk.b[0x154])
#define sp160 (*(f32 *)&m2c_stk.b[0x158])
#define sp164 (*(f32 *)&m2c_stk.b[0x15C])
#define sp168 (*(s32 *)&m2c_stk.b[0x160])
#define sp174 (*(f32 *)&m2c_stk.b[0x16C])
#define sp178 (*(f32 *)&m2c_stk.b[0x170])
#define sp17C (*(f32 *)&m2c_stk.b[0x174])
#define sp180 (*(f32 *)&m2c_stk.b[0x178])
#define sp18C (*(s32 *)&m2c_stk.b[0x184])
#define sp190 (*(s32 *)&m2c_stk.b[0x188])
#define sp194 (*(s32 *)&m2c_stk.b[0x18C])
#define sp198 (*(s32 *)&m2c_stk.b[0x190])
#define sp1A4 (*(f32 *)&m2c_stk.b[0x19C])
#define sp1A8 (*(f32 *)&m2c_stk.b[0x1A0])
#define sp1AC (*(f32 *)&m2c_stk.b[0x1A4])
#define sp1B0 (*(s32 *)&m2c_stk.b[0x1A8])
#define sp1BC (*(f32 *)&m2c_stk.b[0x1B4])
#define sp1C0 (*(f32 *)&m2c_stk.b[0x1B8])
#define sp1C4 (*(f32 *)&m2c_stk.b[0x1BC])
#define sp1C8 (*(f32 *)&m2c_stk.b[0x1C0])
#define sp1D4 (*(s32 *)&m2c_stk.b[0x1CC])
#define sp1D8 (*(s32 *)&m2c_stk.b[0x1D0])
#define sp1DC (*(s32 *)&m2c_stk.b[0x1D4])
#define sp1E0 (*(s32 *)&m2c_stk.b[0x1D8])
#define sp1EC (*(f32 *)&m2c_stk.b[0x1E4])
#define sp1F0 (*(f32 *)&m2c_stk.b[0x1E8])
#define sp1F4 (*(f32 *)&m2c_stk.b[0x1EC])
#define sp1F8 (*(s32 *)&m2c_stk.b[0x1F0])
#define sp204 (*(f32 *)&m2c_stk.b[0x1FC])
#define sp208 (*(f32 *)&m2c_stk.b[0x200])
#define sp20C (*(f32 *)&m2c_stk.b[0x204])
#define sp210 (*(f32 *)&m2c_stk.b[0x208])
#define sp21C (*(s32 *)&m2c_stk.b[0x214])
#define sp220 (*(s32 *)&m2c_stk.b[0x218])
#define sp224 (*(s32 *)&m2c_stk.b[0x21C])
#define sp228 (*(s32 *)&m2c_stk.b[0x220])
#define sp234 (*(f32 *)&m2c_stk.b[0x22C])
#define sp238 (*(f32 *)&m2c_stk.b[0x230])
#define sp23C (*(f32 *)&m2c_stk.b[0x234])
#define sp240 (*(s32 *)&m2c_stk.b[0x238])
#define sp24C (*(s32 *)&m2c_stk.b[0x244])
#define sp258 (*(s32 *)&m2c_stk.b[0x250])
#define sp264 (*(s32 *)&m2c_stk.b[0x25C])
#define sp270 (*(s32 *)&m2c_stk.b[0x268])
#define sp274 (*(s32 *)&m2c_stk.b[0x26C])
#define sp278 (*(s32 *)&m2c_stk.b[0x270])
#define sp27C (*(s32 *)&m2c_stk.b[0x274])
#define sp280 (*(s32 *)&m2c_stk.b[0x278])
#define sp284 (*(s32 *)&m2c_stk.b[0x27C])
#define sp288 (*(s32 *)&m2c_stk.b[0x280])
#define sp28C (*(s32 *)&m2c_stk.b[0x284])
#define sp290 (*(s32 *)&m2c_stk.b[0x288])
#define sp294 (*(s32 *)&m2c_stk.b[0x28C])
#define sp298 (*(s32 *)&m2c_stk.b[0x290])
#define sp29C (*(s32 *)&m2c_stk.b[0x294])
#define sp2A0 (*(s32 *)&m2c_stk.b[0x298])
#define sp2AC (*(f32 *)&m2c_stk.b[0x2A4])
#define sp2B0 (*(f32 *)&m2c_stk.b[0x2A8])
#define sp2B4 (*(f32 *)&m2c_stk.b[0x2AC])
#define sp2B8 (*(s32 *)&m2c_stk.b[0x2B0])
#define sp2C4 (*(s32 *)&m2c_stk.b[0x2BC])
#define sp2C8 (*(s32 *)&m2c_stk.b[0x2C0])
#define sp2CC (*(s32 *)&m2c_stk.b[0x2C4])
#define sp2D0 (*(f32 *)&m2c_stk.b[0x2C8])
#define sp2DC (*(f32 *)&m2c_stk.b[0x2D4])
#define sp2E8 (*(s32 *)&m2c_stk.b[0x2E0])
#define sp2F4 (*(f32 *)&m2c_stk.b[0x2EC])
#define sp2F8 (*(f32 *)&m2c_stk.b[0x2F0])
#define sp2FC (*(f32 *)&m2c_stk.b[0x2F4])
#define sp300 (*(s32 *)&m2c_stk.b[0x2F8])
#define sp30C (*(s32 *)&m2c_stk.b[0x304])
#define sp310 (*(s32 *)&m2c_stk.b[0x308])
#define sp314 (*(s32 *)&m2c_stk.b[0x30C])
#define sp318 (*(f32 *)&m2c_stk.b[0x310])
#define sp324 (*(f32 *)&m2c_stk.b[0x31C])
#define sp330 (*(f32 *)&m2c_stk.b[0x328])
#define sp334 (*(f32 *)&m2c_stk.b[0x32C])
#define sp338 (*(f32 *)&m2c_stk.b[0x330])
#define sp33C (*(f32 *)&m2c_stk.b[0x334])
#define sp340 (*(f32 *)&m2c_stk.b[0x338])
#define sp344 (*(f32 *)&m2c_stk.b[0x33C])
#define sp348 (*(f32 *)&m2c_stk.b[0x340])
#define sp354 (*(f32 *)&m2c_stk.b[0x34C])
#define sp358 (*(f32 *)&m2c_stk.b[0x350])
#define sp35C (*(f32 *)&m2c_stk.b[0x354])
#define sp360 (*(f32 *)&m2c_stk.b[0x358])
#define sp36C (*(f32 *)&m2c_stk.b[0x364])
#define sp370 (*(f32 *)&m2c_stk.b[0x368])
#define sp374 (*(f32 *)&m2c_stk.b[0x36C])
#define sp378 (*(f32 *)&m2c_stk.b[0x370])
#define sp37C (*(f32 *)&m2c_stk.b[0x374])
#define sp380 (*(f32 *)&m2c_stk.b[0x378])
#define sp384 (*(f32 *)&m2c_stk.b[0x37C])
#define sp388 (*(f32 *)&m2c_stk.b[0x380])
#define sp38C (*(f32 *)&m2c_stk.b[0x384])
#define sp13C (*(f32 *)&m2c_stk.b[0x134])
#define sp140 (*(f32 *)&m2c_stk.b[0x138])
#define sp154 (*(s32 *)&m2c_stk.b[0x14C])
#define sp158 (*(s32 *)&m2c_stk.b[0x150])
#define sp184 (*(f32 *)&m2c_stk.b[0x17C])
#define sp188 (*(f32 *)&m2c_stk.b[0x180])
#define sp19C (*(s32 *)&m2c_stk.b[0x194])
#define sp1A0 (*(s32 *)&m2c_stk.b[0x198])
#define sp1CC (*(f32 *)&m2c_stk.b[0x1C4])
#define sp1D0 (*(f32 *)&m2c_stk.b[0x1C8])
#define sp1E4 (*(s32 *)&m2c_stk.b[0x1DC])
#define sp1E8 (*(s32 *)&m2c_stk.b[0x1E0])
#define sp214 (*(f32 *)&m2c_stk.b[0x20C])
#define sp218 (*(f32 *)&m2c_stk.b[0x210])
#define sp22C (*(s32 *)&m2c_stk.b[0x224])
#define sp230 (*(s32 *)&m2c_stk.b[0x228])
#define sp2BC (*(s32 *)&m2c_stk.b[0x2B4])
#define sp2C0 (*(s32 *)&m2c_stk.b[0x2B8])
#define sp2D4 (*(f32 *)&m2c_stk.b[0x2CC])
#define sp2D8 (*(f32 *)&m2c_stk.b[0x2D0])
#define sp2E0 (*(f32 *)&m2c_stk.b[0x2D8])
#define sp2E4 (*(f32 *)&m2c_stk.b[0x2DC])
#define sp304 (*(s32 *)&m2c_stk.b[0x2FC])
#define sp308 (*(s32 *)&m2c_stk.b[0x300])
#define sp31C (*(f32 *)&m2c_stk.b[0x314])
#define sp320 (*(f32 *)&m2c_stk.b[0x318])
#define sp328 (*(f32 *)&m2c_stk.b[0x320])
#define sp32C (*(f32 *)&m2c_stk.b[0x324])
#define sp34C (*(f32 *)&m2c_stk.b[0x344])
#define sp350 (*(f32 *)&m2c_stk.b[0x348])
#define sp364 (*(f32 *)&m2c_stk.b[0x35C])
#define sp368 (*(f32 *)&m2c_stk.b[0x360])
#pragma use_lmw_stmw on
void fn_80110228(s8 *arg0) {
    union { s32 align; u8 b[0x38C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x394, not the whole frame) */
    f32 temp_f31;
    f32 temp_f31_2;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f0_3;
    f32 var_f2;
    f32 var_f2_2;
    f32 var_f2_3;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r30_3;
    s8 var_r29;
    s8 var_r29_2;
    s8 var_r29_3;
    s8 var_r29_4;
    s8 var_r29_5;
    s8 var_r29_6;
    u8 temp_r30_4;
    s8 *temp_r0_5;
    s8 *temp_r0_6;
    s8 *temp_r30;
    s8 *temp_r30_2;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r3_5;
    s8 *temp_r3_6;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r4_4;
    s8 *temp_r4_5;
    s8 *var_r30;
    s8 *var_r30_2;
    s8 *var_r30_3;
    s8 *var_r30_4;
    s8 *var_r30_5;
    s8 *var_r30_6;

    sp38C = (0.0f);
    sp388 = (0.0f);
    sp384 = (0.0f);
    sp380 = (0.0f);
    sp37C = (0.0f);
    sp378 = (0.0f);
    if (fn_800E5248(arg0, 9) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, 0x3C, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x98));
    }
    if (fn_800E5248(arg0, 0xA) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, 0x3C, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x9C));
    }
    if (fn_800E5248(arg0, 0xB) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, 0x3C, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0xA0));
    }
    if (fn_800E5248(arg0, 0x1E) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, -1, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x98));
    }
    if (fn_800E5248(arg0, 0x1F) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, -1, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x9C));
    }
    if (fn_800E5248(arg0, 0x20) != 0) {
        fn_800E77A0(M2C_FIELD(arg0, s8 **, 0xAC), 0, -1, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0xA0));
    }
    if (fn_800E5248(arg0, 0x21) != 0) {
        fn_800E76E0(M2C_FIELD(arg0, s8 **, 0xAC), lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x98));
    }
    if (fn_800E5248(arg0, 0x2B) != 0) {
        sp298 = 0;
        sp294 = 0;
        sp29C = 0;
        sp298 = 0;
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1CC);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 1:                                     /* switch 1 */
            fn_800C96F8(&sp294, lbl_80273DF8 + 0x1D, strlen(lbl_80273DF8 + 0x1D));
block_25:
            sp20C = (0.0f);
            sp208 = (0.0f);
            sp204 = (0.0f);
            if (fn_800C9400(&sp294, 0, sp294, lbl_80273DF8 + 0x4E, strlen(lbl_80273DF8 + 0x4E)) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp210, arg0, 0);
                var_r29 = 0;
                sp208 = sp214;
                sp204 = sp210;
                sp20C = sp218;
                sp208 = (0.0f);
                var_r30 = fn_800C42D8(0xC8, sp218, sp210);
                if (var_r30 != NULL) {
                    fn_800DBB74(&sp228, arg0);
                    sp21C = sp228;
                    sp220 = sp22C;
                    sp224 = sp230;
                    sp234 = sp204;
                    sp238 = sp208;
                    sp23C = sp20C;
                    fn_800C9ABC(&sp240, lbl_80273DF8 + 0x51, &sp14, sp208, sp204, sp230, sp22C, sp228);
                    var_r29 = 1;
                    var_r30 = fn_80151D50(var_r30, M2C_FIELD(arg0, s8 **, 0xAC), &sp240, &sp294, &sp234, &sp21C, 0);
                }
                if (var_r29 != 0) {
                    fn_800C9A60(&sp240, -1);
                }
                M2C_FIELD(M2C_FIELD(var_r30, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *, f32, f32, f32), 0x34)(var_r30, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x104), M2C_FIELD(lbl_80368278, f32 *, 0x108), M2C_FIELD(lbl_80368278, f32 *, 0x10C));
                fn_80151894(var_r30);
                temp_r3 = M2C_FIELD(arg0, s8 **, 0xAC);
                M2C_FIELD(M2C_FIELD(temp_r3, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3, var_r30);
            }
            fn_800C9A60(&sp294, -1);
            break;
        case 2:                                     /* switch 1 */
            fn_800C96F8(&sp294, lbl_80273DF8 + 0x2D, strlen(lbl_80273DF8 + 0x2D));
            goto block_25;
        case 3:                                     /* switch 1 */
            fn_800C96F8(&sp294, lbl_80273DF8 + 0x3E, strlen(lbl_80273DF8 + 0x3E));
            goto block_25;
        default:                                    /* switch 1 */
            fn_800C9A60(&sp294, -1);
            break;
        }
    }
    if (fn_800E5248(arg0, 0x2C) != 0) {
        sp28C = 0;
        sp288 = 0;
        sp290 = 0;
        sp28C = 0;
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1CC);
        switch (temp_r0_2) {                        /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            fn_800C96F8(&sp288, lbl_80273DF8 + 0x55, strlen(lbl_80273DF8 + 0x55));
block_43:
            sp1C4 = (0.0f);
            sp1C0 = (0.0f);
            sp1BC = (0.0f);
            if (fn_800C9400(&sp288, 0, sp288, lbl_80273DF8 + 0x4E, strlen(lbl_80273DF8 + 0x4E)) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp1C8, arg0, 0);
                var_r29_2 = 0;
                sp1C0 = sp1CC;
                sp1BC = sp1C8;
                sp1C4 = sp1D0;
                sp1C0 = (0.0f);
                var_r30_2 = fn_800C42D8(0xC8, sp1D0, sp1C8);
                if (var_r30_2 != NULL) {
                    fn_800DBB74(&sp1E0, arg0);
                    sp1D4 = sp1E0;
                    sp1D8 = sp1E4;
                    sp1DC = sp1E8;
                    sp1EC = sp1BC;
                    sp1F0 = sp1C0;
                    sp1F4 = sp1C4;
                    fn_800C9ABC(&sp1F8, lbl_80273DF8 + 0x51, &sp10, sp1C0, sp1BC, sp1E8, sp1E4, sp1E0);
                    var_r29_2 = 1;
                    var_r30_2 = fn_80151D50(var_r30_2, M2C_FIELD(arg0, s8 **, 0xAC), &sp1F8, &sp288, &sp1EC, &sp1D4, 0);
                }
                if (var_r29_2 != 0) {
                    fn_800C9A60(&sp1F8, -1);
                }
                M2C_FIELD(M2C_FIELD(var_r30_2, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *, f32, f32, f32), 0x34)(var_r30_2, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x104), M2C_FIELD(lbl_80368278, f32 *, 0x108), M2C_FIELD(lbl_80368278, f32 *, 0x10C));
                fn_80151894(var_r30_2);
                temp_r3_2 = M2C_FIELD(arg0, s8 **, 0xAC);
                M2C_FIELD(M2C_FIELD(temp_r3_2, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3_2, var_r30_2);
            }
            fn_800C9A60(&sp288, -1);
            break;
        case 2:                                     /* switch 2 */
            fn_800C96F8(&sp288, lbl_80273DF8 + 0x66, strlen(lbl_80273DF8 + 0x66));
            goto block_43;
        case 3:                                     /* switch 2 */
            fn_800C96F8(&sp288, lbl_80273DF8 + 0x77, strlen(lbl_80273DF8 + 0x77));
            goto block_43;
        default:                                    /* switch 2 */
            fn_800C9A60(&sp288, -1);
            break;
        }
    }
    if (fn_800E5248(arg0, 0x2D) != 0) {
        fn_80111740(arg0);
    }
    if (fn_800E5248(arg0, 0x2E) != 0) {
        sp280 = 0;
        sp27C = 0;
        sp284 = 0;
        sp280 = 0;
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x1CC);
        switch (temp_r0_3) {                        /* switch 3; irregular */
        case 1:                                     /* switch 3 */
            fn_800C96F8(&sp27C, lbl_80273DF8 + 0x88, strlen(lbl_80273DF8 + 0x88));
block_63:
            sp17C = (0.0f);
            sp178 = (0.0f);
            sp174 = (0.0f);
            if (fn_800C9400(&sp27C, 0, sp27C, lbl_80273DF8 + 0x4E, strlen(lbl_80273DF8 + 0x4E)) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp180, arg0, 0);
                var_r29_3 = 0;
                sp178 = sp184;
                sp174 = sp180;
                sp17C = sp188;
                sp178 = (0.0f);
                var_r30_3 = fn_800C42D8(0xC8, sp188, sp180);
                if (var_r30_3 != NULL) {
                    fn_800DBB74(&sp198, arg0);
                    sp18C = sp198;
                    sp190 = sp19C;
                    sp194 = sp1A0;
                    sp1A4 = sp174;
                    sp1A8 = sp178;
                    sp1AC = sp17C;
                    fn_800C9ABC(&sp1B0, lbl_80273DF8 + 0x51, &spC, sp178, sp174, sp1A0, sp19C, sp198);
                    var_r29_3 = 1;
                    var_r30_3 = fn_80151D50(var_r30_3, M2C_FIELD(arg0, s8 **, 0xAC), &sp1B0, &sp27C, &sp1A4, &sp18C, 0);
                }
                if (var_r29_3 != 0) {
                    fn_800C9A60(&sp1B0, -1);
                }
                M2C_FIELD(M2C_FIELD(var_r30_3, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *, f32, f32, f32), 0x34)(var_r30_3, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x104), M2C_FIELD(lbl_80368278, f32 *, 0x108), M2C_FIELD(lbl_80368278, f32 *, 0x10C));
                fn_80151894(var_r30_3);
                temp_r3_3 = M2C_FIELD(arg0, s8 **, 0xAC);
                M2C_FIELD(M2C_FIELD(temp_r3_3, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3_3, var_r30_3);
            }
            fn_800C9A60(&sp27C, -1);
            break;
        case 2:                                     /* switch 3 */
            fn_800C96F8(&sp27C, lbl_80273DF8 + 0x99, strlen(lbl_80273DF8 + 0x99));
            goto block_63;
        case 3:                                     /* switch 3 */
            fn_800C96F8(&sp27C, lbl_80273DF8 + 0xAA, strlen(lbl_80273DF8 + 0xAA));
            goto block_63;
        default:                                    /* switch 3 */
            fn_800C9A60(&sp27C, -1);
            break;
        }
    }
    if (fn_800E5248(arg0, 0x3C) != 0) {
        sp274 = 0;
        sp270 = 0;
        sp278 = 0;
        sp274 = 0;
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x1CC);
        switch (temp_r0_4) {                        /* switch 4; irregular */
        case 1:                                     /* switch 4 */
            fn_800C96F8(&sp270, lbl_80273DF8 + 0xBB, strlen(lbl_80273DF8 + 0xBB));
block_81:
            sp134 = (0.0f);
            sp130 = (0.0f);
            sp12C = (0.0f);
            if (fn_800C9400(&sp270, 0, sp270, lbl_80273DF8 + 0x4E, strlen(lbl_80273DF8 + 0x4E)) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp138, arg0, 0);
                var_r29_4 = 0;
                sp130 = sp13C;
                sp12C = sp138;
                sp134 = sp140;
                sp130 = (0.0f);
                var_r30_4 = fn_800C42D8(0xC8, sp140, sp138);
                if (var_r30_4 != NULL) {
                    fn_800DBB74(&sp150, arg0);
                    sp144 = sp150;
                    sp148 = sp154;
                    sp14C = sp158;
                    sp15C = sp12C;
                    sp160 = sp130;
                    sp164 = sp134;
                    fn_800C9ABC(&sp168, lbl_80273DF8 + 0x51, &sp8, sp130, sp12C, sp158, sp154, sp150);
                    var_r29_4 = 1;
                    var_r30_4 = fn_80151D50(var_r30_4, M2C_FIELD(arg0, s8 **, 0xAC), &sp168, &sp270, &sp15C, &sp144, 0);
                }
                if (var_r29_4 != 0) {
                    fn_800C9A60(&sp168, -1);
                }
                M2C_FIELD(M2C_FIELD(var_r30_4, s8 **, 0x40), M2C_UNK (**)(s8 *, s8 *, f32, f32, f32), 0x34)(var_r30_4, lbl_80368278, M2C_FIELD(lbl_80368278, f32 *, 0x104), M2C_FIELD(lbl_80368278, f32 *, 0x108), M2C_FIELD(lbl_80368278, f32 *, 0x10C));
                fn_80151894(var_r30_4);
                temp_r3_4 = M2C_FIELD(arg0, s8 **, 0xAC);
                M2C_FIELD(M2C_FIELD(temp_r3_4, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3_4, var_r30_4);
            }
            fn_800C9A60(&sp270, -1);
            break;
        case 2:                                     /* switch 4 */
            fn_800C96F8(&sp270, lbl_80273DF8 + 0xCC, strlen(lbl_80273DF8 + 0xCC));
            goto block_81;
        case 3:                                     /* switch 4 */
            fn_800C96F8(&sp270, lbl_80273DF8 + 0xDD, strlen(lbl_80273DF8 + 0xDD));
            goto block_81;
        default:                                    /* switch 4 */
            fn_800C9A60(&sp270, -1);
            break;
        }
    }
    if ((fn_800E5248(arg0, 0xC) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) == 1)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x19C) != 0) {
            if ((s8 *) M2C_FIELD(arg0, s8 **, 0x118) == NULL) {
                var_f0 = M2C_FIELD(arg0, f32 *, 0x48);
                var_f2 = M2C_FIELD(arg0, f32 *, 0x50);
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp114, arg0, 0);
                temp_r4 = M2C_FIELD(arg0, s8 **, 0x118);
                M2C_FIELD(M2C_FIELD(temp_r4, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp120, temp_r4, 0);
                sp100 = (0.0f);
                sp104 = (0.0f);
                spFC = sp120 - (sp114 - M2C_FIELD(arg0, f32 *, 0x48));
                sp10C = (0.0f);
                sp110 = (0.0f);
                sp108 = -M2C_FIELD(arg0, f32 *, 0x60);
                PSVECScale(&sp108, &sp108, M2C_FIELD(arg0, f32 *, 0x128) * (1.2f));
                PSVECAdd(&spFC, &sp108, &spFC);
                var_f0 = spFC;
                var_f2 = (0.0f);
            }
            sp384 = var_f0;
            sp388 = (0.0f);
            sp38C = var_f2;
        } else {
            if ((s8 *) M2C_FIELD(arg0, s8 **, 0x118) == NULL) {
                var_f0_2 = M2C_FIELD(arg0, f32 *, 0x48);
                var_f2_2 = M2C_FIELD(arg0, f32 *, 0x50);
            } else {
                M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spE4, arg0, 0);
                temp_r4_2 = M2C_FIELD(arg0, s8 **, 0x118);
                M2C_FIELD(M2C_FIELD(temp_r4_2, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spF0, temp_r4_2, 0);
                spD0 = (0.0f);
                spD4 = (0.0f);
                spCC = spF0 - (spE4 - M2C_FIELD(arg0, f32 *, 0x48));
                spDC = (0.0f);
                spE0 = (0.0f);
                spD8 = -M2C_FIELD(arg0, f32 *, 0x60);
                PSVECScale(&spD8, &spD8, M2C_FIELD(arg0, f32 *, 0x128) * lbl_8036A18C);
                PSVECAdd(&spCC, &spD8, &spCC);
                var_f0_2 = spCC;
                var_f2_2 = (0.0f);
            }
            sp384 = var_f0_2;
            sp388 = (0.0f);
            sp38C = var_f2_2;
        }
        M2C_FIELD(arg0, s8 *, 0x195) = 0;
        M2C_FIELD(arg0, s8 *, 0x194) = 1;
        sp36C = sp384;
        sp370 = sp388;
        sp374 = sp38C;
        fn_800DB67C(arg0, &sp36C, fn_800E5200(arg0, 0xD, M2C_FIELD(arg0, s32 *, 0xCC)) - M2C_FIELD(arg0, s32 *, 0xCC));
        M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    }
    if ((fn_800E5248(arg0, 5) != 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) == 1)) {
        temp_r30 = M2C_FIELD(arg0, s8 **, 0x118);
        if (temp_r30 != NULL) {
            temp_f31 = M2C_FIELD(lbl_80368278, f32 *, 0x100);
            M2C_FIELD(M2C_FIELD(temp_r30, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&spB4, temp_r30, 0);
            temp_r4_3 = M2C_FIELD(temp_r30, s8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r4_3, s8 **, 0x40), M2C_UNK (**)(M2C_UNK *, s8 *, M2C_UNK), 0x38)(&spC0, temp_r4_3, 0);
            sp90 = spB4;
            sp94 = (0.0f);
            sp98 = (0.0f);
            spAC = (0.0f);
            spB0 = (0.0f);
            spA8 = -M2C_FIELD(temp_r30, f32 *, 0x60);
            PSVECNormalize(&spA8, &spA8, (0.0f));
            PSVECScale(&spA8, &spA8, temp_f31);
            PSVECAdd(&sp90, &spA8, &sp9C);
            sp388 = (0.0f);
            sp384 = sp9C;
            sp38C = (0.0f);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp360, arg0, 0);
            sp384 = sp360;
            sp388 = sp364;
            sp38C = sp368;
        }
        M2C_FIELD(arg0, s8 *, 0x195) = 0;
        sp354 = sp384;
        sp358 = sp388;
        sp35C = sp38C;
        fn_800DB67C(arg0, &sp354, fn_800E5200(arg0, 0xD, M2C_FIELD(arg0, s32 *, 0xCC)) - M2C_FIELD(arg0, s32 *, 0xCC));
        fn_80111740(arg0);
        M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    }
    if (fn_800E5248(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x16C)) != 0) {
        temp_r30_2 = M2C_FIELD(arg0, s8 **, 0x118);
        if (temp_r30_2 != NULL) {
            temp_f31_2 = M2C_FIELD(lbl_80368278, f32 *, 0x17C);
            M2C_FIELD(M2C_FIELD(temp_r30_2, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp78, temp_r30_2, 0);
            temp_r4_4 = M2C_FIELD(temp_r30_2, s8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r4_4, s8 **, 0x40), M2C_UNK (**)(M2C_UNK *, s8 *, M2C_UNK), 0x38)(&sp84, temp_r4_4, 0);
            sp54 = sp78;
            sp58 = (0.0f);
            sp5C = (0.0f);
            sp70 = (0.0f);
            sp74 = (0.0f);
            sp6C = -M2C_FIELD(temp_r30_2, f32 *, 0x60);
            PSVECNormalize(&sp6C, &sp6C, (0.0f));
            PSVECScale(&sp6C, &sp6C, temp_f31_2);
            PSVECAdd(&sp54, &sp6C, &sp60);
            sp388 = (0.0f);
            sp384 = sp60;
            sp38C = (0.0f);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp348, arg0, 0);
            sp384 = sp348;
            sp388 = sp34C;
            sp38C = sp350;
        }
        M2C_FIELD(arg0, s8 *, 0x195) = 0;
        sp33C = sp384;
        sp340 = sp388;
        sp344 = sp38C;
        fn_800DB67C(arg0, &sp33C, fn_800E5200(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x170), M2C_FIELD(arg0, s32 *, 0xCC)) - M2C_FIELD(arg0, s32 *, 0xCC));
        fn_80111740(arg0);
        M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    }
    if (fn_800E5248(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x174)) != 0) {
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x118) == NULL) {
            var_f0_3 = M2C_FIELD(arg0, f32 *, 0x48);
            var_f2_3 = M2C_FIELD(arg0, f32 *, 0x50);
        } else {
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp3C, arg0, 0);
            temp_r4_5 = M2C_FIELD(arg0, s8 **, 0x118);
            M2C_FIELD(M2C_FIELD(temp_r4_5, s8 **, 0x40), M2C_UNK (**)(f32 *, s8 *, M2C_UNK), 0x38)(&sp48, temp_r4_5, 0);
            sp28 = (0.0f);
            sp2C = (0.0f);
            sp24 = sp48 - (sp3C - M2C_FIELD(arg0, f32 *, 0x48));
            sp34 = (0.0f);
            sp38 = (0.0f);
            sp30 = -M2C_FIELD(arg0, f32 *, 0x60);
            PSVECScale(&sp30, &sp30, M2C_FIELD(arg0, f32 *, 0x128) * lbl_8036A18C);
            PSVECAdd(&sp24, &sp30, &sp24);
            var_f0_3 = sp24;
            var_f2_3 = (0.0f);
        }
        sp384 = var_f0_3;
        sp388 = (0.0f);
        M2C_FIELD(arg0, s8 *, 0x195) = 0;
        sp38C = var_f2_3;
        sp330 = sp384;
        sp334 = sp388;
        sp338 = sp38C;
        fn_800DB67C(arg0, &sp330, fn_800E5200(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x178), M2C_FIELD(arg0, s32 *, 0xCC)) - M2C_FIELD(arg0, s32 *, 0xCC));
        fn_80111740(arg0);
        M2C_FIELD(arg0, s8 *, 0x1A8) = 0;
    }
    if (fn_800E5248(arg0, 0xE) != 0) {
        if ((s8 *) M2C_FIELD(arg0, s8 **, 0x11C) != NULL) {
            temp_r30_3 = fn_80199310(M2C_FIELD(arg0, void **, 0x11C));
            fn_800DF670(M2C_FIELD(arg0, s8 **, 0x11C));
            if (temp_r30_3 == 3) {
                fn_800E4FE8(M2C_FIELD(arg0, s8 **, 0x11C), arg0, lbl_80273DF8 + 0xEE);
            } else {
                fn_800E4FE8(M2C_FIELD(arg0, s8 **, 0x11C), arg0, lbl_80273DF8 + 0xF5);
            }
            fn_800C9ABC(&sp24C, lbl_80273DF8 + 0xFC, &sp18);
            fn_800CBF24(&sp258, fn_801992F8(M2C_FIELD(arg0, s8 **, 0x11C)), &sp24C);
            fn_800C9758(arg0 + 0x154, &sp258, 0, -1);
            fn_800C9A60(&sp258, -1);
            fn_800C9A60(&sp24C, -1);
        }
        fn_800CB90C(&sp264, arg0 + 0x154, lbl_80273DF8 + 0xFE);
        temp_r30_4 = fn_800DDAA4(M2C_FIELD(arg0, s32 *, 0xDC), &sp264) == 0;
        fn_800C9A60(&sp264, -1);
        if (temp_r30_4 != 0) {
            M2C_FIELD(arg0, s8 *, 0x1A4) = 1;
        }
    }
    if (fn_800E5248(arg0, 3) != 0) {
        M2C_FIELD(arg0, s8 *, 0x1B4) = 1;
    }
    if (((s32) M2C_FIELD(lbl_80368278, s32 *, 0x194) != 0) && (fn_800E5248(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x194)) != 0)) {
        temp_r0_5 = M2C_FIELD(arg0, s8 **, 0x11C);
        if (temp_r0_5 != NULL) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x120) != 0U) {
                fn_800E4E7C(&sp324, M2C_FIELD(arg0, u32 *, 0x120), lbl_80273DF8 + 0x103);
                sp378 = sp324;
                sp37C = sp328;
                sp380 = sp32C;
            } else {
                fn_800E4E7C(&sp318, temp_r0_5, lbl_80273DF8 + 0x103);
                sp378 = sp318;
                sp37C = sp31C;
                sp380 = sp320;
            }
            var_r29_5 = 0;
            var_r30_5 = fn_800C42D8(0xC8);
            if (var_r30_5 != NULL) {
                fn_800DBB74(&sp300, arg0);
                sp30C = sp300;
                sp310 = sp304;
                sp314 = sp308;
                sp2F4 = sp378;
                sp2F8 = sp37C;
                sp2FC = sp380;
                fn_800C9ABC(&sp2E8, lbl_80273DF8 + 0x51, &sp20, sp37C, sp378, sp308, sp304, sp300);
                var_r29_5 = 1;
                var_r30_5 = fn_80151D50(var_r30_5, M2C_FIELD(arg0, s8 **, 0xAC), &sp2E8, lbl_80368278 + 0x19C, &sp2F4, &sp30C, 0);
            }
            temp_r3_5 = M2C_FIELD(arg0, s8 **, 0xAC);
            M2C_FIELD(M2C_FIELD(temp_r3_5, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3_5, var_r30_5);
            if (var_r29_5 != 0) {
                fn_800C9A60(&sp2E8, -1);
            }
        }
    }
    if (((s32) M2C_FIELD(lbl_80368278, s32 *, 0x198) != 0) && (fn_800E5248(arg0, M2C_FIELD(lbl_80368278, s32 *, 0x198)) != 0)) {
        temp_r0_6 = M2C_FIELD(arg0, s8 **, 0x11C);
        if (temp_r0_6 != NULL) {
            if ((u32) M2C_FIELD(arg0, u32 *, 0x120) != 0U) {
                fn_800E4E7C(&sp2DC, M2C_FIELD(arg0, u32 *, 0x120), lbl_80273DF8 + 0x103);
                sp378 = sp2DC;
                sp37C = sp2E0;
                sp380 = sp2E4;
            } else {
                fn_800E4E7C(&sp2D0, temp_r0_6, lbl_80273DF8 + 0x103);
                sp378 = sp2D0;
                sp37C = sp2D4;
                sp380 = sp2D8;
            }
            var_r29_6 = 0;
            var_r30_6 = fn_800C42D8(0xC8);
            if (var_r30_6 != NULL) {
                fn_800DBB74(&sp2B8, arg0);
                sp2C4 = sp2B8;
                sp2C8 = sp2BC;
                sp2CC = sp2C0;
                sp2AC = sp378;
                sp2B0 = sp37C;
                sp2B4 = sp380;
                fn_800C9ABC(&sp2A0, lbl_80273DF8 + 0x51, &sp1C, sp37C, sp378, sp2C0, sp2BC, sp2B8);
                var_r29_6 = 1;
                var_r30_6 = fn_80151D50(var_r30_6, M2C_FIELD(arg0, s8 **, 0xAC), &sp2A0, lbl_80368278 + 0x1A8, &sp2AC, &sp2C4, 0);
            }
            temp_r3_6 = M2C_FIELD(arg0, s8 **, 0xAC);
            M2C_FIELD(M2C_FIELD(temp_r3_6, s8 **, 0x10), M2C_UNK (**)(s8 *, s8 *), 0x1C)(temp_r3_6, var_r30_6);
            if (var_r29_6 != 0) {
                fn_800C9A60(&sp2A0, -1);
            }
        }
    }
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
#undef sp48
#undef sp54
#undef sp58
#undef sp5C
#undef sp60
#undef sp6C
#undef sp70
#undef sp74
#undef sp78
#undef sp84
#undef sp90
#undef sp94
#undef sp98
#undef sp9C
#undef spA8
#undef spAC
#undef spB0
#undef spB4
#undef spC0
#undef spCC
#undef spD0
#undef spD4
#undef spD8
#undef spDC
#undef spE0
#undef spE4
#undef spF0
#undef spFC
#undef sp100
#undef sp104
#undef sp108
#undef sp10C
#undef sp110
#undef sp114
#undef sp120
#undef sp12C
#undef sp130
#undef sp134
#undef sp138
#undef sp144
#undef sp148
#undef sp14C
#undef sp150
#undef sp15C
#undef sp160
#undef sp164
#undef sp168
#undef sp174
#undef sp178
#undef sp17C
#undef sp180
#undef sp18C
#undef sp190
#undef sp194
#undef sp198
#undef sp1A4
#undef sp1A8
#undef sp1AC
#undef sp1B0
#undef sp1BC
#undef sp1C0
#undef sp1C4
#undef sp1C8
#undef sp1D4
#undef sp1D8
#undef sp1DC
#undef sp1E0
#undef sp1EC
#undef sp1F0
#undef sp1F4
#undef sp1F8
#undef sp204
#undef sp208
#undef sp20C
#undef sp210
#undef sp21C
#undef sp220
#undef sp224
#undef sp228
#undef sp234
#undef sp238
#undef sp23C
#undef sp240
#undef sp24C
#undef sp258
#undef sp264
#undef sp270
#undef sp274
#undef sp278
#undef sp27C
#undef sp280
#undef sp284
#undef sp288
#undef sp28C
#undef sp290
#undef sp294
#undef sp298
#undef sp29C
#undef sp2A0
#undef sp2AC
#undef sp2B0
#undef sp2B4
#undef sp2B8
#undef sp2C4
#undef sp2C8
#undef sp2CC
#undef sp2D0
#undef sp2DC
#undef sp2E8
#undef sp2F4
#undef sp2F8
#undef sp2FC
#undef sp300
#undef sp30C
#undef sp310
#undef sp314
#undef sp318
#undef sp324
#undef sp330
#undef sp334
#undef sp338
#undef sp33C
#undef sp340
#undef sp344
#undef sp348
#undef sp354
#undef sp358
#undef sp35C
#undef sp360
#undef sp36C
#undef sp370
#undef sp374
#undef sp378
#undef sp37C
#undef sp380
#undef sp384
#undef sp388
#undef sp38C
#undef sp13C
#undef sp140
#undef sp154
#undef sp158
#undef sp184
#undef sp188
#undef sp19C
#undef sp1A0
#undef sp1CC
#undef sp1D0
#undef sp1E4
#undef sp1E8
#undef sp214
#undef sp218
#undef sp22C
#undef sp230
#undef sp2BC
#undef sp2C0
#undef sp2D4
#undef sp2D8
#undef sp2E0
#undef sp2E4
#undef sp304
#undef sp308
#undef sp31C
#undef sp320
#undef sp328
#undef sp32C
#undef sp34C
#undef sp350
#undef sp364
#undef sp368
