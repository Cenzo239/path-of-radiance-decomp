#include <dolphin/types.h>
#include "game/record/board_window_fields.h"
#include "game/battle/child_find_by_name.h"
#include "game/system/str_dtor.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"

extern "C" void* fn_800D75FC(void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

struct ScopedStr {

    void operator delete(void* block) { gameFree(block); }
    u8 body[0xc];
    ScopedStr(void* src) { fn_800C9B6C(body, src); }
    ~ScopedStr() { fn_800C9A60(body, -1); }
};

extern "C" void* fn_800D75FC(void* window, void* childName) {
    ScopedStr name(childName);
    return fn_800E4454(((BoardWindowFields*)window)->layout, name.body);
}
#pragma dont_inline on

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
