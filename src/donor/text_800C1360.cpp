#pragma force_active on
#include <dolphin/types.h>
#include "game/script/node_system.h"
#include "sdk/dolphin/os/OSCache.h"

#include "game/alloc.h"

extern u32 lbl_8036785C;

extern u8 lbl_80320030[];

#pragma dont_inline on

extern "C" void fn_800C1360(u8* self) {
    s32 row;
    s32 col;
    s32 step;
    u8* dst;
    s32 rest;
    u8* prev;
    u8* next;

    *(s32*)(self + 0x60) += 1;
    step = *(s32*)(self + 0x60);
    rest = 0x10 - step;
    next = (u8*)((u32*)&lbl_80320030)[((s32)lbl_8036785C + 2) % 3];
    prev = (u8*)((u32*)&lbl_80320030)[((s32)lbl_8036785C + 1) % 3];
    dst = (u8*)((u32*)&lbl_80320030)[lbl_8036785C];

    for (row = 0; row < 0x80; row++) {
        for (col = 0; col != 0x40; col++) {
            *dst = (((*next & 0xf) * step + (*prev & 0xf) * rest) >> 4)
                 + ((((*next & 0xf0) * step + (*prev & 0xf0) * rest) >> 4) & 0xf0);
            next++;
            prev++;
            dst++;
        }
    }
    DCFlushRange((void*)(((u32*)&lbl_80320030)[lbl_8036785C]), (u32)(0x2000));
    if (*(s32*)(self + 0x60) == 0x10) {
        fn_8000C188(self);
    }
}
