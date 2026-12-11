#include "m2c_prelude.h"

/* wip draft (m2c): fn_80018E0C. Not built; compiles with cflags_game but does not match (41/45). */

M2C_UNK fn_801475FC();
extern u8 lbl_80268330[0x1d];
extern u8 lbl_802CA2C8[0x16c];
extern u8 lbl_803671C0;
extern M2C_UNK *lbl_803671C4;
extern u8 lbl_803671C8;

void fn_80018E0C(void) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r3;

    if ((u8) lbl_803671C0 == 0) {
        temp_r0 = lbl_803671C8 + 1;
        temp_r3 = temp_r0 >> 0x1FU;
        temp_r0_2 = ((temp_r0 & 1) ^ temp_r3) - temp_r3;
        lbl_803671C8 = (u8) temp_r0_2;
        switch (temp_r0_2) {                        /* irregular */
        case 0:
            lbl_803671C4 = lbl_802CA2C8;
            break;
        case 1:
            lbl_803671C4 = lbl_802CA2C8 + 0x78;
            break;
        case 2:
            lbl_803671C4 = lbl_802CA2C8 + 0xF0;
            break;
        case 3:
            lbl_803671C4 = lbl_802CA2C8 + 0x16C;
            break;
        }
        fn_801475FC(lbl_80268330 + 0x18C, 0x64);
    }
}
