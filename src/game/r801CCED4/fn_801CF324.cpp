#include "m2c_prelude.h"

extern "C" void fn_80152DE0(s32, s32, u8, bool, s32);
struct O_801CF324 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(s32);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    u8 pad[0x30]; s32 x34; u8 pad2[4]; s16 x3c;
};
extern "C" void fn_801CF324(O_801CF324 *o, s32 a) {
    s32 y; s32 i;
    o->v10();
    o->v3(a);
    for (y = 0xd, i = 0; i < 4; i++, y += 0x22) {
        fn_80152DE0(5, y, i, i == o->x3c, o->x34);
    }
}
