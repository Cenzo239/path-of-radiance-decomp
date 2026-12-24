#include <dolphin/types.h>

#include "game/alloc.h"

#pragma dont_inline on

extern "C" void fn_801286F8(void* p, u8 v) {
    *(u8*)((u8*)p + 0x9) &= ~v;
}

extern "C" void fn_80128708(void* p, u8 v) {
    *(u8*)((u8*)p + 0x8) = v;
}

extern "C" s32 fn_80128710(void) {
    return 0x0;
}
