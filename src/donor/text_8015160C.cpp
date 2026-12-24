#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_placement_fields.h"
#include "game/record/map_unit_effect_node.h"
#include "game/record/actor_node.h"
#include "game/effect/effect_list.h"
#include "game/class/scene_placement.h"

struct Point {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" s32 fn_8005F84C(void* node, s32 a, s32 b);
extern "C" s32 fn_8005F9B8(void* node, void* id);
#include "game/alloc.h"

#pragma dont_inline off

static inline s32 sceneCameraSettleBody(MapUnitEffectNode* self) {
    ScenePlacementFields* cam;
    Point place;
    s32 frames;
    ActorNode* shot;

    place.z = 0.0f;
    place.y = 0.0f;
    place.x = 0.0f;
    cam = (ScenePlacementFields*)(*(u8**)(self->state + 0x4c));
    shot = (ActorNode*)(*(u8**)(self->state + 0x5c));
    ((NamedEffectSub*)cam)->stepMove();
    if (shot != 0 && (u8)fn_8005F9B8(shot, (void*)0x11) != 0) {
        place.x = cam->x;
        place.y = cam->y;
        place.z = cam->z;
        cam->x = cam->offset[0];
        cam->y = 0.0f;
        cam->z = cam->offset[2];
        cam->offset[0] = place.x;
        cam->offset[1] = place.y;
        cam->offset[2] = place.z;
    }
    if (shot != 0 && (u8)fn_8005F9B8(shot, (void*)0x12) != 0) {
        frames = fn_8005F84C(shot, (s32)shot->frame, 0x13);
        if (frames > 0) {
            s32 delay = (s32)((f32)(s32)frames - shot->frame);
            place.x = cam->offset[0];
            place.y = 0.0f;
            place.z = cam->offset[2];
            ((NamedEffectSub*)cam)->moveToInFrames(place, delay);
        }
    }
    fn_800536B0(self, cam->x, cam->y, cam->z);
    *(f32*)(self->state + 0x18) = cam->scaleX;
    *(f32*)(self->state + 0x20) = cam->rotX;
    *(f32*)(self->state + 0x24) = cam->rotY;
    return 0;
}

extern "C" s32 fn_8015160C(MapUnitEffectNode* self) {
    return sceneCameraSettleBody(self);
}

#pragma dont_inline on
