#pragma force_active on
#include <dolphin/types.h>
#include "game/record/arena_heap.h"
#include "game/record/arena_block.h"
#include "game/system/resident_drop_idle.h"

#include "game/alloc.h"
extern "C" void* fn_800C5A48(void*, s32);

extern "C" void ConsolePrintf(void*, ...);

extern u32 lbl_80367860;
extern u32 lbl_80367864;
extern u32 lbl_80367868;
extern u32 lbl_8036786C;

extern u8 lbl_802700D8[];
extern u8 lbl_80320B88[];

#pragma dont_inline off

static inline void dumpMemoryRanges(void) {
    u32 lo;
    u32 hi;
    s32 i = 0x18;

    if (lbl_80367860 > 0x81800000) {
        i = 0x30;
    }

    ConsolePrintf((u8*)lbl_802700D8 + 0x18);
    ConsolePrintf((u8*)lbl_802700D8 + 0x1a, 0x80000000, 0x80000000 + (i << 20),
                i << 20);
    {
        u8* memEnd = (u8*)lbl_80367864;
        u8* memStart = (u8*)lbl_80367860;
        ConsolePrintf((u8*)lbl_802700D8 + 0x46, memStart, memEnd,
                    memEnd - memStart);
    }
    lo = (void*)lbl_80367868 != 0 ? lbl_80367868 + ((ArenaHeap*)lbl_80367868)->span
                                  : lbl_80367860;
    {
        void* p = (void*)lbl_8036786C;
        hi = p != 0 ? (u32)p : lbl_80367864;
    }
    ConsolePrintf((u8*)lbl_802700D8 + 0x7a, lo, hi, hi - lo);
}

static inline void* heapIn(void** slot) {
    return *slot;
}

static inline void dumpHeapSlots(void** heaps) {
    s32 i;
    u32 span;
    void* heap;

    i = 0;
    do {
        heap = heapIn(heaps);
        if (heap != 0) {
            span = ((ArenaHeap*)heap)->span;
            ConsolePrintf((u8*)lbl_802700D8 + 0x18);
            ConsolePrintf((u8*)lbl_802700D8 + 0xa2);
            ConsolePrintf((u8*)lbl_802700D8 + 0xd4, i, heap, (u8*)heap + span,
                        span, ((ArenaHeap*)*heaps)->name);
        }
        i++;
        heaps++;
    } while (i < 0x10);
}

static inline void dumpHeaps(void** heaps) {
    dumpHeapSlots(heaps);
}

static inline s32 slotOf(void** heaps, void* heap) {
    void** at = heaps;
    s32 i;

    for (i = 0; i < 0x10; at++, i++) {
        if (*at == heap) {
            return i;
        }
    }
    return -1;
}

static inline u8* bestFit(ArenaHeap* heap, u32 want) {
    u32 span;
    ArenaBlock* node;
    u8* best;
    u32 room;

    room = 0x7fffffff;
    best = 0;
    node = (ArenaBlock*)heap->free;
    while (node != 0) {
        span = (u32)node->size;
        if (span <= room && span >= want) {
            room = span;
            best = (u8*)node;
        }
        node = (ArenaBlock*)(node->next);
    }
    return best;
}

static inline void appendUsed(ArenaHeap* heap, ArenaBlock* blk) {
    u8* first;
    ArenaBlock* tail;
    u8* next;

    first = heap->used;
    tail = (ArenaBlock*)first;
    if (first != 0) {
        while ((next = tail->next) != 0) {
            tail = (ArenaBlock*)next;
        }
    }
    blk->next = 0;
    *(void**)&blk->prev = (u8*)tail;
    if (tail != 0) {
        *(void**)&tail->next = (u8*)blk;
    }
    *(void**)&heap->used = first != 0 ? first : (u8*)blk;
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off

extern "C" void* fn_800C55B0(void* heapRaw, s32 size) {
    struct {
        u32 want;
        void** heaps;
    } req;
    ArenaHeap* heap;
    ArenaBlock* best;
    u32 left;
    u8* used;

    heap = (ArenaHeap*)heapRaw;
    req.want = (size + 0x3f) & ~0x1fu;
    best = (ArenaBlock*)(bestFit(heap, req.want));
    if (best == 0) {
        dumpMemoryRanges();
        req.heaps = (void**)lbl_80320B88;
        dumpHeaps(req.heaps);
        fn_8005BC8C((s8)slotOf(req.heaps, heap));
        best = (ArenaBlock*)(bestFit(heap, req.want));
        dumpMemoryRanges();
        dumpHeaps(req.heaps);
    }

    left = ((u32)best->size) - req.want;
    if (left < 0x40) {
        u8* next = best->next;
        used = heap->free;
        if (next != 0) {
            ((ArenaBlock*)next)->prev = best->prev;
        }
        u8* prev = best->prev;
        if (prev != 0) {
            ((ArenaBlock*)prev)->next = best->next;
        } else {
            used = best->next;
        }
        heap->free = used;
        best->heap = heap;
    } else {
        best->size = left;
        best = (ArenaBlock*)((u8*)best + left);
        best->size = -(s32)req.want;
        best->heap = heap;
    }
    appendUsed(heap, best);
    return (u8*)best;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_propagation off
extern "C" void* fn_800C5A48(void* heapRaw, s32 size) {
    struct {
        void** heaps;
    } req;
    ArenaHeap* heap;
    ArenaBlock* best;
    ArenaBlock* rest;
    u32 left;
    u8* used;

    heap = (ArenaHeap*)heapRaw;
    if (size < 0) {
        return fn_800C55B0(heap, -size);
    }
    size = (size + 0x3f) & ~0x1fu;
    best = (ArenaBlock*)bestFit(heap, size);
    if (best == 0) {
        dumpMemoryRanges();
        req.heaps = (void**)lbl_80320B88;
        dumpHeaps(req.heaps);
        fn_8005BC8C((s8)slotOf(req.heaps, heap));
        best = (ArenaBlock*)bestFit(heap, size);
        dumpMemoryRanges();
        dumpHeaps(req.heaps);
    }

    left = (u32)best->size - size;
    if (left < 0x40) {

        u8* next = best->next;
        used = heap->free;
        if (next != 0) {
            ((ArenaBlock*)next)->prev = best->prev;
        }
        u8* prev = best->prev;
        if (prev != 0) {
            ((ArenaBlock*)prev)->next = best->next;
        } else {
            used = best->next;
        }
        heap->free = used;
        best->heap = heap;
    } else {
        best->size = size;
        rest = (ArenaBlock*)((u8*)best + size);
        best->heap = heap;
        rest->size = left;
        *(void**)&rest->prev = best->prev;
        *(void**)&rest->next = best->next;
        if (rest->next != 0) {
            ((ArenaBlock*)rest->next)->prev = (u8*)rest;
        }
        if (rest->prev != 0) {
            ((ArenaBlock*)rest->prev)->next = (u8*)rest;
        } else {
            heap->free = (u8*)rest;
        }
    }
    used = heap->used;
    *(void**)&best->next = used;
    *(void**)&best->prev = 0;
    if (used != 0) {
        ((ArenaBlock*)used)->prev = (u8*)best;
    }
    heap->used = (u8*)best;
    return best;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
