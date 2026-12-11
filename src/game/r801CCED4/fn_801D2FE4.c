#include "m2c_prelude.h"

#pragma use_lmw_stmw on
/* wip draft (m2c, compile errors fixed by repair_draft.py; call arguments fixed by hand): fn_801D2FE4. Not built.
 * std::list insert of an Entry {id, handle, data}; the original's extra `bl fn_800C428C` after the last branch is an
 * unreachable exception cleanup pad. */

char *fn_800506E0(void *arg0, s32 arg1);
void fn_8006140C(s8 *h);
void fn_800616A0(s8 *h);
s8 *fn_80061870(void);
void *fn_800639B4(void *a);
s8 *fn_800C42D8(u32 size);
void fn_8022CF78(void);
void fn_80232058(void *file, void *fmt, ...);
extern u8 __files[0x140];
extern u8 lbl_8027E0F8[0x50];

void fn_801D2FE4(s8 **arg0, s32 *arg1, s8 ***arg2, s8 *arg3) {
    s8 *spC;
    s32 sp8;
    u32 temp_r26;
    s8 **temp_r4_2;
    s8 *temp_r27;
    s8 *temp_r3;
    s8 *temp_r4;
    s8 *temp_r5;
    s8 *temp_r5_2;

    temp_r3 = fn_800C42D8(0x14);
    if (temp_r3 == NULL) {
        fn_80232058(__files + 0xA0, lbl_8027E0F8 + 0x34, __files);
        fn_8022CF78();
    }
    temp_r27 = temp_r3 + 8;
    sp8 = (int)(arg1 + 4);
    spC = temp_r3;
    if (temp_r27 != NULL) {
        temp_r26 = M2C_FIELD(arg3, u32 *, 8);
        M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(temp_r27, s8 **, 4) = NULL;
        M2C_FIELD(temp_r27, u32 *, 8) = 0U;
        if (temp_r26 != 0U) {
            if ((s8 *) M2C_FIELD(temp_r27, s8 **, 4) != NULL) {
                fn_800616A0(M2C_FIELD(temp_r27, s8 **, 4));
            }
            M2C_FIELD(temp_r27, s8 **, 4) = fn_80061870();
            M2C_FIELD(M2C_FIELD(temp_r27, s8 **, 4), s32 *, 4) = (s32) (temp_r26 + 0x1C);
            temp_r5 = M2C_FIELD(temp_r27, s8 **, 4);
            M2C_FIELD(temp_r5, s32 *, 0) = (s32) (M2C_FIELD(temp_r5, s32 *, 0) | 0x50020000 | 0x8400);
            temp_r4 = M2C_FIELD(temp_r27, s8 **, 4);
            M2C_FIELD(temp_r4, s32 *, 0x44) = (s32)fn_800639B4(fn_800506E0((void *)temp_r26, 0));
            M2C_FIELD(temp_r27, u32 *, 8) = temp_r26;
            M2C_FIELD(M2C_FIELD(temp_r27, s8 **, 4), u32 *, 0x90) = temp_r26;
            fn_8006140C(M2C_FIELD(temp_r27, s8 **, 4));
        }
    }
    temp_r4_2 = *arg2;
    temp_r5_2 = spC;
    spC = NULL;
    M2C_FIELD(*temp_r4_2, s8 **, 4) = temp_r5_2;
    M2C_FIELD(temp_r5_2, s8 **, 0) = (s8 *) *temp_r4_2;
    *temp_r4_2 = temp_r5_2;
    M2C_FIELD(temp_r5_2, s8 ***, 4) = temp_r4_2;
    *arg1 += 1;
    *arg0 = temp_r5_2;
}
#pragma use_lmw_stmw reset
