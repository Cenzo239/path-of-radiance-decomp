#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c; the id lookups get the strings they look up, which the draft left in r3): fn_800BE3CC. Not built; compiles with cflags_game but does not match (100/108). */

s8 * fn_8000CAA0();
s32 fn_8000D354(s8 *str);
s8 * fn_80013B60(void *);
u32 fn_80019E8C(s8 *id);
u32 fn_80019EAC();
s32 fn_800A8524(void *arg0, void *arg1, u8 arg2);
s32 fn_800C273C(s8 *arg0, u16 arg1);
M2C_UNK fn_8011D908();
extern u8 fn_800BE57C[0xdc];
extern u8 lbl_8028D544[0x1c];
extern u8 lbl_8031FFC0[0x10];

s32 fn_800BE3CC(s8 *arg0, s8 *arg1, u8 arg2, s32 arg3) {
    s32 temp_r23;
    u16 temp_r4;
    u32 temp_r24;
    u32 temp_r25;
    u32 temp_r26;
    u32 temp_r3;
    u8 var_r0;
    u8 var_r0_2;
    s8 *temp_r3_2;
    s8 *var_r23;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    M2C_FIELD(lbl_8031FFC0, u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 0x18);
    temp_r4 = M2C_FIELD(arg1, u16 *, 0x18);
    M2C_FIELD(lbl_8031FFC0, u16 *, 8) = temp_r4;
    M2C_FIELD(lbl_8031FFC0, s16 *, 0) = (s16) arg2;
    var_r23 = fn_80013B60(NULL);
loop_17:
    if (var_r23 == NULL) {
        var_r0 = 0;
    } else if ((s32) M2C_FIELD(var_r23, u8 *, 0xC) == 0xD) {
        if ((s16) M2C_FIELD(lbl_8031FFC0, s16 *, 0) != (s16) M2C_FIELD(var_r23, s16 *, 0x18)) {
            var_r0_2 = 0;
        } else {
            temp_r24 = fn_80019E8C((s8 *)fn_800C273C(var_r23, (u16) M2C_FIELD(var_r23, s16 *, 0x14)));
            temp_r25 = fn_80019E8C((s8 *)fn_800C273C(var_r23, (u16) M2C_FIELD(var_r23, s16 *, 0x16)));
            temp_r26 = fn_80019EAC((s16) M2C_FIELD(lbl_8031FFC0, u16 *, 6));
            temp_r3 = fn_80019EAC((s16) M2C_FIELD(lbl_8031FFC0, u16 *, 8));
            if ((temp_r26 == temp_r24) && (temp_r3 == temp_r25)) {
                var_r0_2 = 1;
            } else if ((temp_r26 == temp_r25) && (temp_r3 == temp_r24)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
        }
        if (var_r0_2 != 0) {
            var_r0 = 1;
        } else {
            goto block_16;
        }
    } else {
block_16:
        var_r23 = fn_80013B60(var_r23);
        goto loop_17;
    }
    if (var_r0 != 0) {
        temp_r3_2 = fn_8000CAA0(lbl_8028D544, arg3);
        M2C_FIELD(temp_r3_2, s32 *, 0x34) = 0xD;
        M2C_FIELD(temp_r3_2, M2C_UNK **, 0x38) = fn_800BE57C;
        return 1;
    }
    temp_r23 = fn_800A8524(arg0, arg1, arg2);
    if (fn_8000D354((s8 *)temp_r23) != 0) {
        fn_8011D908(temp_r23, arg3);
        return 1;
    }
    return 0;
}
#pragma use_lmw_stmw reset
