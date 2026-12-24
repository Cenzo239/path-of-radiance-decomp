#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/system/str_erase.h"
#include "game/system/str_reserve.h"

extern "C" void* fn_800C9758(void*, const void*, u32, u32);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memcpy(void*, const void*, u32);
#include "game/alloc.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80270350[];

#pragma dont_inline off

static inline const u32& minRef(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}

extern "C" void* fn_800C9758(void* dest, const void* src, u32 pos, u32 maxLen) {
    u32 avail;
    u32 want = maxLen;
    u32 n;

    if (pos > *(u32*)src) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x96);
        fn_8022CF78();
    }
    avail = *(u32*)src - pos;
    n = minRef(want, avail);
    if (dest == src) {
        fn_800C984C(dest, 0, (void*)pos);
        fn_800CA7F4(dest, n, 1);
    } else {
        fn_800CA7F4(dest, n, 0);
        memcpy(*(void**)((u8*)dest + 0x8), *(u8* const*)((const u8*)src + 0x8) + pos, n);
    }
    return dest;
}

#pragma dont_inline on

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
