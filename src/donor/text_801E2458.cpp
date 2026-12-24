#pragma force_active on
#include <dolphin/types.h>
#include "game/record/card_save_block.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

static inline u8 cardHeaderGood(u8* at) {
    if (((CardSaveBlock*)at)->magic != CARD_SAVE_MAGIC) {
        return 0;
    }
    if (((CardSaveBlock*)at)->build != CARD_SAVE_BUILD) {
        return 0;
    }
    return 1;
}
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

void* fn_801E2458(u8** image) {
    u8* at;
    s32 step;
    u32 age;
    u32 best;
    u8* oldest;
    s32 i;

    best = 0xffffffff;
    oldest = 0;
    for (i = 0, step = 0x2000; i < 6; i++) {
        at = *image + step;
        if (cardHeaderGood(at) == 0) {
            age = ((CardSaveBlock*)at)->stamp;
            if (best > ((age > 0x100000) ? 0 : age)) {
                oldest = at;
                best = (age > 0x100000) ? 0 : age;
            }
        }
        step = step + 0x4000;
    }
    return oldest;
}
#pragma dont_inline on

void* fn_801E2568(void* card, s32 index) {
    return (u8*)*(void**)card + (index * 0x6000 + 0x20000) - 0x6000;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
