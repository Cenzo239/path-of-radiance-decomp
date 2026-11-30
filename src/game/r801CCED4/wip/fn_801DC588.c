/* wip draft (m2c): fn_801DC588. Not built; compiles with cflags_game but does not match (290/493). */
#include "m2c_prelude.h"

u8 *fn_8000E0E4(u8 *);
s32 fn_80010B78();
extern u8 lbl_8027E258[0x50];
extern const f32 lbl_8036B630;
extern const f32 lbl_8036B650;
extern const f32 lbl_8036B664;
extern const f32 lbl_8036B668;
extern const f32 lbl_8036B698;
extern const f32 lbl_8036B69C;

void fn_801DC588(s8 *arg0) {
    f32 temp_f29;
    f32 temp_f29_2;
    f32 temp_f29_3;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f3;
    f32 temp_f3_2;
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r4;
    s16 temp_r6;
    s16 temp_r6_2;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_4;
    s32 temp_r3_7;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r4_2;
    u32 temp_r4_3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 4);
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_f29 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5C7), -1, lbl_8036B630);
        temp_r3 = fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5CE), -1, lbl_8036B630);
        temp_r6 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_r3_2 = 0x260 - temp_r6;
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) ((temp_r3_2 >> 0x1FU) + temp_r3_2) >> 1);
        temp_r3_3 = 0x1E0 - M2C_FIELD(arg0, s16 *, 0xC);
        temp_f2 = (((f32) temp_r6 - temp_f29) - (f32) temp_r3) / lbl_8036B698;
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) ((temp_r3_3 >> 0x1FU) + temp_r3_3) >> 1);
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f2);
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) ((lbl_8036B664 * temp_f2) + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f29));
        M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        return;
    case 1:
        temp_f31 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5D4), -1, lbl_8036B630);
        temp_f30 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5DE), -1, lbl_8036B630);
        temp_r3_4 = fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5E6), -1, lbl_8036B630);
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_r3_5 = 0x260 - temp_r0_2;
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) ((temp_r3_5 >> 0x1FU) + temp_r3_5) >> 1);
        temp_r3_6 = 0x1E0 - M2C_FIELD(arg0, s16 *, 0xC);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) ((temp_r3_6 >> 0x1FU) + temp_r3_6) >> 1);
        temp_f3 = ((((f32) temp_r0_2 - temp_f31) - temp_f30) - (f32) temp_r3_4) * lbl_8036B69C;
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f3);
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) ((lbl_8036B664 * temp_f3) + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f31));
        M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((lbl_8036B698 * temp_f3) + (temp_f30 + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f31)));
        M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        return;
    case 2:
        temp_f29_2 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5F0), -1, lbl_8036B630);
        temp_r3_7 = fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x5F7), -1, lbl_8036B630);
        temp_r6_2 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_r3_8 = 0x260 - temp_r6_2;
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) ((temp_r3_8 >> 0x1FU) + temp_r3_8) >> 1);
        temp_r3_9 = 0x1E0 - M2C_FIELD(arg0, s16 *, 0xC);
        temp_f2_2 = (((f32) temp_r6_2 - temp_f29_2) - (f32) temp_r3_7) / lbl_8036B698;
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) ((temp_r3_9 >> 0x1FU) + temp_r3_9) >> 1);
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f2_2);
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) ((lbl_8036B664 * temp_f2_2) + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f29_2));
        M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        return;
    case 3:
        temp_f31_2 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x600), -1, lbl_8036B630);
        temp_f30_2 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x609), -1, lbl_8036B630);
        temp_f29_3 = (f32) fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x612), -1, lbl_8036B630);
        temp_r3_10 = fn_80010B78(fn_8000E0E4(lbl_8027E258 + 0x61C), -1, lbl_8036B630);
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_r4_2 = 0x260 - temp_r4;
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) ((temp_r4_2 >> 0x1FU) + temp_r4_2) >> 1);
        temp_r4_3 = 0x1E0 - M2C_FIELD(arg0, s16 *, 0xC);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) ((temp_r4_3 >> 0x1FU) + temp_r4_3) >> 1);
        temp_f3_2 = (((((f32) temp_r4 - temp_f31_2) - temp_f30_2) - temp_f29_3) - (f32) temp_r3_10) / lbl_8036B650;
        M2C_FIELD(arg0, s16 *, 0xE) = (s16) ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f3_2);
        M2C_FIELD(arg0, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x12) = (s16) ((lbl_8036B664 * temp_f3_2) + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f31_2));
        M2C_FIELD(arg0, s16 *, 0x14) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x16) = (s16) ((lbl_8036B698 * temp_f3_2) + (temp_f30_2 + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f31_2)));
        M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        M2C_FIELD(arg0, s16 *, 0x1A) = (s16) ((lbl_8036B668 * temp_f3_2) + (temp_f29_3 + (temp_f30_2 + ((f32) M2C_FIELD(arg0, s16 *, 6) + temp_f31_2))));
        M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (M2C_FIELD(arg0, s16 *, 8) + ((s8) M2C_FIELD(arg0, u8 *, 0x1E7) * 0x14) + 0x12);
        return;
    }
}
