#include <dolphin/types.h>
#include "game/save/card_request.h"
#include "game/system/heap_slots.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_801E2594(void*);
#include "game/alloc.h"
#include "game/version.h"

extern void ConsolePrintf(const char*, ...);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_8027E980[];

extern "C" {

#pragma dont_inline on

void fn_801E2594(void* card) {
    if (*(void**)card != 0) {
        ConsolePrintf((const char*)(lbl_8027E980 + BY_VERSION(0x13b, 0x122)));
        fn_800C4588((u8*)(*(void**)card));
        *(void**)card = 0;
    }
}

void fn_801E25EC(void) {
    ConsolePrintf((const char*)((u8*)lbl_8027E980 + BY_VERSION(0x199, 0x181)));
    fn_800E9A94();
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
