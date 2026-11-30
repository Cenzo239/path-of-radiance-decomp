/* wip draft (hand, written from asm): fn_800B7A80. Not built; compiles with cflags_game but does not match (91/97): the first fader is kept in r30 through a copy (addi r3; mr r30, r3), the original builds the address in r30. */
#include "m2c_prelude.h"

extern "C" {
void fn_801457B4(void);
void fn_80146AF0(void);
void fn_8014876C(void *, s32, s32);
void fn_801487D0(void *, s32);
void fn_80148980(void *, s32);
}

struct Fader {
    s32 x0;
    s32 x4;
    virtual u8 isBusy();
    u8 xC;
    u8 pad[0x30 - 0xD];
    bool busy() {
        bool r = false;
        if ((xC & 1) && isBusy()) {
            r = true;
        }
        return r;
    }
};

extern Fader lbl_8032FF08[4];

extern "C" s32 fn_800B7A80(void) {
    Fader *f;
    fn_801457B4();
    f = &lbl_8032FF08[0];
    if (f->busy()) {
        fn_801487D0(f, 0xC8);
    }
    fn_80146AF0();
    fn_8014876C(f, 0x64, 0xC8);
    f = &lbl_8032FF08[1];
    if (f->busy()) {
        fn_80148980(f, 0xC8);
    }
    f = &lbl_8032FF08[2];
    if (f->busy()) {
        fn_80148980(f, 0xC8);
    }
    f = &lbl_8032FF08[3];
    if (f->busy()) {
        fn_80148980(f, 0xC8);
    }
    return 1;
}
