/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_800C2048. Not built; compiles with cflags_game but does not match (112/116). */
#include "m2c_prelude.h"

s8 * fn_80013B60(void *);
u8 fn_800BDD08();
s32 strcmp();
extern u8 lbl_8026FE18[0x1e8];
extern u8 lbl_80330708[0x578];

#pragma use_lmw_stmw on
s32 fn_800C2048(s8 arg0, s8 arg1) {
    s16 temp_r0_4;
    s16 temp_r5;
    s32 temp_r29;
    s32 temp_r3_2;
    u8 *var_r30;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r3;
    u8 var_r29;
    u8 var_r31;
    s8 *var_r28;

    var_r28 = fn_80013B60(NULL);
loop_20:
    if (var_r28 == NULL) {
        return 0;
    }
    if (((s32) M2C_FIELD(var_r28, u8 *, 0xC) == 5) && (arg0 == (s16) M2C_FIELD(var_r28, s16 *, 0x14)) && (arg1 == (s16) M2C_FIELD(var_r28, s16 *, 0x16)) && (fn_800BDD08(lbl_80330708 + 0xB4, M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + (u16) M2C_FIELD(var_r28, s16 *, 0x1A)) == 0)) {
        var_r30 = M2C_FIELD(var_r28, u8 **, 4);
        var_r29 = 0;
        var_r31 = 1;
loop_17:
        if (var_r31 == 0) {
            return 0;
        }
        temp_r0 = *var_r30;
        var_r30 += 1;
        switch (temp_r0) {
        default: goto loop_17;
        case 0x0:
            var_r31 = 0;
            goto loop_17;
        case 0x1:
        case 0x3:
        case 0x5:
        case 0x7:
        case 0x9:
        case 0xB:
        case 0xD:
        case 0xF:
        case 0x11:
        case 0x13:
        case 0x15:
        case 0x17:
        case 0x19:
        case 0x37:
        case 0x41:
            var_r30 += 1;
            goto loop_17;
        case 0x2:
        case 0x4:
        case 0x6:
        case 0x8:
        case 0xA:
        case 0xC:
        case 0xE:
        case 0x10:
        case 0x12:
        case 0x14:
        case 0x16:
        case 0x18:
        case 0x1A:
        case 0x3A:
        case 0x3B:
        case 0x3C:
        case 0x3D:
        case 0x3E:
            var_r30 += 2;
            goto loop_17;
        case 0x1B:
        case 0x40:
            var_r30 += 4;
            goto loop_17;
        case 0x1C:
            var_r29 = M2C_FIELD(var_r30, u8 *, 0);
            var_r30 += 1;
            goto loop_17;
        case 0x1D:
            temp_r3 = M2C_FIELD(var_r30, u8 *, 0);
            temp_r0_2 = M2C_FIELD(var_r30, u8 *, 1);
            var_r30 += 2;
            var_r29 = (u8) (s16) (((temp_r3 << 8) & 0xFF00) + temp_r0_2);
            goto loop_17;
        case 0x1E:
            temp_r3_2 = (M2C_FIELD(var_r30, u8 *, 2) << 8) & 0xFF00;
            temp_r0_3 = M2C_FIELD(var_r30, u8 *, 3);
            temp_r29 = (M2C_FIELD(var_r30, u8 *, 0) << 0x18) + ((M2C_FIELD(var_r30, u8 *, 1) << 0x10) & 0xFF0000);
            var_r30 += 4;
            var_r29 = temp_r29 + temp_r3_2 + temp_r0_3;
            goto loop_17;
        case 0x38:
            temp_r5 = ((M2C_FIELD(var_r30, u8 *, 0) << 8) & 0xFF00) + M2C_FIELD(var_r30, u8 *, 1);
            temp_r0_4 = temp_r5;
            var_r30 += 3;
            if (strcmp(lbl_8026FE18 + 0x1D, M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + temp_r0_4, temp_r5) == 0) {
                return M2C_FIELD(M2C_FIELD(var_r28, s8 **, 8), s32 *, 0x24) + var_r29;
            }
            goto loop_17;
        }
    } else {
        var_r28 = fn_80013B60(var_r28);
        goto loop_20;
    }
}
