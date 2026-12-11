#include "m2c_prelude.h"

/* wip draft (m2c): fn_802013C0. Not built; compiles with cflags_game but does not match (65/93). */

s32 OSGetEuRgb60Mode();
s8 * fn_80024398();
s8 * fn_800C42D8();
M2C_UNK fn_8013CE10();
M2C_UNK fn_8013CE7C();
M2C_UNK fn_8013CED0();
extern u8 lbl_802820B8[0x8];
extern u8 lbl_8029B798[0xc];
extern u8 lbl_8029B864[0xac];
extern u8 lbl_80339348[0xc];
extern u8 lbl_80339354[0xc];
extern u8 lbl_8036844C;
extern u8 lbl_8036844D;

void fn_802013C0(s32 arg0) {
    s8 temp_r0;
    u8 temp_r6;
    s8 *temp_r31;
    s8 *temp_r3;
    s8 *temp_r5;

    if ((s8) lbl_8036844C == 0) {
        fn_8013CE7C(lbl_80339348);
        lbl_8036844C = 1;
    }
    if ((s8) lbl_8036844D == 0) {
        fn_8013CE10(lbl_80339354);
        lbl_8036844D = 1;
    }
    temp_r6 = M2C_FIELD(lbl_80339348, u8 *, 9) | 1;
    temp_r5 = lbl_802820B8 + 0x91;
    M2C_FIELD(lbl_80339348, s8 **, 4) = (s8 *) (lbl_802820B8 + 0x7E);
    M2C_FIELD(lbl_80339348, s8 *, 8) = 1;
    M2C_FIELD(lbl_80339348, u8 *, 9) = temp_r6;
    M2C_FIELD(lbl_80339354, s8 **, 4) = temp_r5;
    M2C_FIELD(lbl_80339354, s8 *, 8) = 1;
    M2C_FIELD(lbl_80339354, u8 *, 9) = (u8) (M2C_FIELD(lbl_80339354, u8 *, 9) | 1);
    temp_r3 = fn_800C42D8(0x30, lbl_80339354, temp_r5, temp_r6, 1, lbl_80339348);
    if (temp_r3 != NULL) {
        fn_8013CED0(temp_r3, lbl_8029B798);
        M2C_FIELD(temp_r3, M2C_UNK **, 4) = lbl_8029B864;
        M2C_FIELD(temp_r3, s16 *, 0xC) = 0x1C0;
        M2C_FIELD(temp_r3, s16 *, 0xE) = 0xAC;
        M2C_FIELD(temp_r3, s16 *, 8) = (s16) ((s32) (0x260 - M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 4), s16 (**)(s8 *, M2C_UNK), 0x50)(temp_r3, 0x1C0)) >> 1);
        M2C_FIELD(temp_r3, s16 *, 0xA) = (s16) (0x1A8 - M2C_FIELD(M2C_FIELD(temp_r3, M2C_UNK **, 4), s32 (**)(s8 *), 0x54)(temp_r3));
        M2C_FIELD(temp_r3, s8 *, 0x24) = 1;
    }
    M2C_FIELD(temp_r3, s8 **, 0x20) = (s8 *) (lbl_802820B8 + 0xA3);
    temp_r31 = fn_80024398(temp_r3, arg0, 0);
    temp_r0 = OSGetEuRgb60Mode() == 0;
    M2C_FIELD(temp_r31, s8 *, 0x62) = temp_r0;
    M2C_FIELD(temp_r31, s8 *, 0x63) = temp_r0;
}
