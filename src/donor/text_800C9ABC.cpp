#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"
#include "sdk/msl/msl_c/string_strlen.h"

extern "C" void* fn_800C9ABC(void*, void*, void*);
struct IteratorTag {};
extern "C" void fn_800CA728(void* strRec, void* first, void* last, void*, IteratorTag);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80270350[];

#pragma dont_inline off

static inline IteratorTag iteratorCategory(void) {
    IteratorTag tag;

    return tag;
}

extern "C" void* fn_800C9ABC(void* dest, void* str, void* allocator) {
    u32 len;

    *(s32*)((u8*)dest + 0x4) = 0;
    len = strlen((const char*)str);
    if (len > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x114);
        fn_8022CF78();
    }
    fn_800CA728(dest, str, (u8*)str + len, allocator, iteratorCategory());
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
