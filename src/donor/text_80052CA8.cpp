#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_unit_shoot_node.h"
#include "game/record/map_unit_effect_node.h"
#include "game/record/map_effect_state.h"
#include "game/record/actor_node.h"
#include "game/effectpos.h"
extern "C" {

extern "C" void*  fn_8000CAF0(void*, s32);

#include "game/alloc.h"
#include "game/unit_record.h"

extern u8  lbl_802CA518[];

extern "C" float  fn_80023430(void*, float, float);

extern u8     lbl_802859E0[];

extern "C" void*  fn_8000CAF0(void*, s32);
extern "C" s32    fn_8005F84C(void*, s32, s32);

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit);

static inline u8* effectFocusUnit(MapUnitEffectNode* self) {
    u8* unit;
    if ((*(u32*)(self->state + 8) & 0x20000000) && *(u8**)(self->state + 0x34)) {
        unit = *(u8**)(self->state + 0x34);
    } else {
        unit = *(u8**)(self->state + 0x30);
    }
    return unit;
}

static inline EffVec effectPosOf(MapUnitEffectNode* self) {
    EffVec v;
    v = *(EffVec*)(self->state + 0xc);
    return v;
}

static inline void unitSquareTopTo(EffVec& v, Unit* unit) {
    v.x = 0.5f + (f32)unit->col;
    v.y = 0.5f + (f32)unit->row;
    v.z = -0.05f + fn_80023430(lbl_802CA518, (f32)unit->col,
                                          (f32)unit->row);
}

static inline void followerLaunch(u8* self, const EffVec& from, const EffVec& to, f32 t) {
    if (t < 0.0f) {
        return;
    }
    MapUnitShootNode* follower = (MapUnitShootNode*)((u8*)fn_8000CAF0(lbl_802859E0, (s32)self));
    *(EffVec*)&follower->from[0] = from;
    *(EffVec*)&follower->to[0] = to;
    follower->effect = self;
    follower->duration = t;
}

void fn_80052CA8(MapUnitEffectNode* self) {
    MapEffectState* fx = (MapEffectState*)(self->state);
    u8* unit;
    ActorNode* node;
    f32 t;
    if (fx->targetUnit == 0 || fx->sourceUnit == 0) {
        return;
    }
    fx->flags ^= 0x20000000;
    unit = effectFocusUnit(self);
    EffVec target;
    unitSquareTopTo(target, (Unit*)unit);
    node = (ActorNode*)(*(u8**)(self->state + 0x5c));
    if (node == 0) {
        return;
    }
    t = (f32)fn_8005F84C(node, (s32)node->frame, 0x13);
    if (t < 0.0f) {
        return;
    }
    t = t - node->frame;
    EffVec to = target;
    EffVec from = effectPosOf(self);
    followerLaunch((u8*)self, from, to, t);
}

}
