#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c with jump tables; compile errors fixed by repair_draft.py where needed): fn_80142C00. Not built; compiles with cflags_game but does not match (167/174). */

M2C_UNK fn_80009B80();
void fn_80009C0C(f32);
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
s32 fn_800102BC(s32, f32);
M2C_UNK fn_8008BF68();
extern u8 lbl_80292308[0xc]; /* PTMF constant */
typedef struct {
    s32 this_delta;
    s32 v_offset;
    void *f_data;
} PTMF;
/* (obj->*m): what __ptmf_scall jumps to, and the adjusted this */
#define PTMF_THIS(m, obj) ((u8 *)(obj) + (m)->this_delta)
#define PTMF_FN(m, obj) ((m)->v_offset < 0 ? (m)->f_data \
    : *(void **)(*(u8 **)(PTMF_THIS(m, obj) + (s32)(m)->f_data) + (m)->v_offset))

extern f32 lbl_8036A758;
extern f32 lbl_8036A76C;
extern f32 lbl_8036A770;

void fn_80142C00(s8 *arg0, s8 *arg1) {
    s8 *sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s8 *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s16 temp_r0_2;
    s16 temp_r25;
    s16 temp_r26;
    s16 temp_r31;
    s16 temp_r5;
    s16 temp_r5_2;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r4;
    u32 var_r0;
    u8 var_r30;
    u8 var_r3;
    s8 *temp_r29;
    s32 var_r27;

    sp24 = arg1;
    sp14 = arg1;
    var_r27 = (int)(M2C_FIELD(arg0, s8 **, 0x44));
    {
        PTMF pm = *(PTMF *)lbl_80292308;
        void *obj;
        while (var_r27 != (u32) ((s32)(arg0) + (s32)(0x40))) {
            obj = M2C_FIELD(var_r27, void **, 8);
            ((void (*)(void *, void *))PTMF_FN(&pm, obj))(PTMF_THIS(&pm, obj), (void *)arg1);
        var_r27 = (int)(M2C_FIELD(var_r27, s8 **, 4));
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s8 *), 0x14)(arg0, arg1);
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s32 (**)(s8 *), 0x30)(arg0);
    temp_r29 = arg0 + (temp_r3 * 2);
    temp_r0 = *(arg0 + ((temp_r3 * 0xC) + 0x90));
    if ((s16) temp_r0 == 0) {
        M2C_FIELD(temp_r29, s16 *, 0x4E) = 0;
        M2C_FIELD(temp_r29, s16 *, 0x64) = 0;
    }
    temp_r5 = M2C_FIELD(arg0, s16 *, 0x7C);
    temp_r31 = M2C_FIELD(arg0, s16 *, 0x88);
    temp_r0_2 = ((s16) (M2C_FIELD(temp_r29, s16 *, 0x64) - M2C_FIELD(temp_r29, s16 *, 0x4E)) << 5) + M2C_FIELD(arg0, s16 *, 0x8A);
    if ((temp_r5 < 0) || ((s16) M2C_FIELD(arg0, s16 *, 0x7E) < 0)) {
        M2C_FIELD(arg0, s16 *, 0x7C) = temp_r31;
        M2C_FIELD(arg0, s16 *, 0x7E) = temp_r0_2;
    } else {
        M2C_FIELD(arg0, s16 *, 0x7C) = (s16) ((s32) (temp_r5 + (temp_r31 + 1)) >> 1);
        M2C_FIELD(arg0, s16 *, 0x7E) = (s16) ((s32) (M2C_FIELD(arg0, s16 *, 0x7E) + (temp_r0_2 + 1)) >> 1);
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x4C) != 0) {
        var_r30 = 0;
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
                var_r30 = 1;
            }
        }
        fn_8000A258();
        fn_80009C0C(lbl_8036A76C);
        fn_8000A248();
        fn_8008BF68(M2C_FIELD(arg0, s16 *, 0x7C), M2C_FIELD(arg0, s16 *, 0x7E) + (s16) ((s32) (0x20 - fn_800102BC(-1, lbl_8036A758)) >> 1), var_r30);
        fn_8000A258();
        fn_80009C0C(lbl_8036A758);
        fn_8000A248();
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, M2C_UNK, s16, s16, M2C_UNK, u8), 0x48)(arg0, 0, temp_r0_2, (s16) (M2C_FIELD(arg0, s16 *, 0x16) - M2C_FIELD(arg0, s16 *, 0x12)), 0x20, var_r30);
    }
    if (((s16) temp_r0 != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x4D) != 0)) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(s8 *, s8 *), 0x14)(arg0, arg1);
        fn_8000A258();
        fn_80009C0C(lbl_8036A770);
        fn_8000A248();
        temp_r5_2 = M2C_FIELD(temp_r29, s16 *, 0x4E);
        temp_r4 = (s16) (M2C_FIELD(arg0, s16 *, 0x7A) - temp_r5_2) << 5;
        temp_r25 = temp_r4 + M2C_FIELD(arg0, s16 *, 0x8A);
        temp_r26 = (s16) ((s32) (0x20 - fn_800102BC(-1, lbl_8036A758)) >> 1);
        fn_8000A258();
        fn_80009B80(0x40);
        fn_8000A248();
        fn_8008BF68(temp_r31, temp_r25 + temp_r26, 0U);
    }
    fn_8000A258();
    fn_80009B80(0x80);
    fn_8000A248();
}
#pragma use_lmw_stmw reset
