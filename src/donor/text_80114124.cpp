#include <dolphin/types.h>
#include "game/record/battle_actor_fields.h"
#include "game/battle/scene_actor.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/str_data.h"
#include "game/sound/sound_cue_manager.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "sdk/dolphin/mtx/vec_distance.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" int strlen(const char*);
#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/version.h"
#include "game/record/battle_anim_settings.h"
extern "C" s32 fn_800C9400(void*, s32, u32, void*, s32);
extern "C" void fn_800C9758(void*, void*, s32, s32);

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
    static void operator delete(void* block) { gameFree(block); }
};
extern "C" GameString fn_800CB8A4(void* base, const GameString& suffix);
extern "C" s32 fn_800DDC04(void* scene, const GameString& name);
extern "C" GameString fn_800CB90C(void* base, void* suffix);
extern "C" GameString fn_800CBF24(void* actorName, const GameString& suffix);
extern "C" s32 fn_800DDAA4(void* scene, const GameString& name);
extern "C" GameString fn_801134EC(void* self, const GameString& suffix);

static inline void strSet(void* dst, const GameString& src) { fn_800C9758(dst, (void*)&src, 0, -1); }
extern "C" void* fn_80151D50(void*, void*, const GameString&, const GameString&, Vec3, Vec3, s32);
extern "C" void* fn_801992F8(void*);
extern "C" s32 fn_80199310(void*);
extern "C" void PSVECAdd(void*, void*, void*);
extern "C" void PSVECScale(void*, void*, f32);

extern u32 lbl_80368278;

extern const u8 lbl_80273DF8[];

extern "C" void fn_80113298(void* battleActor, void* animName, s32 blendFrames, s32 loop, s32 compensateRoot);
#pragma opt_common_subs off
#pragma dont_inline on
#pragma push
#pragma dont_inline off

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

#pragma opt_common_subs reset

struct PosVec : Vec3 {
    PosVec() { x = y = z = 0.0f; }
    PosVec& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    ~PosVec() {}
    static void operator delete(void* block) { gameFree(block); }
};

static inline f32 distBetween(void* self, void* other) {
    PosVec selfPos;
    PosVec otherPos;
    Vec3 from;
    Vec3 to;
    from = selfPos = ((BattleActor*)self)->lookTarget(false);
    to = otherPos = ((BattleActor*)other)->lookTarget(false);
    return PSVECDistance((const f32*)&from, (const f32*)&to);
}

static inline f32 distToTarget(void* self, void* other) {
    if (other == 0) return 0.0f;
    return distBetween(self, other);
}

static inline u32 hasNamedClip(BattleActorFields* self, u8* suffix) {
    return (fn_800DDC04(self->scene, fn_800CB8A4((u8*)self->prefix, GameString(suffix))) != 0) ? 1 : 0;
}

static inline f32 besideTargetX(u8* self, f32 reach) {
    Vec3 delta;
    Vec3 push;
    f32 mine = ((BattleActor*)self)->lookTarget(false).x;
    f32 theirs = ((BattleActor*)((BattleActorFields*)self)->followed)->lookTarget(false).x;
    f32 back = mine - ((BattleActorFields*)self)->base.x;
    delta.y = 0.0f;
    delta.z = 0.0f;
    delta.x = theirs - back;
    push.x = -((BattleActorFields*)self)->base.facing[0];
    push.y = 0.0f;
    push.z = 0.0f;
    PSVECScale(&push, &push, ((BattleActorFields*)self)->reach * reach);
    PSVECAdd(&delta, &push, &delta);
    return delta.x;
}

static inline void cameraFollowPoint(u8* self, Vec3& out, f32 reach) {
    f32 z;
    f32 y;
    f32 x;
    if (((BattleActorFields*)self)->followed == 0) {
        x = ((BattleActorFields*)self)->base.x;
        y = 0.0f;
        z = ((BattleActorFields*)self)->base.z;
    } else {
        x = besideTargetX(self, reach);
        y = 0.0f;
        z = 0.0f;
    }
    out.x = x;
    out.y = y;
    out.z = z;
}

#pragma opt_common_subs off
#pragma dont_inline off

static inline void attachWeaponToHand(BattleActorFields* self) {
    s32 missing;
    if (self->weapon != 0) {
        s32 mode = fn_80199310(self->weapon);
        fn_800DF670(self->weapon);
        if (mode == 3) {
            fn_800E4FE8(self->weapon, self, (u8*)lbl_80273DF8 + BY_VERSION(0x1bf, 0xEE));
        } else {
            fn_800E4FE8(self->weapon, self, (u8*)lbl_80273DF8 + BY_VERSION(0x1c6, 0xF5));
        }
        strSet((u8*)self->prefix, fn_800CBF24(((void*)fn_801992F8(self->weapon)), GameString((u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC))));
    }

    missing = (s32)((u32)__cntlzw(fn_800DDAA4(self->scene, fn_800CB90C((u8*)self->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)))) >> 5);
    if ((u8)missing != 0) {
        self->noRunClip = 1;
    }
}

extern "C" void fn_80114124(u8* self, s32 useDodgeClip) {
    u32 name[3];
    Vec3 aim;
    Vec3 here;
    void* other;
    f32 gap;
    f32 limit;

    name[1] = 0;
    name[0] = 0;
    name[2] = 0;
    name[1] = 0;

    here = ((SceneActor*)self)->lookTarget(false);
    fn_800C96F8(self + 0x16c, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));

    attachWeaponToHand((BattleActorFields*)self);

    strSet(name, fn_801134EC(self, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444))));

    if (useDodgeClip != 0) {
        if ((u8)hasNamedClip((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x56e, 0x49D)) != 0) {
            goto placed;
        }
    }
    fn_800C96F8(self + 0x16c, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));

placed:
    fn_80113298(self, fn_800C93EC(name), ((BattleActorFields*)self)->blendFrames, 0, 1);
    if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x56e, 0x49D))) == 0) {
        fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                    strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    } else {
        fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444),
                    strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444))));
    }

    other = ((BattleActorFields*)self)->followed;
    aim.z = 0.0f;
    aim.y = 0.0f;
    aim.x = 0.0f;
    gap = distToTarget(self, other);

    limit = ((BattleAnimSettings*)lbl_80368278)->avoidScale;
    if (gap < ((BattleActorFields*)self)->reach * limit) {
        cameraFollowPoint(self, aim, limit);
        ((SceneActor*)self)->moveTo(aim, ((BattleAnimSettings*)lbl_80368278)->avoidSpeed,
                               0.0f);
    }

    ((BattleActorFields*)self)->attackSwing = 0;
    fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x578, 0x4A7), 100, here.x, here.y, here.z);
    ((BattleActorFields*)self)->noRunClip = 1;
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset

#pragma opt_common_subs reset
