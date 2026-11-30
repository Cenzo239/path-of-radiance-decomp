#include "m2c_prelude.h"
u32 fn_801CF760(char *);
M2C_UNK fn_801CFDD4();
extern s32 lbl_80367110;

s32 fn_800B9368(u32 arg0) {
    if ((arg0 < 0x80000000U) || (arg0 >= 0x81800000U)) {
        return 0;
    }
    if (lbl_80367110 & 1) {
        return 0;
    }
    if (fn_801CF760((char *)arg0) == 0U) {
        return 0;
    }
    fn_801CFDD4();
    return 1;
}
