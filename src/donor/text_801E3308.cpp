#include <dolphin/types.h>

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

u8 fn_801E3308(void* selfRaw) {
    u8* self = (u8*)selfRaw;
    s32 i;
    s32 j;
    for (i = 0, j = 0; i < 30; i++, j++) {
        if (self[0x12 + j] == 0) break;
    }
    return (u8)(i + 1);
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
