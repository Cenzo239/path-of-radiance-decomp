#pragma force_active on
#include <dolphin/types.h>
#include "game/system/str_reserve.h"

extern "C" void* fn_800C96F8(void* str, void* data, s32 length);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memcpy(void*, const void*, u32);
#include "game/alloc.h"

#pragma dont_inline on

extern "C" void* fn_800C96F8(void* str, void* data, s32 length) {
    fn_800CA7F4(str, length, 0);
    memcpy(*(void**)((u8*)str + 0x8), data, length);
    return str;
}

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
