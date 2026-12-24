#include <dolphin/types.h>
#include "game/record/point_light_node.h"
#include "game/record/light_record.h"
#include "game/effect/effect_resident_watcher.h"
#include "game/model/GCamera.h"
#include "game/script/node_system.h"

extern "C" {

extern "C" void fn_8000A388(u32, void (*)(void*, void*), void*);
#include "game/alloc.h"

extern u8 lbl_80285BB0[];

struct FadeVec {
    f32 x, y, z;
};
struct FadeRgba {
    u8 r, g, b, a;
};

static inline s32 pointLightSlotFree(void) {
    u8 slots[8];
    s32 slot;

    slots[0] = 0;
    slots[1] = 0;
    slots[2] = 0;
    slots[3] = 0;
    slots[4] = 0;
    slots[5] = 0;
    slots[6] = 0;
    slots[7] = 0;
    fn_8000A388((u32)lbl_80285BB0, fn_80055DB0, slots);
    for (slot = 4; slot < 8; slot++) {
        if (!slots[slot]) {
            return slot;
        }
    }
    return -1;
}

static inline u8* pointLightNodeBuild(const FadeVec* pos, const FadeRgba* colour, u32 prio, f32 radius, s32 slot, u8 kind, s16 timer) {
    PointLightNode* node;
    LightRecord* light;

    node = (PointLightNode*)fn_8000CAF0(lbl_80285BB0, prio);
    FadeRgba tint = *colour;
    FadeVec at = *pos;
    node->slot = slot;
    node->kind = kind;
    *(FadeVec*)&node->position[0] = at;
    node->radius = radius;
    *(FadeRgba*)&node->colour[0] = tint;
    node->counter = 0;
    node->step = 1;
    *(void**)&node->light = fn_80067440(slot);
    fn_80067304((LightRecord*)node->light);
    light = (LightRecord*)(node->light);
    *(FadeVec*)&light->at[0] = at;
    *(f32*)(node->light + 0x20) = radius;
    node->duration = timer;
    return (u8*)node;
}

void* fn_80055DC0(const FadeVec* pos, const FadeRgba* colour, u32 prio, f32 radius) {
    s32 slot = pointLightSlotFree();

    if (slot < 0) {
        return 0;
    }
    if (prio == 0) {
        prio = 3;
    }
    return pointLightNodeBuild(pos, colour, prio, radius, slot, 1, 0xa);
}

void* fn_80055FB4(const FadeVec* pos, const FadeRgba* colour, u32 prio, f32 radius) {
    s32 slot = pointLightSlotFree();

    if (slot < 0) {
        return 0;
    }
    if (prio == 0) {
        prio = 3;
    }
    return pointLightNodeBuild(pos, colour, prio, radius, slot, 0, 0x14);
}

}
