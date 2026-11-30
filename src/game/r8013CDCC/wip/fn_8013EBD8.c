/* wip draft (m2c): fn_8013EBD8. Not built; compiles with cflags_game but does not match (60/107). */
#include "m2c_prelude.h"

M2C_UNK fn_8000A174();
M2C_UNK fn_8000A248();
M2C_UNK fn_8000A258();
M2C_UNK fn_8015385C();

void fn_8013EBD8(s8 *arg0) {
    f32 temp_f3;
    s16 temp_r6;
    s32 temp_r5;

    if ((s16) M2C_FIELD(arg0, s16 *, 0x3C) > (s16) M2C_FIELD(arg0, s16 *, 0x3E)) {
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), M2C_UNK (**)(), 0x14)();
        fn_8000A258();
        fn_8000A174(0, (u16) (M2C_FIELD(arg0, s32 *, 0x34) | 0x10));
        fn_8000A248();
        temp_f3 = (f32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0), s16 (**)(s8 *), 0x2C)(arg0) / (f32) M2C_FIELD(arg0, s16 *, 0x3C);
        fn_8015385C((s8) M2C_FIELD(arg0, s32 *, 0x48), 0, 0, (s16) (M2C_FIELD(arg0, s16 *, 0x16) - M2C_FIELD(arg0, s16 *, 0x12)), (s16) (M2C_FIELD(arg0, s16 *, 0x18) - M2C_FIELD(arg0, s16 *, 0x14)), (s32) (temp_f3 * (f32) M2C_FIELD(arg0, s16 *, 0x40)), (s32) (temp_f3 * (f32) M2C_FIELD(arg0, s16 *, 0x3E)), M2C_FIELD(arg0, s32 *, 0x34) | 0x10, temp_f3);
        M2C_FIELD(arg0, s8 *, 0x58) = (s8) (M2C_FIELD(arg0, s16 *, 0x40) > 0);
        temp_r6 = M2C_FIELD(arg0, s16 *, 0x40);
        temp_r5 = M2C_FIELD(arg0, s16 *, 0x3C) - M2C_FIELD(arg0, s16 *, 0x3E);
        M2C_FIELD(arg0, s8 *, 0x80) = (s8) (temp_r6 < temp_r5);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x4C), M2C_UNK (**)(s8 *, s32, s32, s16), 0x2C)(arg0 + 0x4C, M2C_FIELD(arg0, s32 *, 0x34), temp_r5, temp_r6);
        M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x74), M2C_UNK (**)(s8 *, s32), 0x2C)(arg0 + 0x74, M2C_FIELD(arg0, s32 *, 0x34));
    }
}
