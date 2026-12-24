#include <dolphin/types.h>
#include "game/record/arena_heap.h"
#include "game/record/arena_block.h"
#include "game/system/arena_free.h"
#include "sdk/msl/msl_c/string_strcmp.h"

#include "game/alloc.h"
extern "C" void fn_800C4588(u8*);

extern "C" void ConsolePrintf(void*, ...);

extern u32 lbl_80367860;
extern u32 lbl_80367864;
extern u32 lbl_80367868;
extern u32 lbl_8036786C;
extern u32 lbl_80367870;

extern u8 lbl_802700D8[];
extern u8 lbl_80320B88[];

#pragma dont_inline off

static inline s32 findHeapByName(void* name) {
    u8* slot;
    void* heap;
    s32 i;

    i = 0;
    slot = (u8*)lbl_80320B88;
    do {
        heap = *(void**)slot;
        if (heap != 0) {
            if (strcmp((const u8*)name, (const u8*)((u8*)heap + 0x4)) == 0) {
                return i;
            }
        }
        i++;
        slot += 4;
    } while (i < 0x10);
    return -1;
}

extern "C" s32 fn_800C4304(void* name) {
    return findHeapByName(name);
}

static inline void dumpHeaps(void) {
    ArenaHeap* heap;
    u8* slot;
    u32 span;
    s32 mb;
    s32 i;
    u32 lo;
    u32 hi;

    mb = 0x18;
    if (lbl_80367860 > 0x81800000) {
        mb = 0x30;
    }
    ConsolePrintf((u8*)lbl_802700D8 + 0x18);
    ConsolePrintf((u8*)lbl_802700D8 + 0x1a, 0x80000000, 0x80000000 + (mb << 20),
                mb << 20);
    {
        u8* memEnd = (u8*)lbl_80367864;
        u8* memStart = (u8*)lbl_80367860;
        ConsolePrintf((u8*)lbl_802700D8 + 0x46, memStart, memEnd,
                    memEnd - memStart);
    }
    if ((void*)lbl_80367868 != 0) {
        lo = lbl_80367868 + ((ArenaHeap*)lbl_80367868)->span;
    } else {
        lo = lbl_80367860;
    }
    {
        void* p = (void*)lbl_8036786C;
        hi = p != 0 ? (u32)p : lbl_80367864;
    }
    ConsolePrintf((u8*)lbl_802700D8 + 0x7a, lo, hi, hi - lo);

    i = 0;
    slot = (u8*)lbl_80320B88;
    do {
        heap = (ArenaHeap*)(*(void**)slot);
        if (heap != 0) {
            span = heap->span;
            ConsolePrintf((u8*)lbl_802700D8 + 0x18);
            ConsolePrintf((u8*)lbl_802700D8 + 0xa2);
            ConsolePrintf((u8*)lbl_802700D8 + 0xd4, i, heap, (u8*)(void*)heap + span,
                        span, (u8*)*(void**)slot + 0x4);
        }
        i++;
        slot += 4;
    } while (i < 0x10);
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_800C4384(void) {
    dumpHeaps();
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

static inline u32 largestBlock(void* heap) {
    u32 best = 0;

    heap = ((ArenaHeap*)heap)->free;
    while (heap != 0) {
        if (!(best > ((ArenaBlock*)heap)->size)) {
            best = ((ArenaBlock*)heap)->size;
        }
        heap = ((ArenaBlock*)heap)->next;
    }
    return best - 0x20;
}

extern "C" u32 fn_800C44F4(s32 heap) {
    if (heap < 0) {
        return largestBlock((void*)lbl_80367870);
    }
    return largestBlock((void*)((u32*)lbl_80320B88)[heap]);
}
#pragma dont_inline on

extern "C" void fn_800C4588(u8* data) {
    if (data != 0) {
        u8* block = data - 0x20;
        fn_800C53B0(*(void**)(block + 0x14), block);
    }
}
