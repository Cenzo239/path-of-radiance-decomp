/* wip draft (hand, from the m2c draft): fn_801CF044, move the selection at 0x3c up/down with the pad (wrapping 0..3 only on a fresh press) and play cue 0x2C when it changed. Differs by one load: the original reads sel again where this CSEs it. */
#include "m2c_prelude.h"

void fn_801475FC(void *cue, s32 vol);
extern u8 lbl_8027DED8[];
extern s32 lbl_80367110;
extern s8 *lbl_80367240;

typedef struct Obj_801CF044 { u8 pad[0x3c]; s16 sel; } Obj_801CF044;

void fn_801CF044(Obj_801CF044 *o) {
    u8 busy;
    s16 prev;
    s32 held;
    s32 trig;
    s32 cur;

    busy = 0;
    cur = o->sel;
    if ((lbl_80367110 & 0x10) && !(lbl_80367110 & 0x20)) {
        busy = 1;
    }
    if (busy == 0) {
        prev = o->sel;
        held = M2C_FIELD(lbl_80367240, s32 *, 0xC);
        trig = M2C_FIELD(lbl_80367240, s32 *, 4) & (M2C_FIELD(lbl_80367240, s32 *, 8) ^ M2C_FIELD(lbl_80367240, s32 *, 4));
        if (held & 0x08000008) {
            if ((s16)cur == 0) {
                if (held == trig) o->sel = 3;
            } else {
                o->sel = prev - 1;
            }
        } else if (held & 0x04000004) {
            if ((s16)cur == 3) {
                if (held == trig) o->sel = 0;
            } else {
                o->sel = prev + 1;
            }
        }
        if (prev != o->sel) {
            fn_801475FC(lbl_8027DED8 + 0x2C, 0x64);
        }
    }
}
