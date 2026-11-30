/* wip draft (m2c): fn_80081E68. Not built; compiles with cflags_game but does not match (236/268). */
#include "m2c_prelude.h"

M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_8000E0E4(u8 *);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const char *, ...);
extern u8 lbl_8026C86C[0x50];
extern f32 lbl_80369418;
extern f32 lbl_80369430;
extern f32 lbl_80369578;
extern f32 lbl_803695B4;

void fn_80081E68(s32 arg0, u16 *arg1, f32 farg0, f32 farg1) {
    f32 temp_f31;
    f32 temp_f3;
    s32 var_r31;

    var_r31 = 0;
    temp_f31 = lbl_803695B4 + farg0;
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    if (*arg1 & 0x20) {
        temp_f3 = temp_f31 + lbl_80369418;
        fn_8001003C((s16)temp_f3, (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x289), temp_f3);
        var_r31 = 1;
    }
    if (*arg1 & 0x10) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x292), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 4) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x29B), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 8) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2A4), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 0x40) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2AD), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 0x100) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2B8), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 2) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2C2), lbl_80369578);
        var_r31 += 1;
    }
    if (*arg1 & 0x80) {
        fn_8001003C((s16)(((f32) var_r31 * lbl_80369578) + temp_f31), (s16)farg1, 2, 0, 0, lbl_80369430, lbl_80369418, (const char *)fn_8000E0E4(lbl_8026C86C + 0x2CB), lbl_80369578);
    }
}
