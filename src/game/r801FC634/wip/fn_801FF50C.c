/* wip draft (m2c): fn_801FF50C. Not built; compiles with cflags_game but does not match (73/107). */
#include "m2c_prelude.h"

M2C_UNK fn_80007124();
void fn_80007220(u32, f32);
void fn_80007858(f32, f32);
M2C_UNK fn_80007884();
M2C_UNK fn_80007898();
M2C_UNK fn_80009B80();
void fn_80009C0C(f32);
M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
s32 fn_80010B78();
u32 fn_8013CD90();
extern f32 lbl_8036BB58;
extern f32 lbl_8036BB88;
extern f32 lbl_8036BB8C;
extern f32 lbl_8036BB90;

void fn_801FF50C(s8 *arg0) {
    f32 temp_f30;
    f32 temp_f31;
    s16 temp_r30;
    s16 temp_r30_2;
    s16 temp_r31;
    s32 temp_r30_3;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), M2C_UNK (**)(void *), 0xA4)(arg0);
    if (fn_8013CD90(arg0) != 0U) {
        fn_8000A258();
        fn_80009C0C(lbl_8036BB88);
        fn_8000A174(0, 0x13);
        fn_8000A248();
        temp_r30 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x50)(arg0);
        temp_f31 = (f32) ((s32) (temp_r30 - fn_80010B78((s32)fn_8013CD90(arg0), -1, lbl_8036BB58)) >> 1);
        temp_r30_2 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0xA0)(arg0);
        temp_r30_3 = (s32) (temp_r30_2 - fn_800102BC(-1, lbl_8036BB58)) >> 1;
        temp_r31 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0x98)(arg0);
        temp_f30 = (f32) ((temp_r31 - M2C_FIELD(M2C_FIELD(arg0, s8 **, 4), s16 (**)(s8 *), 0xA0)(arg0)) + temp_r30_3);
        fn_80007898(6);
        fn_80007858(temp_f31, temp_f30);
        fn_80007220(1, lbl_8036BB8C);
        fn_80007124(fn_8013CD90(arg0));
        fn_80007884();
    }
    fn_8000A258();
    fn_80009C0C(lbl_8036BB90);
    fn_80009B80(0x80);
    fn_8000A248();
}
