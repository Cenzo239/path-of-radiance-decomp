#pragma force_active on
#include <dolphin/types.h>

extern "C" void* fn_800C9A60(void*, s16);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

#pragma dont_inline on

extern "C" void* fn_800C9A60(void* str, s16 flags) {
    if (str != 0) {
        if (*(void**)((u8*)str + 0x8) != 0)
            gameFree(*(void**)((u8*)str + 0x8));
        if ((s16)flags > 0)
            gameFree(str);
    }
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
