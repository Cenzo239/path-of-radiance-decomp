#include "m2c_prelude.h"

/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80017840. Not built; compiles with cflags_game but does not match (60/67). */

s8 * fn_8000C0C0();
extern u8 lbl_80268324[0xc];
extern u8 lbl_802841B0[0x2c];

void fn_80017840(s8 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    s8 *temp_r3;
    s8 *temp_r6;

    temp_r3 = fn_8000C0C0(lbl_802841B0, lbl_802841B0);
    if (temp_r3 != NULL) {
        sp8 = M2C_FIELD(lbl_80268324, f32 *, 0);
        *(u8 *)(M2C_FIELD(temp_r3, s32 *, 0x40) + (M2C_FIELD(temp_r3, u8 *, 0x44) * 0x14)) = arg0;
        spC = M2C_FIELD(lbl_80268324, f32 *, 4);
        sp8 = farg0;
        sp10 = M2C_FIELD(lbl_80268324, f32 *, 8);
        M2C_FIELD((M2C_FIELD(temp_r3, s32 *, 0x40) + (M2C_FIELD(temp_r3, u8 *, 0x44) * 0x14)), s32 *, 4) = (s32) ((f32) arg1 / (16.666666f));
        spC = farg1;
        sp10 = farg2;
        sp14 = sp8;
        temp_r6 = (signed char *)(M2C_FIELD(temp_r3, s32 *, 0x40) + ((M2C_FIELD(temp_r3, u8 *, 0x44) * 0x14) + 8));
        sp18 = spC;
        sp1C = sp10;
        M2C_FIELD(temp_r6, f32 *, 0) = sp14;
        M2C_FIELD(temp_r6, f32 *, 4) = sp18;
        M2C_FIELD(temp_r6, f32 *, 8) = sp1C;
        M2C_FIELD(temp_r3, u8 *, 0x44) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x44) + 1);
    }
}
