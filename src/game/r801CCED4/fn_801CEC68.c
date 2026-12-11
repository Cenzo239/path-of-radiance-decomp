#include "m2c_prelude.h"

/* wip draft (m2c): fn_801CEC68. Not built; compiles with cflags_game but does not match (214/236). */

s8 * fn_800C42D8();
M2C_UNK fn_8013FF00();
M2C_UNK fn_801400F4();
M2C_UNK fn_80140234();
s8 * fn_801CD0D0();
M2C_UNK fn_801CDE2C();
s8 * fn_801CF62C();
extern u8 lbl_8028FDB0[0x10];
extern u8 lbl_80292230[0x28];
extern u8 lbl_80298498[0x28];
extern u8 lbl_80298678[0x30];
extern u8 lbl_802EF4C8[0x18];
extern f32 lbl_8036B508;

void fn_801CEC68(s8 *arg0) {
    s32 temp_r5;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r4_3;
    s8 *temp_r5_2;
    s8 *temp_r5_3;
    s8 *var_r0;
    s8 *var_r0_2;

    M2C_FIELD(lbl_802EF4C8, s8 *, 8) = 0xF;
    temp_r3 = fn_800C42D8(0x3C, lbl_802EF4C8);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, M2C_UNK **, 0) = lbl_8028FDB0;
        M2C_FIELD(temp_r3, s32 *, 4) = 0;
        M2C_FIELD(temp_r3, M2C_UNK **, 0) = lbl_80292230;
        M2C_FIELD(temp_r3, s16 *, 8) = -1;
        M2C_FIELD(temp_r3, s16 *, 0xA) = 0x18;
        M2C_FIELD(temp_r3, s16 *, 0xC) = 0x80;
        M2C_FIELD(temp_r3, s16 *, 0xE) = 0x248;
        M2C_FIELD(temp_r3, s16 *, 0x10) = 0x198;
        M2C_FIELD(temp_r3, s16 *, 0x12) = 0;
        M2C_FIELD(temp_r3, s16 *, 0x14) = 0;
        M2C_FIELD(temp_r3, s16 *, 0x16) = 0x230;
        M2C_FIELD(temp_r3, s16 *, 0x18) = 0x118;
        M2C_FIELD(temp_r3, s16 *, 0x1A) = 0;
        M2C_FIELD(temp_r3, s16 *, 0x1C) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x1E) = 0xFF;
        M2C_FIELD(temp_r3, s8 *, 0x1F) = 0xFF;
        M2C_FIELD(temp_r3, s8 *, 0x20) = 0xFF;
        M2C_FIELD(temp_r3, s8 *, 0x21) = 0xFF;
        M2C_FIELD(temp_r3, s16 *, 0x22) = 0x32;
        M2C_FIELD(temp_r3, s16 *, 0x24) = 0;
        M2C_FIELD(temp_r3, f32 *, 0x28) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3, f32 *, 0x2C) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3, f32 *, 0x30) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r3, M2C_UNK **, 0) = lbl_80298498;
    }
    M2C_FIELD(temp_r3, s16 *, 8) = 3;
    temp_r5 = M2C_FIELD(temp_r3, s32 *, 0x34) | 0x10;
    M2C_FIELD(temp_r3, s32 *, 0x34) = temp_r5;
    M2C_FIELD(temp_r3, s16 *, 0x24) = 4;
    fn_801400F4(arg0, temp_r3, temp_r5);
    var_r0 = fn_800C42D8(0x44);
    if (var_r0 != NULL) {
        var_r0 = fn_801CF62C(var_r0, 0x1D4, 0xAC, 0x28);
    }
    M2C_FIELD(arg0, s8 **, 0x40) = var_r0;
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x40);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, s32 *, 4) = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), s16 *, 8) = 0;
    temp_r5_2 = M2C_FIELD(arg0, s8 **, 0x40);
    M2C_FIELD(temp_r5_2, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r5_2, s32 *, 0x34) | 0x10);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), s16 *, 0x24) = 4;
    fn_801400F4(arg0, M2C_FIELD(arg0, s8 **, 0x40), (s32) temp_r5_2);
    temp_r3_2 = fn_800C42D8(0x7C);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3_2, M2C_UNK **, 0) = lbl_8028FDB0;
        M2C_FIELD(temp_r3_2, s32 *, 4) = 0;
        M2C_FIELD(temp_r3_2, M2C_UNK **, 0) = lbl_80292230;
        M2C_FIELD(temp_r3_2, s16 *, 8) = -1;
        M2C_FIELD(temp_r3_2, s16 *, 0xA) = 0x95;
        M2C_FIELD(temp_r3_2, s16 *, 0xC) = 0x6C;
        M2C_FIELD(temp_r3_2, s16 *, 0xE) = 0x95;
        M2C_FIELD(temp_r3_2, s16 *, 0x10) = 0x9C;
        M2C_FIELD(temp_r3_2, s16 *, 0x12) = 0;
        M2C_FIELD(temp_r3_2, s16 *, 0x14) = 0;
        M2C_FIELD(temp_r3_2, s16 *, 0x16) = 0;
        M2C_FIELD(temp_r3_2, s16 *, 0x18) = 0x30;
        M2C_FIELD(temp_r3_2, s16 *, 0x1A) = 0;
        M2C_FIELD(temp_r3_2, s16 *, 0x1C) = 0;
        M2C_FIELD(temp_r3_2, s8 *, 0x1E) = 0xFF;
        M2C_FIELD(temp_r3_2, s8 *, 0x1F) = 0xFF;
        M2C_FIELD(temp_r3_2, s8 *, 0x20) = 0xFF;
        M2C_FIELD(temp_r3_2, s8 *, 0x21) = 0xFF;
        M2C_FIELD(temp_r3_2, s16 *, 0x22) = 0x28;
        M2C_FIELD(temp_r3_2, s16 *, 0x24) = 0;
        M2C_FIELD(temp_r3_2, f32 *, 0x28) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3_2, f32 *, 0x2C) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3_2, f32 *, 0x30) = (f32) lbl_8036B508;
        M2C_FIELD(temp_r3_2, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r3_2, s32 *, 0x38) = 0;
        M2C_FIELD(temp_r3_2, M2C_UNK **, 0) = lbl_80298678;
        M2C_FIELD(temp_r3_2, s16 *, 0x70) = 0;
        M2C_FIELD(temp_r3_2, s16 *, 0x72) = -1;
        M2C_FIELD(temp_r3_2, s16 *, 0x74) = -1;
        M2C_FIELD(temp_r3_2, s32 *, 0x78) = 0;
        M2C_FIELD(M2C_FIELD(temp_r3_2, M2C_UNK **, 0), M2C_UNK (**)(void *), 0x28)(temp_r3_2);
    }
    M2C_FIELD(arg0, s8 **, 0x44) = temp_r3_2;
    temp_r4_2 = M2C_FIELD(arg0, s8 **, 0x44);
    if (temp_r4_2 != NULL) {
        M2C_FIELD(temp_r4_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 4) + 1);
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s16 *, 8) = 1;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s16 *, 0x24) = 4;
    temp_r3_3 = M2C_FIELD(arg0, s8 **, 0x44);
    M2C_FIELD(temp_r3_3, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 0x34) | 0x10);
    temp_r3_4 = M2C_FIELD(arg0, s8 **, 0x44);
    M2C_FIELD(temp_r3_4, s32 *, 0x78) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(M2C_FIELD(temp_r3_4, s8 **, 0), M2C_UNK (**)(s8 *, M2C_UNK), 0x28)(temp_r3_4, 1);
    fn_801CDE2C(M2C_FIELD(arg0, s8 **, 0x44), M2C_FIELD(arg0, s32 *, 0x50));
    fn_801400F4(arg0, M2C_FIELD(arg0, s8 **, 0x44));
    var_r0_2 = fn_800C42D8(0xAC);
    if (var_r0_2 != NULL) {
        var_r0_2 = fn_801CD0D0(var_r0_2, 0x24, 0x90, 0x28, 0);
    }
    M2C_FIELD(arg0, s8 **, 0x48) = var_r0_2;
    temp_r4_3 = M2C_FIELD(arg0, s8 **, 0x48);
    if (temp_r4_3 != NULL) {
        M2C_FIELD(temp_r4_3, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 4) + 1);
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x48), s16 *, 8) = 2;
    temp_r5_3 = M2C_FIELD(arg0, s8 **, 0x48);
    M2C_FIELD(temp_r5_3, s32 *, 0x34) = (s32) (M2C_FIELD(temp_r5_3, s32 *, 0x34) | 0x10);
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x48), s16 *, 0x24) = 4;
    fn_801400F4(arg0, M2C_FIELD(arg0, s8 **, 0x48), (s32) temp_r5_3);
    fn_8013FF00(arg0, M2C_FIELD(arg0, s8 **, 0x40));
    fn_80140234(arg0, temp_r3, 0);
    fn_80140234(arg0, M2C_FIELD(arg0, s8 **, 0x40), 0);
    fn_80140234(arg0, M2C_FIELD(arg0, s8 **, 0x44), 0);
    fn_80140234(arg0, M2C_FIELD(arg0, s8 **, 0x48), 1);
}
