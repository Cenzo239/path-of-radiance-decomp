#include <dolphin/types.h>
#include "game/record/arena_block.h"
#include "game/record/arena_heap.h"
#include "game/system/heap_current.h"
#include "game/system/arena_alloc.h"

#include "game/alloc.h"

extern u32 lbl_80367868;
extern u32 lbl_80367870;

extern u8 lbl_80320B88[];

#pragma dont_inline on

extern "C" void* fn_800C45B8(s32 size, const char* file, s32 line) {
    return (u8*)fn_800C5A48(((void**)lbl_80320B88)[(s8)fn_8005BA00()], size) + 0x20;
}

extern "C" void* fn_800C4604(s32 heap, s32 size, const char* file, s32 line) {
    return (u8*)fn_800C5A48(((void**)lbl_80320B88)[heap], size) + 0x20;
}

extern "C" void* MemAlloc(s32 p, const char* file, s32 line) {
    return (u8*)fn_800C5A48((void*)lbl_80367870, p) + 0x20;
}

extern "C" void fn_800C4664(s32 delta) {
    ArenaBlock* arena;
    ArenaHeap* heap;
    void* next;

    heap = (ArenaHeap*)lbl_80367868;
    arena = (ArenaBlock*)heap->free;
    while ((next = arena->next) != 0) {
        arena = (ArenaBlock*)next;
    }
    heap->span = heap->span + delta;
    arena->size = arena->size + delta;
}
