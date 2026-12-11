#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_8014433C. Not built; compiles with cflags_game but does not match (125/141). */

M2C_UNK fn_80007668();
void fn_8000770C(f32, f32, f32, f32, f32, f32);
void fn_80007870(f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_8000A03C();
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
void fn_8000A258(void);
extern u8 lbl_80276B10[0x2c];

void fn_8014433C(s8 *arg0, s16 arg1, s16 arg2, s16 arg3, s32 *arg4, s32 arg5, s32 arg6) {
    s32 sp8;
    f32 temp_f31;
    s32 temp_r25;
    s32 temp_r26;
    s32 temp_r26_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;

    temp_r3 = *(s32 *)(lbl_80276B10 + (arg6 * 4));
    temp_r25 = temp_r3 - 1;
    fn_8000A258();
    if ((u8) M2C_FIELD(arg0, u8 *, 0x40) != 0) {
        fn_8000A03C(arg0 + 4, arg0 + 0x24, 0, (u16) (arg5 | 1));
    } else {
        fn_8000A174(arg0 + 4, (u16) (arg5 | 1));
    }
    fn_8000A248();
    temp_r26 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x40)(arg0);
    temp_r3_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x38)(arg0);
    temp_r26_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x44)(arg0, temp_r25 / temp_r3_2);
    temp_r4 = temp_r25 / M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x38)(arg0);
    fn_80007898(1, temp_r4);
    temp_f31 = (f32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x44)(arg0);
    fn_8000770C((f32) arg1, (f32) arg2, (f32) (((temp_r3 - 1) % temp_r3_2) * temp_r26), (f32) (temp_r4 * temp_r26_2), (f32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x44), s32 (**)(), 0x40)(arg0), temp_f31);
    fn_80007870((f32) arg3);
    sp8 = *arg4;
    fn_80007668(&sp8);
    fn_80007884();
}
#pragma use_lmw_stmw reset
