#include "m2c_prelude.h"

/* wip draft (m2c): fn_801FF190. Not built; compiles with cflags_game but does not match (52/80). */

M2C_UNK fn_80024398();
s8 * fn_800C42D8();
M2C_UNK fn_8013CE10();
M2C_UNK fn_8013CE7C();
M2C_UNK fn_8013CED0();
extern u8 lbl_80281F00[0x8];
extern u8 lbl_8029B5D0[0xc];
extern u8 lbl_8029B69C[0xac];
extern u8 lbl_803392D0[0xc];
extern u8 lbl_803392DC[0xc];
extern u8 lbl_8036843C;
extern u8 lbl_8036843D;

void fn_801FF190(s32 arg0) {
    u8 temp_r6;
    s8 *temp_r3;
    s8 *temp_r5;

    if ((s8) lbl_8036843C == 0) {
        fn_8013CE7C(lbl_803392D0);
        lbl_8036843C = 1;
    }
    if ((s8) lbl_8036843D == 0) {
        fn_8013CE10(lbl_803392DC);
        lbl_8036843D = 1;
    }
    temp_r6 = M2C_FIELD(lbl_803392D0, u8 *, 9) | 1;
    temp_r5 = lbl_80281F00 + 0x88;
    M2C_FIELD(lbl_803392D0, s8 **, 4) = (s8 *) (lbl_80281F00 + 0x7A);
    M2C_FIELD(lbl_803392D0, s8 *, 8) = 1;
    M2C_FIELD(lbl_803392D0, u8 *, 9) = temp_r6;
    M2C_FIELD(lbl_803392DC, s8 **, 4) = temp_r5;
    M2C_FIELD(lbl_803392DC, s8 *, 8) = 1;
    M2C_FIELD(lbl_803392DC, u8 *, 9) = (u8) (M2C_FIELD(lbl_803392DC, u8 *, 9) | 1);
    temp_r3 = fn_800C42D8(0x30, lbl_803392DC, temp_r5, temp_r6, 1, lbl_803392D0);
    if (temp_r3 != NULL) {
        fn_8013CED0(temp_r3, lbl_8029B5D0);
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_8029B69C;
        M2C_FIELD(temp_r3, s16 *, 0xC) = 0x180;
        M2C_FIELD(temp_r3, s16 *, 8) = (s16) ((s32) (0x260 - M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 4), s16 (**)(s8 *, M2C_UNK *), 0x50)(temp_r3, lbl_8029B69C)) >> 1);
        M2C_FIELD(temp_r3, s16 *, 0xA) = 0x120;
        M2C_FIELD(temp_r3, s8 *, 0x24) = 1;
    }
    M2C_FIELD(temp_r3, s8 **, 0x20) = (s8 *) (lbl_80281F00 + 0x95);
    fn_80024398(temp_r3, arg0, 0);
}
