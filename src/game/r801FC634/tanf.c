#include "m2c_prelude.h"

f64 tan();

f32 tanf(void) {
    return (f32) tan();
}

f64 sin();

f32 sinf(void) {
    return (f32) sin();
}

f64 cos();

f32 cosf(void) {
    return (f32) cos();
}

f64 fn_80238788(double);

f32 acosf(f32 x) {
    return (f32) fn_80238788(x);
}

M2C_UNK __ieee754_sqrt();

void sqrt(void) {
    __ieee754_sqrt();
}

M2C_UNK fn_8023108C();

char *fn_80238ABC(s32 value, char *buf, u32 base) {
    char *fn_8023108C(s32, char *, u32);
    return fn_8023108C(value, buf, base);
}
