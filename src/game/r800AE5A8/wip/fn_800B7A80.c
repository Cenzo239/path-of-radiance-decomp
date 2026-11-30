/* wip draft (m2c): fn_800B7A80. Not built; compiles with cflags_game but does not match (85/97). */
#include "m2c_prelude.h"

M2C_UNK fn_801457B4();
M2C_UNK fn_80146AF0();
M2C_UNK fn_8014876C();
M2C_UNK fn_801487D0();
M2C_UNK fn_80148980();
extern u8 lbl_8032FF08[0xc0];

s32 fn_800B7A80(void) {
    u8 var_r31;
    u8 var_r31_2;
    u8 var_r31_3;
    u8 var_r31_4;
    s8 *temp_r30;
    s8 *temp_r30_2;
    s8 *temp_r30_3;

    fn_801457B4();
    var_r31 = 0;
    if ((M2C_FIELD(lbl_8032FF08, u8 *, 0xC) & 1) && (M2C_FIELD(M2C_FIELD(lbl_8032FF08, s8 **, 8), u8 (**)(M2C_UNK *), 8)(lbl_8032FF08) != 0)) {
        var_r31 = 1;
    }
    if (var_r31 != 0) {
        fn_801487D0(lbl_8032FF08, 0xC8);
    }
    fn_80146AF0();
    fn_8014876C(lbl_8032FF08, 0x64, 0xC8);
    var_r31_2 = 0;
    temp_r30 = lbl_8032FF08 + 0x30;
    if ((M2C_FIELD(lbl_8032FF08, u8 *, 0x3C) & 1) && (M2C_FIELD(M2C_FIELD(temp_r30, s8 **, 8), u8 (**)(s8 *), 8)(temp_r30) != 0)) {
        var_r31_2 = 1;
    }
    if (var_r31_2 != 0) {
        fn_80148980(temp_r30, 0xC8);
    }
    var_r31_3 = 0;
    temp_r30_2 = lbl_8032FF08 + 0x60;
    if ((M2C_FIELD(lbl_8032FF08, u8 *, 0x6C) & 1) && (M2C_FIELD(M2C_FIELD(temp_r30_2, s8 **, 8), u8 (**)(s8 *), 8)(temp_r30_2) != 0)) {
        var_r31_3 = 1;
    }
    if (var_r31_3 != 0) {
        fn_80148980(temp_r30_2, 0xC8);
    }
    var_r31_4 = 0;
    temp_r30_3 = lbl_8032FF08 + 0x90;
    if ((M2C_FIELD(lbl_8032FF08, u8 *, 0x9C) & 1) && (M2C_FIELD(M2C_FIELD(temp_r30_3, s8 **, 8), u8 (**)(s8 *), 8)(temp_r30_3) != 0)) {
        var_r31_4 = 1;
    }
    if (var_r31_4 != 0) {
        fn_80148980(temp_r30_3, 0xC8);
    }
    return 1;
}
