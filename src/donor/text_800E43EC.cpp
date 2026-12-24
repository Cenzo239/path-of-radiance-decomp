#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_button_fields.h"

extern "C" void fn_800E43EC(SceneButtonFields* sceneButton);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

struct SizeXY {
    SizeXY() {}
    s32 x;
    s32 y;
};

extern "C" void fn_800E43EC(SceneButtonFields* sceneButton) {
    void* obj = sceneButton->parent;
    if (obj == 0)
        return;
    const SizeXY& sz = ((ScenePanel*)obj)->getPosition();
    s32 w = sz.x;
    s32 h = sz.y;
    sceneButton->x = (s32)sceneButton->startX + w;
    sceneButton->y = (s32)sceneButton->startY + h;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
