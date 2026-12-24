#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_unit_shoot_node.h"
#include "game/record/map_unit_effect_node.h"
#include "game/record/map_effect_state.h"
#include "game/record/actor_node.h"
#include "game/effectpos.h"
#include "game/camera/camera_lock.h"
#include "game/menu/menu_node_and_item_default_virtuals.h"
#include "game/map/map_light_step.h"
extern "C" {

extern "C" void*  fn_8000CAF0(void*, s32);

#include "game/alloc.h"
#include "game/unit_record.h"

extern "C" void   fn_80019384(void*, u32);
extern "C" u8     fn_8005F9B8(void*, s32);

extern u8  lbl_802CA518[];

extern "C" float  fn_80023430(void*, float, float);

extern u8     lbl_802859E0[];

extern "C" void*  fn_8000CAF0(void*, s32);
extern "C" s32    fn_8005F84C(void*, s32, s32);

extern u32    lbl_80367240;

extern "C" u8     fn_8005F7F0(void*);
extern "C" u16 fn_8005F92C(void*, void*);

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

static inline void followerLaunch(u8* self, EffVec from, EffVec to, f32 t) {
    if (t < 0.0f) {
        return;
    }
    MapUnitShootNode* follower = (MapUnitShootNode*)((u8*)fn_8000CAF0(lbl_802859E0, (s32)self));
    *(EffVec*)&follower->from[0] = from;
    *(EffVec*)&follower->to[0] = to;
    follower->effect = self;
    follower->duration = t;
}

static inline void effectSwapUnit(MapUnitEffectNode* self, EffVec& square) {
    MapEffectState* fx = (MapEffectState*)(self->state);
    u8* unit;
    ActorNode* node;
    f32 t;
    if (fx->targetUnit == 0 || fx->sourceUnit == 0) {
        return;
    }
    fx->flags ^= 0x20000000;
    unit = effectFocusUnit(self);
    unitSquareTopTo(square, (Unit*)unit);
    node = (ActorNode*)(*(u8**)(self->state + 0x5c));
    if (node == 0) {
        return;
    }
    t = (f32)fn_8005F84C(node, (s32)node->frame, 0x13);
    if (t < 0.0f) {
        return;
    }
    t = t - node->frame;
    EffVec to = square;
    EffVec from = effectPosOf(self);
    followerLaunch((u8*)self, from, to, t);
}

void fn_80054C14(MapUnitEffectNode* self) {
    void* node;
    EffVec square;
    node = *(void**)(self->state + 0x5c);
    if (!fn_8005F7F0(node)) {
        return;
    }
    u16 events[] = {9, 10, 11, 31, 30, 32, 33, 34, 35, 36, 37, 38, 39, 0xffff};
    switch ((u16)fn_8005F92C(node, events)) {
    case 10:
        fn_8018CFA4((void*)(0xf), 6, (void*)(2), 1, self);
        break;
    case 9:
        fn_8018CFA4((void*)(0x1e), 6, (void*)(2), 1, self);
        break;
    case 11:
        fn_8018CFA4((void*)(0x3c), 6, (void*)(2), 1, self);
        break;
    case 31:
        fn_8018CFA4((void*)(0xf), 6, (void*)(0), 1, self);
        break;
    case 30:
        fn_8018CFA4((void*)(0x1e), 6, (void*)(0), 1, self);
        break;
    case 32:
        fn_8018CFA4((void*)(0x3c), 6, (void*)(0), 1, self);
        break;
    case 33:
        fn_8018CF08();
        break;
    case 34:
        fn_8018CF48(-0xf);
        break;
    case 35:
        fn_8018CF48(-0x7);
        break;
    case 36:
        fn_8018CF48(-0x1e);
        break;
    case 37:
        fn_8018CF48(0xf);
        break;
    case 38:
        fn_8018CF48(0x7);
        break;
    case 39:
        fn_8018CF48(0x1e);
        break;
    }
    if (fn_8005F9B8(node, 0x11)) {
        *(u32*)(self->state + 8) ^= 0x20000000;
        effectAimBetweenUnits((u8*)self);
    }
    if (fn_8005F9B8(node, 0x12)) {
        effectSwapUnit(self, square);
    }
    if (fn_8005F9B8(node, 0xf)) {
        fn_80019384(fn_80018ADC(), 0);
    }
    if (fn_8005F9B8(node, 0x10)) {
        fn_80019384(fn_80018ADC(), 1);
    }
    if (fn_8005F9B8(node, 0x2f)) {
        fn_80025624((PadRecord*)lbl_80367240, 8);
    }
    if (fn_8005F9B8(node, 0x30)) {
        fn_80025624((PadRecord*)lbl_80367240, 0x10);
    }
}

}
