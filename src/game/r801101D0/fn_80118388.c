#include "m2c_prelude.h"

M2C_UNK fn_8000C188();
M2C_UNK fn_800A8400();
M2C_UNK fn_8013FEC0(s8 *);

void fn_80118388(s32 arg0) {
    fn_8013FEC0((s8 *)arg0);
    fn_800A8400();
    fn_8000C188(arg0);
}
