#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_80201778. Not built; compiles with cflags_game but does not match (114/119). */

M2C_UNK fn_80009B80();
void fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
void fn_8001019C(s32, s32, s32, void *fmt, ...);
s32 fn_800102BC(s32, f32);
s32 fn_800C93EC(void *);
M2C_UNK fn_800C9874();
M2C_UNK fn_800C9A60();
u32 fn_80104970();
u8 * fn_8013CD90();
extern u8 lbl_802820B8[0x8];

void fn_80201778(s8 *arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    f32 temp_f0;
    f32 var_f30;
    u32 temp_r30;
    u8 *var_r29;
    u8 temp_r0;
    u8 temp_r3;
    u8 var_r28;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), M2C_UNK (**)(void *), 0xA4)(arg0);
    if (fn_8013CD90(arg0) != NULL) {
        fn_8000A258();
        fn_80009C0C((-0.5f));
        fn_8000A174(0, 0x13);
        fn_8000A248();
        var_f30 = (16.0f);
        temp_f0 = (24.0f);
        var_r29 = fn_8013CD90(arg0);
loop_2:
        var_r28 = 0;
        spC = 0;
        sp8 = 0;
        sp10 = 0;
        spC = 0;
        while (var_r28 == 0) {
            temp_r0 = *var_r29;
            if ((s8) temp_r0 != 0xA) {
                if ((s8) temp_r0 < 0xA) {
                    if ((s8) temp_r0 != 0) {
                        goto block_8;
                    }
                    goto block_7;
                }
block_8:
                temp_r30 = fn_80104970(var_r29);
                while ((s32)(var_r29) != (s32)(temp_r30)) {
                    fn_800C9874(&sp8, 1, (s8) *var_r29);
                    var_r29 += 1;
                }
            } else {
block_7:
                fn_800C9874(&sp8, 1, 0);
                var_r28 = 1;
            }
        }
        fn_8001019C((s32) temp_f0, (s32) var_f30, 1, lbl_802820B8 + 0xB6, fn_800C93EC(&sp8));
        temp_r3 = *var_r29;
        if ((s32) temp_r3 == 0xA) {
            var_f30 += (f32) fn_800102BC(-1, (1.0f));
            fn_800C9A60(&sp8, -1);
block_17:
            var_r29 += 1;
            goto loop_2;
        }
        if ((s8) temp_r3 != 0) {
            fn_800C9A60(&sp8, -1);
            goto block_17;
        }
        fn_800C9A60(&sp8, -1);
    }
    fn_8000A258();
    fn_80009C0C((0.5f));
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma use_lmw_stmw reset
