#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_placement_fields.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/str_dtor.h"

extern "C" void fn_800E8A88(void*, f32);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/scene_camera_track_fields.h"
extern "C" void __destroy_arr(void* block, void* dtor, u32 size, u32 n);

extern u8 lbl_8028DED0[];
extern u8 lbl_8028E2B0[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline void* dt_80297E80(ScenePlacementFields* scenePlacementFields) {
    if (scenePlacementFields != 0) {
        scenePlacementFields->vtable = (void*)lbl_8028DED0;
        fn_800DF724(scenePlacementFields, 0);
    }
    return scenePlacementFields;
}

extern "C" void* fn_800E89EC(ScenePlacementFields* scenePlacement, s16 freeFlag) {
    if (scenePlacement != 0) {
        scenePlacement->vtable = (void*)lbl_8028E2B0;
        __destroy_arr((u8*)&scenePlacement->offset[2], fn_800C9A60, 0xc, 3);
        fn_800C9A60((u8*)&scenePlacement->effectNode, -1);
        dt_80297E80(scenePlacement);
        if ((s16)freeFlag > 0)
            gameFree(scenePlacement);
    }
    return scenePlacement;
}
#pragma dont_inline on

extern "C" void fn_800E8A88(void* track, f32 strength) {
    ((SceneCameraTrackFields*)track)->shakeDecay = (-0.0599999987f) * strength;
    ((SceneCameraTrackFields*)track)->shakeFrames = 0x3c;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
