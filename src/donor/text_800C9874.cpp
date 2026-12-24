#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/system/str_reserve.h"

extern "C" void* fn_800C9874(void*, u32, s8);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memset(void*, int, u32);
#include "game/alloc.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80270350[];

#pragma dont_inline on

extern "C" void* fn_800C9874(void* str, u32 count, s8 fill) {
    u32 size;

    if (count != 0) {
        if (count > 0xfffffffe || *(u32*)str > 0xfffffffe - count) {
            fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0xbc);
            fn_8022CF78();
        }
        size = *(u32*)str;
        fn_800CA7F4(str, size + count, 1);
        memset(*(u8**)((u8*)str + 0x8) + size, (u8)fill, count);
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
