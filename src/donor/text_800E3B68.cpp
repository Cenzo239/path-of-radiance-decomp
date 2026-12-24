#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/window_effect_dtor.h"
#include "game/system/str_dtor.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/scene_button_fields.h"

extern u8 lbl_8028E0E8[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void* fn_800E3B68(SceneButtonFields* button, s16 freeFlag) {
    if (button != 0) {
        button->vtable = (void*)lbl_8028E0E8;
        fn_800C9A60((u8*)button + 0xac, -1);
        fn_800E45EC(button, 0);
        if ((s16)freeFlag > 0)
            gameFree(button);
    }
    return button;
}

extern "C" void fn_800E3BD8(SceneButtonFields* sceneButton, s32 mouseX, s32 mouseY) {
    sceneButton->startX = mouseX + (sceneButton->originX - sceneButton->pressX);
    sceneButton->startY = mouseY + (sceneButton->originY - sceneButton->pressY);
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
