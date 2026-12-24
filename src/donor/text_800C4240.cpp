#include <dolphin/types.h>
#include "game/system/heap_slots.h"
#include "game/system/arena_alloc.h"

#include "game/alloc.h"

extern u32 lbl_80367870;

#pragma dont_inline on

extern "C" void* fn_800C4240(s32 p) {
    return (u8*)fn_800C5A48((void*)lbl_80367870, p) + 0x20;
}

void operator delete[](void* block) {
    fn_800C4588((u8*)block);
}

void operator delete(void* block) {
    fn_800C4588((u8*)block);
}

void* operator new[](unsigned long size) {
    return (u8*)fn_800C5A48((void*)lbl_80367870, size) + 0x20;
}

void* operator new(unsigned long size) {
    return (u8*)fn_800C5A48((void*)lbl_80367870, size) + 0x20;
}
