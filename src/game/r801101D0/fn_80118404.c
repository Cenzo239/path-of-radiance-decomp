#include "m2c_prelude.h"

M2C_UNK fn_8000C188();
M2C_UNK fn_800A8400();
M2C_UNK fn_8013FEC0(s8 *);
M2C_UNK fn_8013FED0(s8 *);
M2C_UNK fn_801AA120();
M2C_UNK fn_8016B730();

void fn_80118404(s32 arg0) {
    fn_8013FEC0((s8 *)arg0);
    fn_800A8400();
    fn_8000C188(arg0);
}

void fn_8011843C(s32 arg0) {
    fn_8013FED0((s8 *)arg0);
    fn_801AA120(arg0);
}

void fn_80118470(s32 arg0) {
    fn_8013FEC0((s8 *)arg0);
    fn_800A8400();
    fn_8000C188(arg0);
}

void fn_801184A8(s32 arg0) {
    fn_8013FED0((s8 *)arg0);
    fn_8016B730(arg0);
}
