#include "m2c_prelude.h"

/* wip draft (m2c): fn_800C1E24. Not built; compiles with cflags_game but does not match (57/62). */

M2C_UNK DCFlushRange();
M2C_UNK GXInitTexObj();
void GXInitTexObjLOD(void *, s32, s32, f32, f32, f32, s32, s32, s32);
s32 MemAlloc();
M2C_UNK fn_800C1BDC();
extern u8 lbl_8026FDC0[0x1d];
extern u8 lbl_8031FFD0[0x60];
extern s32 lbl_80320030;
extern s32 lbl_80367850;
extern s32 lbl_80367854;
extern s32 lbl_80367858;
extern s32 lbl_8036785C;
extern f32 lbl_80369D28;

void fn_800C1E24(void) {
    M2C_UNK *var_r29;
    s32 *var_r30;
    s32 var_r28;

    var_r30 = &lbl_80320030;
    var_r29 = lbl_8031FFD0;
    var_r28 = 0;
    lbl_80367850 = 0x4000;
    lbl_80367854 = 0x80;
    lbl_80367858 = 0x80;
    lbl_8036785C = 0;
    do {
        *var_r30 = MemAlloc(0x2000, lbl_8026FDC0 + 0x53, 0);
        GXInitTexObj(var_r29, *var_r30, 0x80, 0x80, 0, 0, 0, 0);
        GXInitTexObjLOD(var_r29, 1, 1, 0, 0, 0, lbl_80369D28, lbl_80369D28, lbl_80369D28);
        DCFlushRange(*var_r30, 0x2000);
        var_r28 += 1;
        var_r29 += 0x8;
        var_r30 += 1;
    } while (var_r28 < 3);
    fn_800C1BDC();
}
