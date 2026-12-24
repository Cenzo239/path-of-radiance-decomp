#pragma force_active on
#include <dolphin/types.h>
#include "game/battle/scene_class_find.h"
#include "game/battle/sub_object_update.h"
#include "game/battle/window_effect_dtor.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width, s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern f32 lbl_80369F70;

extern u8 lbl_802723E8[];
extern u8 lbl_8028E250[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width,
                            s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);

extern "C" void* fn_800E86A4(SceneButtonFields* self, s16 freeFlag) {
    if (self != 0) {
        self->vtable = (void*)lbl_8028E250;
        fn_800C9A60((u8*)self + 0xac, -1);
        fn_800E45EC(self, 0);
        if ((s16)freeFlag > 0)
            gameFree(self);
    }
    return self;
}

extern "C" void fn_800E8714(void* self, void* drawArg) {
    void* label;
    s32 shiftX;
    s32 shiftY;
    s32 mode;

    shiftX = 0;
    shiftY = 0;
    mode = 0;
    if (((SceneButtonFields*)self)->pressed != 0) {
        mode = 1;
        shiftY = 2;
        shiftX = 2;
    }
    ((SceneButton*)self)
        ->drawText(((SceneButtonFields*)self)->x + ((SceneButtonFields*)self)->captionX + shiftX,
               ((SceneButtonFields*)self)->y + ((SceneButtonFields*)self)->captionY + shiftY, (u8*)self + 0xac, 1, 0xff,
               lbl_80369F70);
    {
        void* font = *(void**)self;
        u8 name[12];
        u8 slot[4];
        fn_800C9ABC(name, lbl_802723E8, slot);
        label = fn_800E7FB4(font, name);
        fn_800C9A60(name, -1);
    }
    if (((SceneButtonFields*)self)->active != 0) {
        fn_800E3040(label, drawArg, mode, ((SceneButtonFields*)self)->x, ((SceneButtonFields*)self)->y,
                    ((SceneButtonFields*)self)->layer, ((SceneButtonFields*)self)->width, ((SceneButtonFields*)self)->height, 0,
                    0xff, 0xff, 0xff, 0);
    } else {
        fn_800E3040(label, drawArg, mode, ((SceneButtonFields*)self)->x, ((SceneButtonFields*)self)->y,
                    ((SceneButtonFields*)self)->layer, ((SceneButtonFields*)self)->width, ((SceneButtonFields*)self)->height, 0xff,
                    0xff, 0xff, 0xff, 0);
    }
}

extern "C" void fn_800E8888(SceneButtonFields* self) {
    fn_800E43EC(self);
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
