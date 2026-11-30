#include "m2c_prelude.h"

struct Vec3 { f32 x, y, z; };
extern "C" s32 fn_80147578(void *, f32, f32, f32, s32);
extern "C" s32 fn_80147548(void *self, Vec3 v, s32 n) {
    return fn_80147578(self, v.x, v.y, v.z, n);
}
