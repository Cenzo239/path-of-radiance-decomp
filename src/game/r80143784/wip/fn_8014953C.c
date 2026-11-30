/* wip draft (m2c, compile errors fixed by repair_draft.py): fn_8014953C. Not built; compiles with cflags_game but does not match (110/126). */
#include "m2c_prelude.h"

M2C_UNK PSMTXMultVec();
f32 PSVECMag(void *);
M2C_UNK PSVECSubtract();
f32 fn_800067BC(s32, f32, f32, f32, f32);
s32 fn_80068548();
extern u8 lbl_80366E90;
extern u8 lbl_80367AF6;
extern f32 lbl_8036A778;
extern f32 lbl_8036A790;
extern f32 lbl_8036A794;
extern f32 lbl_8036A7A4;
extern f32 lbl_8036A7A8;
extern f32 lbl_8036A7AC;
extern f32 lbl_8036A7B0;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0x14])
#define sp20 (*(f32 *)&m2c_stk.b[0x20])
#define sp30 (*(s32 *)&m2c_stk.b[0x30])
#define sp34 (*(s32 *)&m2c_stk.b[0x34])
#define sp24 (*(f32 *)&m2c_stk.b[0x24])
s32 fn_8014953C(s8 *arg0) {
    union { f64 align; u8 b[0x74]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f3;
    f32 var_f1;
    f32 var_f1_2;
    f32 var_f2;
    f32 var_f31;
    f32 var_f3;
    s32 temp_r3;

    temp_r3 = fn_80068548();
    sp30 = 0x43300000;
    sp34 = (s32) lbl_80366E90;
    var_f31 = (f32) lbl_80366E90;
    if (var_f31 <= lbl_8036A778) {
        var_f31 = lbl_8036A790;
    }
    M2C_FIELD(arg0, s8 *, 0x10) = (s8) (lbl_80367AF6 + M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), s32 (**)(s8 *), 0x60)(arg0));
    PSMTXMultVec(temp_r3 + 0xA4, arg0 + 0x1C, &sp14);
    PSMTXMultVec(temp_r3 + 0xA4, temp_r3 + 0xE0, &sp8);
    PSVECSubtract(&sp14, &sp8, &sp20);
    var_f1_2 = PSVECMag(&sp20);
    if (lbl_8036A778 == var_f1_2) {
        M2C_FIELD(arg0, s8 *, 0xE) = 0x40;
        M2C_FIELD(arg0, s8 *, 0xF) = 0x40;
    } else {
        temp_f3 = lbl_8036A7A4 * var_f31;
        var_f2 = (lbl_8036A7A8 * sp20) / temp_f3;
        var_f3 = (lbl_8036A7AC * sp24) / temp_f3;
        if (var_f2 < lbl_8036A7AC) {
            var_f2 = lbl_8036A7AC;
        }
        if (var_f2 > lbl_8036A7B0) {
            var_f2 = lbl_8036A7B0;
        }
        if (var_f3 < lbl_8036A7AC) {
            var_f3 = lbl_8036A7AC;
        }
        if (var_f3 > lbl_8036A7B0) {
            var_f3 = lbl_8036A7B0;
        }
        temp_f1 = lbl_8036A7A8 + var_f2;
        M2C_FIELD(arg0, s8 *, 0xE) = (s8) temp_f1;
        M2C_FIELD(arg0, s8 *, 0xF) = (s8) (lbl_8036A7A8 + var_f3);
    }
    PSVECSubtract(arg0 + 0x1C, temp_r3 + 0xD4, &sp20);
    temp_f31 = var_f31 * (f32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 8), u16 (**)(s8 *), 0x5C)(arg0);
    var_f1 = PSVECMag(&sp20);
    if (var_f1 > temp_f31) {
        var_f1 = temp_f31;
    }
    return (s32) fn_800067BC(0, lbl_8036A794, lbl_8036A778, var_f1, temp_f31);
}
#undef sp8
#undef sp14
#undef sp20
#undef sp30
#undef sp34
#undef sp24
