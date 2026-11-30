#include "m2c_prelude.h"

M2C_UNK fn_8005C7E8(u32);

void fn_8006EDA0(s32 *arg0) {
    fn_8005C7E8(*arg0);
    *arg0 = 0;
}

s32 fn_8006EDD8(s8 *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + (arg1 * 8);
}
