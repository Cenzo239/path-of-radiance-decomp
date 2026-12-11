#include "m2c_prelude.h"

/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_800BD704. Not built; compiles with cflags_game but does not match (152/223). */

u8 fn_80017318();
f32 fn_80037904(void *, s32);
u8 fn_800386B0();
s8 fn_8003A1C4();
s8 fn_8003A398(void *);
s8 fn_8003A5B4();
s8 fn_8003A778();
s8 fn_8003AA40();
s8 fn_8003ACF8();
s8 fn_8003AEB0();
s8 fn_8003AF28();
s8 fn_8003AFA0();
s8 fn_8003B258(void *);
s8 fn_8003B2D0(void *);
s8 fn_8003C114();
u8 fn_80092ADC();
u8 fn_80105BC0();
extern u8 lbl_802B14E4[0x18d80];
extern f32 lbl_80369D18;

u8 fn_800BD704(u8 arg0, u32 arg1) {
    s32 temp_r4;
    u8 temp_r3_4;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r5;
    s8 *var_r31;

    if (arg0 != 0) {
        var_r31 = lbl_802B14E4 + ((arg0 - 1) * 0x280);
    } else {
        var_r31 = NULL;
    }
    if ((var_r31 == NULL) || (temp_r5 = M2C_FIELD(var_r31, s8 **, 0x188), ((temp_r5 == NULL) != 0))) {
        return 0U;
    }
    switch (arg1) {
    case 0:
        return 0U;
    case 1:
        temp_r3 = M2C_FIELD(var_r31, s8 **, 0x184);
        if (temp_r3 != NULL) {
            return M2C_FIELD(temp_r3, u8 *, 0x198);
        }
        return 0U;
    case 2:
        temp_r3_2 = M2C_FIELD(var_r31, s8 **, 0x180);
        if (temp_r3_2 != NULL) {
            return M2C_FIELD(temp_r3_2, u8 *, 0x198);
        }
        return 0U;
    case 3:
        return M2C_FIELD(M2C_FIELD(var_r31, s8 **, 0x190), u8 *, 8);
    case 4:
        temp_r3_3 = M2C_FIELD(var_r31, s8 **, 0x194);
        if (temp_r3_3 != NULL) {
            return M2C_FIELD(temp_r3_3, u8 *, 0x198);
        }
        return 0U;
    case 5:
        return M2C_FIELD(var_r31, u8 *, 0x198);
    case 6:
        return (u8) (s8) M2C_FIELD(var_r31, u8 *, 0x19A);
    case 7:
        return fn_800386B0(var_r31);
    case 8:
        temp_r3_4 = fn_80105BC0(var_r31 + 0x1BC, 9);
        temp_r4 = (s32) (-(s32) temp_r3_4 | temp_r3_4) >> 0x1F;
        return fn_8003C114(var_r31, temp_r4, temp_r3_4) + (0x64 & temp_r4);
    case 9:
        return (u8) (s8) M2C_FIELD(var_r31, u8 *, 0x19E);
    case 10:
        return (u8) (s8) M2C_FIELD(var_r31, u8 *, 0x19F);
    case 11:
        return (u8) (s32) (lbl_80369D18 * fn_80037904(var_r31, -1));
    case 12:
        return (u8) fn_8003B2D0(var_r31);
    case 13:
        return (u8) (s8) M2C_FIELD(var_r31, u8 *, 0x1A8);
    case 14:
        return (u8) fn_8003B258(var_r31);
    case 15:
        return (u8) fn_8003AFA0(var_r31);
    case 16:
        return (u8) fn_8003AF28(var_r31);
    case 17:
        return (u8) fn_8003AEB0(var_r31);
    case 18:
        return (u8) fn_8003ACF8(var_r31);
    case 19:
        return (u8) fn_8003AA40(var_r31);
    case 20:
        return (u8) fn_8003A778(var_r31);
    case 21:
        return (u8) fn_8003A5B4(var_r31);
    case 22:
        return (u8) fn_8003A398(var_r31);
    case 23:
        return (u8) fn_8003A1C4(var_r31);
    case 24:
        return (u8) M2C_FIELD(var_r31, u16 *, 0x228);
    case 25:
        return (u8) M2C_FIELD(var_r31, u16 *, 0x22A);
    case 27:
        return (u8) M2C_FIELD(var_r31, u16 *, 0x22E);
    case 28:
        return (u8) M2C_FIELD(var_r31, u16 *, 0x230);
    case 32:
        return (u8) M2C_FIELD(var_r31, u16 *, 0x232);
    case 33:
        return M2C_FIELD(var_r31, u8 *, 0x234);
    case 34:
        return M2C_FIELD(var_r31, u8 *, 0x235);
    case 35:
        return fn_80017318(var_r31 + 0x236);
    case 36:
        return (u8) M2C_FIELD(temp_r5, u16 *, 0x18);
    case 37:
        return (u8) M2C_FIELD(M2C_FIELD(var_r31, s8 **, 0x18C), u16 *, 0x38);
    case 38:
        return M2C_FIELD(var_r31, u8 *, 0x199);
    case 39:
        return fn_80092ADC(var_r31, 0);
    case 40:
        return fn_80092ADC(var_r31, 1);
    case 41:
        return fn_80092ADC(var_r31, 2);
    case 42:
        return fn_80092ADC(var_r31, 3);
    case 43:
        return fn_80092ADC(var_r31, 4);
    case 44:
        return fn_80092ADC(var_r31, 5);
    case 45:
        return fn_80092ADC(var_r31, 6);
    case 46:
        return fn_80092ADC(var_r31, 7);
    case 47:
        if (fn_80105BC0(var_r31 + 0x1BC, 0x28) != 0) {
            return fn_80092ADC(var_r31, 7);
        }
        return 0U;
    case 48:
        return fn_80105BC0(var_r31 + 0x1BC, 0x22) != 0;
    default:
        return 0U;
    }
}
