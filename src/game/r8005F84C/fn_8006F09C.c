#include "m2c_prelude.h"

/* wip draft (m2c): fn_8006F09C. Not built; compiles with cflags_game but does not match (23/28). */

M2C_UNK fn_80024398();
s32 fn_800C0658();
extern u8 lbl_80311CA8[0x10];

void fn_8006F09C(s32 arg0, s32 arg1, s32 arg2) {
    s8 *temp_r6;
    s8 *temp_r7;
    s8 *temp_r8;
    s8 *temp_r9;

    temp_r8 = lbl_80311CA8 + 0x4C;
    temp_r9 = lbl_80311CA8 + 0x6C;
    M2C_FIELD(lbl_80311CA8, s8 **, 0x6C) = temp_r8;
    temp_r7 = temp_r8 + 8;
    temp_r6 = temp_r8 + 0x10;
    M2C_FIELD(temp_r8, s32 *, 4) = arg0;
    M2C_FIELD(temp_r9, s8 **, 4) = temp_r7;
    M2C_FIELD(temp_r8, s32 *, 0xC) = arg1;
    M2C_FIELD(temp_r9, s8 **, 8) = temp_r6;
    M2C_FIELD(temp_r8, s32 *, 0x14) = arg2;
    M2C_FIELD(temp_r9, s32 *, 0xC) = 0;
    fn_80024398(lbl_80311CA8 + 0x80, fn_800C0658(temp_r6, temp_r7, temp_r8, temp_r9), 0);
}
