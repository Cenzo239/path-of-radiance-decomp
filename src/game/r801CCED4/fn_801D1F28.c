#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, fixed by hand: virtual-call this, PSMTXTransApply src/dst): fn_801D1F28. Not built; compiles with cflags_game but does not match (116/124). */

void PSMTXTransApply(f32 (*src)[4], f32 (*dst)[4], f32 x, f32 y, f32 z);
M2C_UNK fn_80009B80();
M2C_UNK fn_80009B98();
void fn_80009C0C(f32);
f32 (*fn_80009E44(f32 *out))[4];
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
M2C_UNK fn_8008AB7C();
M2C_UNK fn_8008BF68();
extern f32 lbl_8036B5E0;
extern f32 lbl_8036B5E4;
extern f32 lbl_8036B5EC;
extern f32 lbl_8036B5F0;
extern f32 lbl_8036B5F4;

void fn_801D1F28(s8 *arg0, s8 *arg1) {
    f32 sp8;
    f32 (*mtx)[4];
    s16 temp_r0;
    s16 temp_r26;
    s16 temp_r30;
    s16 temp_r31;
    s16 temp_r5;
    s16 temp_r6;
    u32 var_r0;
    u8 var_r29;
    u8 var_r3;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *), 0x14)(arg0);
    mtx = fn_80009E44(&sp8);
    PSMTXTransApply(mtx, mtx, lbl_8036B5E4, lbl_8036B5E4, lbl_8036B5EC);
    temp_r30 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(s8 *), 0x30)(arg0);
    temp_r31 = M2C_FIELD(arg0, s16 *, 0x56);
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x50);
    temp_r5 = M2C_FIELD(arg0, s16 *, 0x60) - 0x20;
    temp_r0 = (temp_r31 * (s16) (M2C_FIELD(arg0, s16 *, 0x4E) - M2C_FIELD(arg0, s16 *, 0x54))) + M2C_FIELD(arg0, s16 *, 0x62);
    if ((temp_r6 < 0) || ((s16) M2C_FIELD(arg0, s16 *, 0x52) < 0)) {
        M2C_FIELD(arg0, s16 *, 0x50) = temp_r5;
        M2C_FIELD(arg0, s16 *, 0x52) = temp_r0;
    } else {
        M2C_FIELD(arg0, s16 *, 0x50) = (s16) ((s32) (temp_r6 + (temp_r5 + 1)) >> 1);
        M2C_FIELD(arg0, s16 *, 0x52) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x52) + (temp_r0 + 1)) >> 1);
    }
    if (((u8) M2C_FIELD(arg0, u8 *, 0x4C) != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x6C) != 0U)) {
        var_r29 = 0;
        var_r3 = 0;
        if (((u8) M2C_FIELD(arg1, u8 *, 0x2D) == 0) && ((u8) M2C_FIELD(arg1, u8 *, 0x2E) == 0)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            if ((u32) M2C_FIELD(arg1, u32 *, 0x34) != 0U) {
                var_r0 = M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x38), u32 *, 8);
            } else {
                var_r0 = 0U;
            }
            if ((s32)(var_r0) == (s32)(arg0)) {
                var_r29 = 1;
            }
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036B5F0);
        fn_8000A248();
        temp_r26 = M2C_FIELD(arg0, s16 *, 0x56);
        fn_8008BF68(M2C_FIELD(arg0, s16 *, 0x50), M2C_FIELD(arg0, s16 *, 0x52) + (s16) ((s32) (temp_r26 - fn_800102BC(-1, lbl_8036B5E0)) >> 1), var_r29);
        fn_8000A258();
        fn_80009C0C(lbl_8036B5F4);
        fn_8000A248();
        fn_8008AB7C((temp_r5 - M2C_FIELD(arg0, s16 *, 0x60)) + (temp_r30 >> 1) + 0x20, temp_r0 + (temp_r31 >> 1), temp_r30, 0x18, 0x19, 0x33, var_r29);
    }
    fn_8000A258();
    fn_80009B98();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma use_lmw_stmw reset
