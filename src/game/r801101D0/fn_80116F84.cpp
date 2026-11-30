#include "m2c_prelude.h"

struct Trip { s32 a, b, c; };
extern "C" void fn_800DB7A4(void *, Trip);
extern "C" void fn_80116F84(u8 *self, const Trip &t) {
    fn_800DB7A4(self, t);
    if (self[0x195]) {
        *(s32 *)(self + 0x9c) = *(s32 *)(self + 0xc8) * *(s32 *)(self + 0x198);
    }
}
