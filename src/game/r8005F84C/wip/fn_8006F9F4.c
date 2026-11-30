/* wip draft (m2c): fn_8006F9F4. Not built; compiles with cflags_game but does not match (121/124). */
#include "m2c_prelude.h"

s8 * fn_8000B908();
s32 fn_80010428();
s16 fn_80010B78();
extern f32 lbl_803692E0;

#pragma use_lmw_stmw on
void fn_8006F9F4(s8 *arg0, s8 *arg1) {
    u8 *sp8;
    s16 temp_r0_2;
    s16 temp_r29;
    s16 temp_r3_2;
    s16 temp_r3_3;
    s16 temp_r4;
    s16 var_r24;
    s16 var_r25_2;
    s16 var_r26;
    s32 temp_r0;
    s32 temp_r24;
    s32 temp_r27;
    s32 var_r25;
    s32 var_r27;
    u8 temp_r26;
    u8 temp_r3_4;
    s8 **temp_r3;
    s8 *temp_r26_2;

    var_r25 = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
loop_4:
    temp_r26 = M2C_FIELD(arg1, u8 *, 0x60);
    if (var_r25 < (s8) temp_r26) {
        temp_r27 = var_r25 + 0x40;
        temp_r26_2 = fn_8000B908(*(arg1 + temp_r27));
        temp_r3 = M2C_FIELD(fn_8000B908(*(arg1 + temp_r27)), s8 ***, 0x34);
        temp_r3_2 = fn_80010B78((s32)M2C_FIELD(*temp_r3, s32 (**)(s8 **, s8 *), 0x18)(temp_r3, temp_r26_2), -1, lbl_803692E0);
        if (temp_r3_2 >= (s16) M2C_FIELD(arg0, s16 *, 8)) {
            M2C_FIELD(arg0, s16 *, 8) = temp_r3_2;
        }
        var_r25 += 1;
        goto loop_4;
    }
    temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0);
    temp_r0 = temp_r3_3 / (s32) ((s8) temp_r26 + 1);
    var_r26 = (s16) temp_r0;
    temp_r29 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *, s16), 0x4C)(arg0, temp_r3_3);
    var_r27 = 0;
    while (var_r27 < (s8) temp_r26) {
        temp_r24 = var_r27 + 0x40;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r24)), s16 *, 0x30) = var_r26;
        M2C_FIELD(fn_8000B908(*(arg1 + temp_r24)), s16 *, 0x32) = temp_r29;
        var_r26 += (s16) temp_r0;
        var_r27 += 1;
    }
    var_r24 = 0;
    var_r25_2 = 0;
    sp8 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), u8 *(**)(s8 *), 8)(arg0);
loop_13:
    temp_r3_4 = *sp8;
    switch ((s8) temp_r3_4) {                       /* irregular */
    case 0:
        break;
    case 10:
        temp_r0_2 = var_r25_2;
        temp_r4 = var_r24;
        var_r24 = 0;
        var_r25_2 += 1;
        *(s16 *)(arg0 + ((temp_r0_2 * 2) + 0x10)) = (s16) ((s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0) - temp_r4) >> 1);
        sp8 += 1;
        goto loop_13;
    default:
        var_r24 += fn_80010428(&sp8, -1, lbl_803692E0);
        goto loop_13;
    }
    M2C_FIELD((arg0 + (var_r25_2 * 2)), s16 *, 0x10) = (s16) ((s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0) - var_r24) >> 1);
}
