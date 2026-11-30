/* wip draft (m2c with jump tables, compile errors fixed by repair_draft.py and by hand): fn_80018B24. Not built; compiles with cflags_game but does not match (163/186). */
#include "m2c_prelude.h"

M2C_UNK PSMTXConcat();
M2C_UNK PSMTXMultVec();
void PSMTXRotRad(void *, s32, f32);
s8 * fn_80040844();
f32 fn_80059F64(f32 a, f32 b, f32 c, f32 d); /* a + (b - a) * d / c */
M2C_UNK fn_8006785C();
M2C_UNK fn_80067FE8();
extern u8 fn_800193D8[0x180];
extern u8 lbl_802CA518[0x24ef0];
extern s8 *lbl_803671C4;
extern u8 lbl_8036728B;
extern f32 lbl_80368C88;
extern f32 lbl_80368CA4;
extern f32 lbl_80368CB4;
extern f32 lbl_80368CB8;
extern f32 lbl_80368CBC;
extern f32 lbl_80368CC0;
extern f32 lbl_80368CC4;

#define sp8 (*(M2C_UNK *)&m2c_stk.b[0x8])
#define sp38 (*(M2C_UNK *)&m2c_stk.b[0x38])
void fn_80018B24(void) {
    union { f64 align; u8 b[0xB0]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py) */
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f29;
    f32 temp_f2;
    f32 temp_f30;
    f32 temp_f3;
    f32 var_f31;
    s8 *temp_r31;
    s8 *temp_r3;
    s8 *temp_r3_2;
    s8 *temp_r3_3;
    s8 *temp_r3_4;
    s8 *temp_r4;
    s8 *temp_r4_2;
    s8 *temp_r5;
    s8 *temp_r5_2;
    s8 *temp_r5_3;
    s8 *temp_r5_4;

    M2C_FIELD(M2C_FIELD(lbl_803671C4, s8 **, 0x74), M2C_UNK (**)(s8 *), 0x14)(lbl_803671C4);
    temp_r31 = lbl_803671C4;
    if (lbl_8036728B & 1) {
        M2C_FIELD(temp_r31, f32 *, 0x64) = (f32) lbl_80368C88;
        M2C_FIELD(temp_r31, f32 *, 0x68) = (f32) lbl_80368C88;
    } else {
        temp_f29 = lbl_80368CA4 * (f32) M2C_FIELD(lbl_802CA518, s32 *, 4);
        temp_f30 = lbl_80368CA4 * (f32) M2C_FIELD(lbl_802CA518, s32 *, 0);
        var_f31 = fn_80059F64(lbl_80368C88, lbl_80368CB4, lbl_80368CB8, M2C_FIELD(temp_r31, f32 *, 0x18) - lbl_80368CBC);
        if (var_f31 < lbl_80368C88) {
            var_f31 = lbl_80368C88;
        }
        if (var_f31 > lbl_80368CB4) {
            var_f31 = lbl_80368CB4;
        }
        M2C_FIELD(temp_r31, f32 *, 0x64) = (f32) -fn_80059F64(lbl_80368C88, var_f31, temp_f30, M2C_FIELD(temp_r31, f32 *, 0x40) - temp_f30);
        M2C_FIELD(temp_r31, f32 *, 0x68) = (f32) -fn_80059F64(lbl_80368C88, var_f31, temp_f29, M2C_FIELD(temp_r31, f32 *, 0x44) - temp_f29);
    }
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xF8) = (f32) M2C_FIELD(temp_r31, f32 *, 0x18);
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xFC) = (f32) M2C_FIELD(temp_r31, f32 *, 0x10);
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0x100) = (f32) M2C_FIELD(temp_r31, f32 *, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xE0) = (f32) (M2C_FIELD(temp_r31, f32 *, 0x64) + (M2C_FIELD(temp_r31, f32 *, 0x40) + M2C_FIELD(temp_r31, f32 *, 0x58)));
    temp_f1 = M2C_FIELD(temp_r31, f32 *, 0x44);
    temp_f2 = M2C_FIELD(temp_r31, f32 *, 0x68);
    temp_r3 = M2C_FIELD(temp_r31, s8 **, 0);
    M2C_FIELD(temp_r3, f32 *, 0xE4) = (f32) (temp_f2 + (temp_f1 + M2C_FIELD(temp_r31, f32 *, 0x5C)));
    temp_f3 = (M2C_FIELD(temp_r31, f32 *, 0x48) + M2C_FIELD(temp_r31, f32 *, 0x60)) - M2C_FIELD(M2C_FIELD(fn_80040844(temp_r3, temp_f1, temp_f2), s8 **, 0x30), f32 *, 0x48);
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xE8) = temp_f3;
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xEC) = (f32) lbl_80368C88;
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xF0) = (f32) lbl_80368CC0;
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xF4) = (f32) lbl_80368C88;
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xD4) = (f32) lbl_80368C88;
    M2C_FIELD(M2C_FIELD(temp_r31, s8 **, 0), f32 *, 0xD8) = (f32) lbl_80368C88;
    temp_r5 = M2C_FIELD(temp_r31, s8 **, 0);
    M2C_FIELD(temp_r5, f32 *, 0xDC) = (f32) -M2C_FIELD(temp_r5, f32 *, 0xF8);
    temp_r5_2 = M2C_FIELD(temp_r31, s8 **, 0);
    PSMTXRotRad(&sp8, 0x58, lbl_80368CC4 * M2C_FIELD(temp_r5_2, f32 *, 0x100));
    temp_r5_3 = M2C_FIELD(temp_r31, s8 **, 0);
    PSMTXRotRad(&sp38, 0x5A, lbl_80368CC4 * M2C_FIELD(temp_r5_3, f32 *, 0xFC));
    PSMTXConcat(&sp38, &sp8, &sp38);
    temp_r4 = M2C_FIELD(temp_r31, s8 **, 0) + 0xD4;
    PSMTXMultVec(&sp38, temp_r4, temp_r4);
    temp_r4_2 = M2C_FIELD(temp_r31, s8 **, 0) + 0xEC;
    PSMTXMultVec(&sp38, temp_r4_2, temp_r4_2);
    temp_r3_2 = M2C_FIELD(temp_r31, s8 **, 0);
    M2C_FIELD(temp_r3_2, f32 *, 0xD4) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xD4) + M2C_FIELD(temp_r3_2, f32 *, 0xE0));
    temp_r3_3 = M2C_FIELD(temp_r31, s8 **, 0);
    M2C_FIELD(temp_r3_3, f32 *, 0xD8) = (f32) (M2C_FIELD(temp_r3_3, f32 *, 0xD8) + M2C_FIELD(temp_r3_3, f32 *, 0xE4));
    temp_r3_4 = M2C_FIELD(temp_r31, s8 **, 0);
    temp_f1_2 = M2C_FIELD(temp_r3_4, f32 *, 0xDC);
    M2C_FIELD(temp_r3_4, f32 *, 0xDC) = (f32) (temp_f1_2 + M2C_FIELD(temp_r3_4, f32 *, 0xE8));
    temp_r5_4 = M2C_FIELD(temp_r31, s8 **, 0);
    fn_80067FE8(temp_r5_4 + 0xD4, temp_r5_4 + 0xEC, temp_r5_4 + 0xE0, temp_f1_2);
    fn_8006785C(0, fn_800193D8, temp_r31);
}
#undef sp8
#undef sp38
