#include <dolphin/types.h>
#include "game/record/card_task_node.h"
#include "game/save/card_raw_open.h"
#include "game/script/node_system.h"
#include "game/system/heap_alloc.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_801E3118(void**, void*, u32 checkOnly);
#include "game/alloc.h"
#include "game/version.h"

extern u8 lbl_80299DE8[];
extern void ConsolePrintf(const char*, ...);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_8027E980[];
extern u8 lbl_80367110[8];

extern "C" {

#pragma dont_inline on

void fn_801E3118(void** out, void* owner, u32 checkOnly) {
    ConsolePrintf((const char*)lbl_8027E980 + BY_VERSION(0x185, 0x16D));
    *out = fn_800C4604(0, -0x26000, (const char*)((u8*)lbl_8027E980 + BY_VERSION(0x33, 0x14E)), 0);
    if ((*(u32*)lbl_80367110 & 0x10) != 0) {
        fn_801E3014(out);
    } else {
        CardTaskNode* req = (CardTaskNode*)fn_8000CAA0(lbl_80299DE8, (s32)owner);

        req->block = *out;
        req->arg0 = checkOnly & 0xff;
    }
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
