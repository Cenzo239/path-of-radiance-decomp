#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/string_vector_fields.h"

extern "C" void fn_800CA91C(void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

#pragma dont_inline on

extern "C" void fn_800CA91C(void* vector) {
    u8* base = ((StringVectorFields*)vector)->items;
    u8* p = base + ((StringVectorFields*)vector)->count * 0xc;
    while (p > base) {
        p -= 0xc;
        if (p == 0)
            continue;
        if (((StrRec*)p)->data != 0)
            gameFree(((StrRec*)p)->data);
    }
    ((StringVectorFields*)vector)->count = 0;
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
