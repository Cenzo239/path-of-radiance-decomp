#pragma force_active on
#include <dolphin/types.h>

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_801E3A60(void*, u32*, u32*, u32*);
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

void fn_801E3A60(void* record, u32* hours, u32* minutes, u32* seconds) {
    u32 total = (u32)(*(long long*)((u8*)record + 0x58) /
                      (long long)(*(u32*)0x800000f8 >> 2));

    *seconds = total % 0x3c;
    *minutes = (total / 0x3c) % 0x3c;
    *hours = total / 0xe10;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
