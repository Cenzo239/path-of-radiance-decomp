#pragma force_active on
#include <dolphin/types.h>
#include "sdk/msl/msl_c/abort_exit.h"

extern "C" void fn_800CA7F4(void*, u32, s32);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void* memcpy(void*, const void*, u32);
#include "game/alloc.h"
#include "game/record/str_rec.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80366E43;

extern u8 lbl_80270350[];

#pragma dont_inline off

static inline u32 strRecommend(u32 capacity) {
    return capacity + 3 - capacity % 4;
}

#pragma opt_common_subs off
extern "C" void fn_800CA7F4(void* strRec, u32 capacity, s32 exact) {
    u32 least;
    void* buf;
    u32 cap;

    if (capacity > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x171);
        fn_8022CF78();
    }
    if (capacity > ((StrRec*)strRec)->cap) {
        u32* pick;

        least = 3;
        if (((StrRec*)strRec)->cap < 3) {
            pick = &least;
        } else {
            pick = (u32*)((u8*)&((StrRec*)strRec)->cap);
        }
        cap = *pick;
        while (cap < capacity) {
            cap = strRecommend(cap * 2);
        }
        buf = gameAlloc(cap + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x7c);
            fn_8022CF78();
        }
        if (((StrRec*)strRec)->data != 0) {
            if ((u8)exact != 0) {
                memcpy(buf, ((StrRec*)strRec)->data, *(u32*)strRec);
            }
            gameFree(((StrRec*)strRec)->data);
        }
        ((StrRec*)strRec)->data = buf;
        ((StrRec*)strRec)->cap = cap;
    }
    if (((StrRec*)strRec)->data != 0) {
        (*(u8**)&((StrRec*)strRec)->data)[capacity] = lbl_80366E43;
    }
    *(u32*)strRec = capacity;
}
#pragma opt_common_subs reset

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
