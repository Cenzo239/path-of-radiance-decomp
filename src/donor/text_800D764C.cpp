#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_class_find.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/str_data.h"
#include "game/class/ptr_vector_pane.h"

extern "C" void* fn_800D764C(void*, void*, void*, void*, void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#include "game/record/board_window_fields.h"

extern u8 lbl_80271010[];
extern u8 lbl_8028DDC8[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void* fn_800D764C(void* window, void* pane, void* x, void* y, void* resource,
                             void* name) {
    u8* p;
    s32 i;

    ((BoardWindowFields*)window)->vtable = (void*)lbl_8028DDC8;
    fn_800E8154(pane, resource);
    ((BoardWindowFields*)window)->layout =
        (u8*)((SceneRowPane*)pane)->findFirst(lbl_80271010, fn_800C93EC(name));
    ((SceneSubObject*)((BoardWindowFields*)window)->layout)->setPosition(x, y);
    ((BoardWindowFields*)window)->cursorY = 0;
    ((BoardWindowFields*)window)->cursorX = 0;
    ((BoardWindowFields*)window)->shown = fn_800DF6A8(((BoardWindowFields*)window)->layout);
    for (i = 0; i < 16; i++) {
        s32 j;
        p = (u8*)window + i * 0x40;
        for (j = 0; j < 16; j++) {
            ((u32*)(p + 0x14))[j] = 0;
        }
    }
    ((BoardWindowFields*)window)->focus = 0;
    ((BoardWindowFields*)window)->confirm = 0;
    ((BoardWindowFields*)window)->cancel = 0;
    ((BoardWindowFields*)window)->pressing = 0;
    return window;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
