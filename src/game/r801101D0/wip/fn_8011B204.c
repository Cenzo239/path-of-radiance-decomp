/* wip draft (m2c): fn_8011B204. Not built; compiles with cflags_game but does not match (43/58). */
#include "m2c_prelude.h"

M2C_UNK fn_8000C188();
extern f32 lbl_8036A1E8;
extern f32 lbl_8036A230;

void fn_8011B204(s8 *arg0) {
    f32 temp_f10;
    f32 temp_f10_2;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    s16 temp_r4_2;
    s8 *temp_r4;

    temp_f13 = (f32) M2C_FIELD(arg0, s16 *, 0x5A) / (f32) M2C_FIELD(arg0, s16 *, 0x5C);
    temp_r4 = M2C_FIELD(arg0, s8 **, 0x30);
    temp_f10 = lbl_8036A1E8 - temp_f13;
    temp_f12 = temp_f13 * temp_f13;
    temp_f11 = temp_f10 * temp_f10;
    temp_f10_2 = lbl_8036A230 * temp_f10 * temp_f13;
    M2C_FIELD(temp_r4, f32 *, 4) = (f32) ((M2C_FIELD(arg0, f32 *, 0x4C) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x34) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x40) * temp_f10_2)));
    M2C_FIELD(temp_r4, f32 *, 8) = (f32) ((M2C_FIELD(arg0, f32 *, 0x50) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x38) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x44) * temp_f10_2)));
    M2C_FIELD(temp_r4, f32 *, 0xC) = (f32) ((M2C_FIELD(arg0, f32 *, 0x54) * temp_f12) + ((M2C_FIELD(arg0, f32 *, 0x3C) * temp_f11) + (M2C_FIELD(arg0, f32 *, 0x48) * temp_f10_2)));
    temp_r4_2 = M2C_FIELD(arg0, s16 *, 0x5A);
    M2C_FIELD(arg0, s16 *, 0x5A) = (s16) (temp_r4_2 + 1);
    if (temp_r4_2 == (s16) M2C_FIELD(arg0, s16 *, 0x5C)) {
        fn_8000C188();
    }
}
