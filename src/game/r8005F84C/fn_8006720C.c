#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c): fn_8006720C. Not built; compiles with cflags_game but does not match (57/60). */

M2C_UNK PSMTXConcat();
M2C_UNK PSMTXMultVec();
void PSMTXRotRad(void *, s32, f32);
extern u8 lbl_8026B75C[0xc];
extern s8 *lbl_80366DDC;
extern f32 lbl_80369248;

#define sp8 (*(s32 *)&m2c_stk.b[0x8])
#define spC (*(f32 *)&m2c_stk.b[0xC])
#define sp10 (*(s32 *)&m2c_stk.b[0x10])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0x14])
#define sp44 (*(M2C_UNK *)&m2c_stk.b[0x44])
#define sp74 (*(M2C_UNK *)&m2c_stk.b[0x74])
void fn_8006720C(M2C_UNK *arg0) {
    union { f64 align; u8 b[0xD0]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    f32 temp_f31;
    s32 var_r29;
    s8 *var_r30;

    var_r30 = lbl_80366DDC;
    if (var_r30 != NULL) {
        temp_f31 = lbl_80369248;
        var_r29 = 0;
        do {
            sp8 = M2C_FIELD(lbl_8026B75C, s32 *, 0);
            spC = M2C_FIELD(lbl_8026B75C, f32 *, 4);
            sp10 = M2C_FIELD(lbl_8026B75C, s32 *, 8);
            PSMTXRotRad(&sp44, 0x5A, temp_f31 * M2C_FIELD(var_r30, f32 *, 0x28));
            PSMTXRotRad(&sp74, 0x59, temp_f31 * -M2C_FIELD(var_r30, f32 *, 0x24));
            PSMTXConcat(&sp74, &sp44, &sp14);
            if (arg0 != NULL) {
                PSMTXConcat(arg0, &sp14, &sp14);
            }
            PSMTXMultVec(&sp14, &sp8, var_r30 + 0x14);
            var_r29 += 1;
            var_r30 += 0x2C;
        } while (var_r29 < 8);
    }
}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp44
#undef sp74
#pragma use_lmw_stmw reset
