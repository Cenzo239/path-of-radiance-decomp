#include <dolphin/types.h>
#include "game/record/battle_actor_fields.h"
#include "game/battle/scene_children_update_and_camera_shakes.h"
#include "game/battle/scene_effect_node.h"
#include "game/effect/effect_owner_flags.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "sdk/dolphin/mtx/vec_normalize_mag.h"

#pragma opt_common_subs off
#pragma defer_codegen on

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_80111740(void*);

extern "C" int strlen(const char*);
#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/class/ptr_vector_pane.h"
#include "game/unit_record.h"
#include "game/version.h"
#include "game/record/battle_anim_settings.h"
extern "C" s32 fn_800C9400(void*, s32, u32, void*, s32);
extern "C" void fn_800C9758(void*, void*, s32, s32);
extern "C" void fn_800DB67C(void*, Vec3, s32);
extern "C" Vec3 fn_800DBB74(void*);
extern "C" Vec3 fn_800E4E7C(void*, void*);
extern "C" void fn_800E4FE8(void*, void*, void*);
extern "C" s32 fn_800E5200(void*, s32, s32);
extern "C" u8 fn_800E5248(void*, s32);
extern "C" void fn_80111AE8(void* battleActor, u32* animName, u8 start);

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
extern "C" GameString fn_800CB90C(void* base, void* suffix);
extern "C" GameString fn_800CBF24(void* actorName, const GameString& suffix);
extern "C" s32 fn_800DDAA4(void* scene, const GameString& name);

static inline void strSet(void* dst, const GameString& src) { fn_800C9758(dst, (void*)&src, 0, -1); }
extern "C" void* fn_80151D50(void*, void*, const GameString&, const GameString&, Vec3, Vec3, s32);
extern "C" void* fn_801992F8(void*);
extern "C" s32 fn_80199310(void*);
extern "C" void PSVECAdd(void*, void*, void*);
extern "C" void PSVECScale(void*, void*, f32);

extern u32 lbl_80368278;

extern const u8 lbl_80273DF8[];

#pragma dont_inline on

static inline void strAssignC(void* str, u8* text) {
    fn_800C96F8(str, text, strlen((const char*)text));
}

static inline s32 strCompareC(u32* str, u8* text) {
    s32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], text, n);
}

struct StrObj {
    u32 w[3];
    StrObj() {
        w[1] = 0;
        w[0] = 0;
        w[2] = 0;
        w[1] = 0;
    }
    ~StrObj() { fn_800C9A60(w, -1); }
};

struct PosVec : Vec3 {
    PosVec() { x = y = z = 0.0f; }
    PosVec& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    ~PosVec() {}
    static void operator delete(void* block) { gameFree(block); }
};

static inline f32 besideTargetX(u8* self, f32 reach) {
    Vec3 delta;
    Vec3 push;
    f32 mine = ((BattleActor*)self)->lookTarget(false).x;
    delta.x = ((BattleActor*)((BattleActorFields*)self)->followed)->lookTarget(false).x - (mine - ((BattleActorFields*)self)->base.x);
    delta.y = 0.0f;
    delta.z = 0.0f;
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

static inline void aimBesideTarget(u8* self, Vec3& aim, f32 lift) {
    Vec3 base;
    Vec3 rot;
    Vec3 push;
    f32 sx = ((BattleActor*)self)->lookTarget(false).x;
    ((BattleActor*)((BattleActorFields*)self)->followed)->lookTarget(false);
    base.x = sx;
    base.y = 0.0f;
    base.z = 0.0f;
    push.x = -((BattleActorFields*)self)->base.facing[0];
    push.y = 0.0f;
    push.z = 0.0f;
    PSVECNormalize((f32*)&push, (f32*)&push);
    PSVECScale(&push, &push, lift);
    PSVECAdd(&base, &push, &rot);
    aim.x = rot.x;
    aim.y = 0.0f;
    aim.z = 0.0f;
}

static inline void attachToCarrier(BattleActorFields* self) {
    s32 missing;
    if (self->weapon != 0) {
        s32 kind = fn_80199310(self->weapon);
        fn_800DF670(self->weapon);
        if (kind == 3) {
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

static inline void aimBesideFollowed(u8* self, Vec3& aim, f32 lift) { aimBesideTarget((u8*)((BattleActorFields*)self)->followed, aim, lift); }

static inline void mountKindEffect(BattleActorFields* self, u8* first, u8* second, u8* third) {
    {
        StrObj name;

        switch (self->groundKind) {
        case 1:
            strAssignC(name.w, first);
            break;
        case 2:
            strAssignC(name.w, second);
            break;
        case 3:
            strAssignC(name.w, third);
            break;
        default:
            goto none;
        }
        fn_80111AE8(self, name.w, 1);
    }
none:;
}

#pragma dont_inline off

extern "C" void fn_80111AE8(void* battleActor, u32* animName, u8 start) {
    Vec3 pos;
    u8* o;

    pos.z = 0.0f;
    pos.y = 0.0f;
    pos.x = 0.0f;
    if (strCompareC(animName, (u8*)lbl_80273DF8 + BY_VERSION(0x11f, 0x4E)) != 0) {
        pos = ((SceneActor*)battleActor)->lookTarget(0);
        pos.y = 0.0f;
        (o = (u8*)gameAlloc(0xc8)) != 0 &&
            (o = (u8*)fn_80151D50(o, ((BattleActorFields*)battleActor)->base.owner,
                                  GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                  *(GameString*)animName, pos, fn_800DBB74(battleActor), 0));
        ((NamedEffectSub*)o)->setScale(((BattleAnimSettings*)lbl_80368278)->footEffScale[0],
                            ((BattleAnimSettings*)lbl_80368278)->footEffScale[1],
                            ((BattleAnimSettings*)lbl_80368278)->footEffScale[2]);
        if (start != 0) {
            fn_80151894((ScenePlacementFields*)o);
        }
        ((SceneRowPane*)((BattleActorFields*)battleActor)->base.owner)->append(o);
    }
}
#pragma dont_inline on

extern "C" void fn_80111740(void* battleActor) {
    u32 str[3];

    str[1] = 0;
    str[0] = 0;
    str[2] = 0;
    str[1] = 0;

    if (strCompareC((u32*)((u8*)battleActor + 0xb0), (u8*)lbl_80273DF8 + BY_VERSION(0x1da, 0x109)) == 0 ||
        strCompareC((u32*)((u8*)battleActor + 0xb0), (u8*)lbl_80273DF8 + BY_VERSION(0x1df, 0x10E)) == 0 ||
        strCompareC((u32*)((u8*)battleActor + 0xb0), (u8*)lbl_80273DF8 + BY_VERSION(0x1e4, 0x113)) == 0 ||
        strCompareC((u32*)((u8*)battleActor + 0xb0), (u8*)lbl_80273DF8 + BY_VERSION(0x1e9, 0x118)) == 0 ||
        strCompareC((u32*)((u8*)battleActor + 0xb0), (u8*)lbl_80273DF8 + BY_VERSION(0x1ee, 0x11D)) == 0) {
        fn_800C9A60(str, -1);
        return;
    }
    switch (((BattleActorFields*)battleActor)->groundKind) {
    case 1:
        strAssignC(str, (u8*)lbl_80273DF8 + BY_VERSION(0x1f3, 0x122));
        break;
    case 2:
        strAssignC(str, (u8*)lbl_80273DF8 + BY_VERSION(0x204, 0x133));
        break;
    case 3:
        strAssignC(str, (u8*)lbl_80273DF8 + BY_VERSION(0x215, 0x144));
        break;
    default:
        fn_800C9A60(str, -1);
        return;
    }
    fn_80111AE8(battleActor, str, 1);
    fn_800C9A60(str, -1);
}
#pragma dont_inline off

extern "C" void fn_80110228(u8* self) {
    PosVec at;
    PosVec spot;

    if ((u8)fn_800E5248(self, 9) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quake);
    }
    if ((u8)fn_800E5248(self, 0xa) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeWeak);
    }
    if ((u8)fn_800E5248(self, 0xb) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeHard);
    }
    if ((u8)fn_800E5248(self, 0x1e) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, -1, ((BattleAnimSettings*)lbl_80368278)->quake);
    }
    if ((u8)fn_800E5248(self, 0x1f) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, -1, ((BattleAnimSettings*)lbl_80368278)->quakeWeak);
    }
    if ((u8)fn_800E5248(self, 0x20) != 0) {
        fn_800E77A0(((BattleActorFields*)self)->base.owner, 0, -1, ((BattleAnimSettings*)lbl_80368278)->quakeHard);
    }
    if ((u8)fn_800E5248(self, 0x21) != 0) {
        fn_800E76E0(((BattleActorFields*)self)->base.owner, ((BattleAnimSettings*)lbl_80368278)->quake);
    }

    if ((u8)fn_800E5248(self, 0x2b) != 0) {
        mountKindEffect((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0xee, 0x1D), (u8*)lbl_80273DF8 + BY_VERSION(0xfe, 0x2D), (u8*)lbl_80273DF8 + BY_VERSION(0x10f, 0x3E));
    }
    if ((u8)fn_800E5248(self, 0x2c) != 0) {
        mountKindEffect((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x126, 0x55), (u8*)lbl_80273DF8 + BY_VERSION(0x137, 0x66), (u8*)lbl_80273DF8 + BY_VERSION(0x148, 0x77));
    }
    if ((u8)fn_800E5248(self, 0x2d) != 0) {
        fn_80111740(self);
    }
    if ((u8)fn_800E5248(self, 0x2e) != 0) {
        mountKindEffect((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x159, 0x88), (u8*)lbl_80273DF8 + BY_VERSION(0x16a, 0x99), (u8*)lbl_80273DF8 + BY_VERSION(0x17b, 0xAA));
    }
    if ((u8)fn_800E5248(self, 0x3c) != 0) {
        mountKindEffect((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x18c, 0xBB), (u8*)lbl_80273DF8 + BY_VERSION(0x19d, 0xCC), (u8*)lbl_80273DF8 + BY_VERSION(0x1ae, 0xDD));
    }

    if ((u8)fn_800E5248(self, 0xc) != 0 && ((BattleActorFields*)self)->strikeCount == 1) {
        if (((BattleActorFields*)self)->flyingType != 0) {
            cameraFollowPoint(self, at, 1.20000005f);
        } else {
            cameraFollowPoint(self, at, 1.0f);
        }
        ((BattleActorFields*)self)->approaching = 0;
        ((BattleActorFields*)self)->_194[0] = 1;
        fn_800DB67C(self, at, fn_800E5200(self, 0xd, ((BattleActorFields*)self)->clipFrame) - ((BattleActorFields*)self)->clipFrame);
        ((BattleActorFields*)self)->attackActive = 0;
    }

    if ((u8)fn_800E5248(self, 5) != 0 && ((BattleActorFields*)self)->strikeCount == 1) {
        if (((BattleActorFields*)self)->followed != 0) {
            aimBesideFollowed(self, at, ((BattleAnimSettings*)lbl_80368278)->finishDist);
        } else {
            at = ((SceneActor*)self)->lookTarget(false);
        }
        ((BattleActorFields*)self)->approaching = 0;
        fn_800DB67C(self, at, fn_800E5200(self, 0xd, ((BattleActorFields*)self)->clipFrame) - ((BattleActorFields*)self)->clipFrame);
        fn_80111740(self);
        ((BattleActorFields*)self)->attackActive = 0;
    }

    if ((u8)fn_800E5248(self, ((BattleAnimSettings*)lbl_80368278)->animalJumpFlag0) != 0) {
        if (((BattleActorFields*)self)->followed != 0) {
            aimBesideFollowed(self, at, ((BattleAnimSettings*)lbl_80368278)->animalDist0);
        } else {
            at = ((SceneActor*)self)->lookTarget(false);
        }
        ((BattleActorFields*)self)->approaching = 0;
        fn_800DB67C(self, at, fn_800E5200(self, ((BattleAnimSettings*)lbl_80368278)->animalLandingFlag0, ((BattleActorFields*)self)->clipFrame) - ((BattleActorFields*)self)->clipFrame);
        fn_80111740(self);
        ((BattleActorFields*)self)->attackActive = 0;
    }

    if ((u8)fn_800E5248(self, ((BattleAnimSettings*)lbl_80368278)->animalJumpFlag1) != 0) {
        cameraFollowPoint(self, at, 1.0f);
        ((BattleActorFields*)self)->approaching = 0;
        fn_800DB67C(self, at, fn_800E5200(self, ((BattleAnimSettings*)lbl_80368278)->animalLandingFlag1, ((BattleActorFields*)self)->clipFrame) - ((BattleActorFields*)self)->clipFrame);
        fn_80111740(self);
        ((BattleActorFields*)self)->attackActive = 0;
    }

    if ((u8)fn_800E5248(self, 0xe) != 0) {
        attachToCarrier((BattleActorFields*)self);
    }

    if ((u8)fn_800E5248(self, 3) != 0) {
        ((BattleActorFields*)self)->eventDone[0] = 1;
    }

    if (((BattleAnimSettings*)lbl_80368278)->flashFlag != 0 &&
        (u8)fn_800E5248(self, ((BattleAnimSettings*)lbl_80368278)->flashFlag) != 0 &&
        ((BattleActorFields*)self)->weapon != 0) {
        void* fx;
        if (((BattleActorFields*)self)->secondWeapon != 0) {
            spot = fn_800E4E7C(((BattleActorFields*)self)->secondWeapon, (u8*)lbl_80273DF8 + BY_VERSION(0x1d4, 0x103));
        } else {
            spot = fn_800E4E7C(((BattleActorFields*)self)->weapon, (u8*)lbl_80273DF8 + BY_VERSION(0x1d4, 0x103));
        }
        ((SceneRowPane*)((BattleActorFields*)self)->base.owner)->append(
            ((fx = gameAlloc(0xc8)) != 0 &&
                 (fx = fn_80151D50(fx, ((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                       *(GameString*)((u8*)lbl_80368278 + 0x19c), spot, fn_800DBB74(self), 0)),
             fx));
    }

    if (((BattleAnimSettings*)lbl_80368278)->flashEffectId != 0 &&
        (u8)fn_800E5248(self, ((BattleAnimSettings*)lbl_80368278)->flashEffectId) != 0 &&
        ((BattleActorFields*)self)->weapon != 0) {
        void* fx;
        if (((BattleActorFields*)self)->secondWeapon != 0) {
            spot = fn_800E4E7C(((BattleActorFields*)self)->secondWeapon, (u8*)lbl_80273DF8 + BY_VERSION(0x1d4, 0x103));
        } else {
            spot = fn_800E4E7C(((BattleActorFields*)self)->weapon, (u8*)lbl_80273DF8 + BY_VERSION(0x1d4, 0x103));
        }
        ((SceneRowPane*)((BattleActorFields*)self)->base.owner)->append(
            ((fx = gameAlloc(0xc8)) != 0 &&
                 (fx = fn_80151D50(fx, ((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51)),
                                       *(GameString*)((u8*)lbl_80368278 + 0x1a8), spot, fn_800DBB74(self), 0)),
             fx));
    }
}
