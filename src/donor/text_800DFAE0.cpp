#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_effect_base_fields.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/scene_layer_id.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_data.h"
#include "game/system/str_assign_range.h"

extern "C" void* fn_800DFAE0(u8*, void*, void*, void*, void*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"

extern u8 lbl_80271A30[];
extern u8 lbl_8028DFC8[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void* fn_800DFAE0(u8* effect, void* owner, void* kind, void* label, void* name) {
    SceneEffectBaseFields* self = (SceneEffectBaseFields*)effect;

    self->vtable = (void*)lbl_8028DFC8;
    *(u32*)(self->className + 0x0) = 0;
    *(u32*)(self->className + 0x4) = 0;
    *(u32*)(self->className + 0x8) = 0;
    *(u32*)(self->className + 0x4) = 0;
    *(u32*)(self->name + 0x0) = 0;
    *(u32*)(self->name + 0x4) = 0;
    *(u32*)(self->name + 0x8) = 0;
    *(u32*)(self->name + 0x4) = 0;
    *(u32*)(self->layerName + 0x0) = 0;
    *(u32*)(self->layerName + 0x4) = 0;
    *(u32*)(self->layerName + 0x8) = 0;
    *(u32*)(self->layerName + 0x4) = 0;
    self->owner = owner;
    fn_800C9758(self->className, kind, 0, -1);
    fn_800C9758(self->name, label, 0, -1);
    fn_800C9758(self->layerName, name, 0, -1);
    self->sortKey = 0;
    self->shown = 1;
    self->active = 1;
    self->layer =
        ((SceneRowPane*)self->owner)->findFirst((u8*)lbl_80271A30 + 0x1f, fn_800C93EC(self->layerName));
    if (self->layer != 0) {
        self->sortKey = fn_800DC018((SceneMapCursorFields*)self->layer);
    } else {
        u32 len = strlen((char*)lbl_80271A30);
        fn_800C96F8(self->layerName, lbl_80271A30, len);
        self->sortKey = 0;
    }
    return effect;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));
