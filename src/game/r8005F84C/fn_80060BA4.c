#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_80060BA4. Not built; compiles with cflags_game but does not match (186/239). */

M2C_UNK C_QUATMtx();
M2C_UNK PSMTXConcat();
M2C_UNK PSMTXCopy();
M2C_UNK PSMTXMultVec();
void PSMTXRotRad(void *, s32, f32);
void PSMTXScale(void *, f32, f32, f32);
void PSMTXTrans(void *, f32, f32, f32);
f32 PSVECMag(void *);
M2C_UNK fn_8006DA64();
extern u8 lbl_8026B590[0xc8];
extern f32 lbl_803691C4;
extern f32 lbl_803691C8;
extern f32 lbl_803691D8;

#define sp8 (*(f32 *)&m2c_stk.b[0x0])
#define spC (*(f32 *)&m2c_stk.b[0x4])
#define sp10 (*(f32 *)&m2c_stk.b[0x8])
#define sp14 (*(M2C_UNK *)&m2c_stk.b[0xC])
#define sp44 (*(M2C_UNK *)&m2c_stk.b[0x3C])
#define sp74 (*(M2C_UNK *)&m2c_stk.b[0x6C])
#define spA4 (*(M2C_UNK *)&m2c_stk.b[0x9C])
#define spD4 (*(M2C_UNK *)&m2c_stk.b[0xCC])
#define sp104 (*(M2C_UNK *)&m2c_stk.b[0xFC])
#define sp110 (*(f32 *)&m2c_stk.b[0x108])
#define sp120 (*(f32 *)&m2c_stk.b[0x118])
#define sp130 (*(f32 *)&m2c_stk.b[0x128])
f32 fn_80060BA4(s8 *arg0, s32 arg1) {
    union { s32 align; u8 b[0x13C]; } m2c_stk; /* m2c stack slots at their original offsets (tools/m2c_frame.py; round 32: only the locals area 0x8-0x144, not the whole frame) */
    u32 temp_r0;
    u32 var_r31;
    s8 *var_r3;
    s8 *var_r3_2;

    if (arg0 == NULL) {
        fn_8006DA64(lbl_8026B590 + 0x28, 0x102, lbl_8026B590 + 0xAB);
    }
    var_r3 = arg0;
loop_6:
    if (var_r3 == NULL) {
        var_r31 = 0U;
    } else {
        var_r31 = M2C_FIELD(var_r3, u32 *, 0x60);
        if (var_r31 != 0U) {

        } else {
            var_r3 = M2C_FIELD(var_r3, s8 **, 4);
            goto loop_6;
        }
    }
    var_r3_2 = arg0;
loop_11:
    if (var_r3_2 != NULL) {
        if ((u32) M2C_FIELD(var_r3_2, u32 *, 0x40) == 0U) {
            var_r3_2 = M2C_FIELD(var_r3_2, s8 **, 4);
            goto loop_11;
        }
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
    case 1:
        PSMTXRotRad(&sp74, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        PSMTXRotRad(&spA4, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        PSMTXRotRad(&spD4, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
block_23:
        PSMTXScale(&sp14, M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30));
        PSMTXTrans(&sp44, M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, f32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x18));
        PSMTXConcat(&sp74, &sp14, &sp104);
        PSMTXConcat(&spA4, &sp104, &sp104);
        PSMTXConcat(&spD4, &sp104, &sp104);
        PSMTXConcat(&sp44, &sp104, &sp104);
        break;
    case 2:
        PSMTXRotRad(&sp74, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        PSMTXRotRad(&spA4, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
        PSMTXRotRad(&spD4, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        goto block_23;
    case 3:
        PSMTXRotRad(&sp74, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
        PSMTXRotRad(&spA4, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        PSMTXRotRad(&spD4, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        goto block_23;
    case 4:
        PSMTXRotRad(&sp74, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        PSMTXRotRad(&spA4, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
        PSMTXRotRad(&spD4, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        goto block_23;
    case 5:
        PSMTXRotRad(&sp74, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        PSMTXRotRad(&spA4, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        PSMTXRotRad(&spD4, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
        goto block_23;
    case 6:
        PSMTXRotRad(&sp74, 0x5A, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x24));
        PSMTXRotRad(&spA4, 0x59, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x20));
        PSMTXRotRad(&spD4, 0x58, lbl_803691C4 * M2C_FIELD(arg0, f32 *, 0x1C));
        goto block_23;
    case 8:
        PSMTXScale(&sp14, M2C_FIELD(arg0, f32 *, 0x28), M2C_FIELD(arg0, f32 *, 0x2C), M2C_FIELD(arg0, f32 *, 0x30));
        PSMTXTrans(&sp44, M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, f32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x18));
        C_QUATMtx(arg0 + 0x10, &sp74);
        PSMTXConcat(&sp74, &sp14, &sp104);
        PSMTXConcat(&sp74, &sp104, &sp104);
        PSMTXConcat(&sp44, &sp104, &sp104);
        break;
    case 7:
        PSMTXCopy(arg0 + 0x10, &sp104);
        break;
    default:
        fn_8006DA64(lbl_8026B590, 0xB8, lbl_8026B590 + 8);
        goto block_23;
    }
    PSMTXConcat(&sp104, var_r31 + (arg1 * 0x30), &sp104);
    sp110 = lbl_803691C8;
    sp120 = lbl_803691C8;
    sp130 = lbl_803691C8;
    sp8 = lbl_803691D8;
    spC = lbl_803691C8;
    sp10 = lbl_803691C8;
    PSMTXMultVec(&sp104, &sp8, &sp8, lbl_803691C8);
    return PSVECMag(&sp8);}
#undef sp8
#undef spC
#undef sp10
#undef sp14
#undef sp44
#undef sp74
#undef spA4
#undef spD4
#undef sp104
#undef sp110
#undef sp120
#undef sp130
#pragma use_lmw_stmw reset
