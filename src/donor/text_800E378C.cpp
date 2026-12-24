#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_sprite_effect_fields.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/str_data.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern u8 lbl_8028E0C8[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" s32 fn_800E378C(void* effect, void* name) {
    fn_8006EEFC(&((SceneSpriteEffectFields*)effect)->sheet, fn_800C93EC(name));
    return 1;
}

extern "C" void* fn_800E37CC(SceneSpriteEffectFields* effect, s16 freeFlag) {
    if (effect != 0) {
        effect->base.vtable = (void*)lbl_8028E0C8;
        fn_8006EDA0(&effect->sheet);
        fn_800DF724(effect, 0);
        if ((s16)freeFlag > 0)
            gameFree(effect);
    }
    return effect;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
