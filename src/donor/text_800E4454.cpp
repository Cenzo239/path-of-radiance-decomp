#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_effect_node.h"
#include "game/system/str_dtor.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "game/class/ptr_vector_pane.h"
#include "game/record/str_rec.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern "C" void* fn_800E4454(void*, void*);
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

#define CHILDREN (((SceneButtonFields*)self)->children)
#define CHILD_COUNT (CHILDREN != 0 ? ((PtrVectorFields*)CHILDREN)->count : 0)

extern "C" void* fn_800E4454(void* self, void* childName) {
    u8 name[12];
    void* item;
    u8 hit;
    s32 i;

    if (CHILDREN == 0) {
        goto missing;
    }
    for (i = 0; i < CHILD_COUNT; i++) {
        if (i < CHILD_COUNT) {
            item = ((PtrVectorPane*)CHILDREN)->at(i);
        } else {
            item = 0;
        }
        fn_800DF6DC(name, item);
        hit = 0;
        if (*(u32*)name == *(u32*)childName) {
            if (fn_800C9400(name, 0, *(u32*)name, ((StrRec*)childName)->data, *(u32*)childName) == 0) {
                hit = 1;
            }
        }
        fn_800C9A60(name, -1);
        if (hit) {
            return item;
        }
    }
missing:
    return 0;
}
#undef CHILD_COUNT
#undef CHILDREN

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
