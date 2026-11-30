#include "m2c_prelude.h"

s8 * fn_8000D2BC();
s8 fn_80146BE4();
M2C_UNK fn_801475FC();
extern s32 *lbl_80367B14;

s32 fn_8014ADF0(void) {
    s32 temp_r31;

    temp_r31 = *lbl_80367B14;
    if (!(M2C_FIELD(fn_8000D2BC(temp_r31), u8 *, 5) & 4) || (fn_80146BE4(temp_r31) < 0)) {
        fn_801475FC(temp_r31, 0x64);
    }
    return 0;
}
