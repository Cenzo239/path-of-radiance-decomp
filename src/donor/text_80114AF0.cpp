#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/battle_actor_fields.h"
#include "game/record/actor_node.h"
#include "game/system_data_record.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;

    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct MovePoint;
extern "C" void fn_80111740(void* battleActor);

extern "C" s32 strlen(const char*);
extern "C" void fn_80025624(void*, u8);
extern "C" void fn_80058970(void*, void*);
extern "C" void fn_8005FEE8(void*, f32);
extern "C" void fn_800608AC(void*);
#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/class/ptr_vector_pane.h"
#include "game/version.h"
#include "game/record/battle_anim_settings.h"
extern "C" void* fn_800C93EC(void*);
extern "C" s32 fn_800C9400(void*, s32, u32, void*, s32);
extern "C" void fn_800C96F8(void*, void*, s32);
extern "C" void fn_800C9758(void*, void*, s32, s32);
extern "C" void fn_800C992C(void*, void*, s32);
extern "C" void fn_800C9A60(void*, s16);
extern "C" void fn_800C9ABC(void*, void*, void*);
extern "C" u32 fn_800D5948(void*, void*, s32, s32);
extern "C" void fn_800DB67C(void*, void*, s32);
extern "C" void fn_800DB7A4(void*, void*, f32, f32);
extern "C" void fn_800DBAB8(void*, void*);
extern "C" void fn_800DBB74(void*, void*);
extern "C" void fn_800DBF38(void*, s32, f32, f32);
extern "C" void fn_800DF664(void*);
extern "C" void fn_800DF670(void*);
extern "C" void fn_800E4BE0(void*, s32, f32, s32);
extern "C" void fn_800E4C1C(void*);
extern "C" void* fn_800E4C5C(void*, void*, void*, u8);
extern "C" void fn_800E4FE8(void*, void*, void*);
extern "C" u8 fn_800E5248(void*, s32);
extern "C" u8 fn_800E56C4(void*);
extern "C" void fn_800E56CC(void*);
extern "C" void fn_800E5DEC(void*);
extern "C" void* fn_800E7DA4(void*, void*);
extern "C" void fn_80147578(void*, s32, f32, f32, f32);

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};
extern "C" GameString fn_800CB8A4(void* base, const GameString& suffix);
extern "C" void* fn_800DDC04(void* scene, const GameString& name);
extern "C" GameString fn_800CB90C(void* base, void* suffix);
extern "C" GameString fn_800CBF24(void* actorName, const GameString& suffix);
extern "C" s32 fn_800DDAA4(void* scene, const GameString& name);
extern "C" GameString fn_801134EC(void* self, const GameString& suffix);
extern "C" void* fn_800E7E4C(void* layers, const GameString& name);

static inline void strSet(void* dst, const GameString& src) { fn_800C9758(dst, (void*)&src, 0, -1); }
extern "C" void* fn_80151D50(void*, void*, void*, void*, void*, void*, s32);
extern "C" s32 fn_80165B04(void*);
extern "C" s32 fn_80165B0C(void*);
extern "C" void fn_80198F8C(void*, void*);
extern "C" void fn_80198FB0(void*);
extern "C" s32 fn_801992F0(void*);
extern "C" void* fn_801992F8(void*);
extern "C" s32 fn_80199310(void*);
struct UnitName;
extern "C" UnitName fn_80199318(void*);
extern "C" void fn_801C4468(void*);
extern "C" void fn_801C6008(void*);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" void PSVECAdd(void*, void*, void*);
extern "C" void PSVECSubtract(void*, void*, void*);
extern "C" void PSVECScale(void*, void*, f32);
extern "C" void PSVECNormalize(void*, void*);
extern "C" f32 PSVECDistance(void*, void*);
extern "C" s32 strcmp(void*, void*);

extern u32 lbl_80367240;
extern u32 lbl_80368278;
extern const u32 lbl_8036A180;

extern const u8 lbl_80273DF8[];
extern "C" void fn_800E5CF8(void);
extern "C" void fn_800E5B68(void);
extern "C" void fn_800DF584(void);
extern "C" void fn_800DB58C(void);
extern "C" void fn_800DB9D8(void);
extern "C" void fn_800DB9BC(void);
extern "C" void fn_800DB9AC(void);
extern "C" void fn_800DB99C(void);
extern "C" void fn_800DB98C(void);
extern "C" void fn_800DB668(void);
extern "C" void fn_800DBEC8(void);
extern "C" void fn_800E59BC(void);
extern "C" void fn_80116FE8(BattleActorFields* self);
extern "C" void fn_801101D0(void* battleActor, void* unusedArg);
extern "C" void* fn_801179DC(void* battleActor, s16 freeFlag);
extern "C" void fn_801137AC(void* out, void* battleActor, u8 useBoneY);
extern "C" Vec3 fn_801136EC(void* battleActor);
extern "C" void fn_80116F84(BattleActorFields* battleActor, const MovePoint* destination, f32 speed, f32 ease);

extern "C" void fn_80110228(void* self);
extern "C" void fn_80111C8C(void* selfPtr, f32* pos);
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

#pragma opt_common_subs off

static inline u32 hasNamedClip(BattleActorFields* self, void* suffix) {
    return (fn_800DDC04(self->scene, fn_800CB8A4((u8*)self->prefix, GameString((const u8*)suffix))) != 0) ? 1 : 0;
}

static inline void attachToCarrier(BattleActorFields* self) {
    s32 missing;
    if (self->weapon != 0) {
        s32 kind = fn_80199310(self->weapon);
        fn_800DF670(self->weapon);
        if (kind == 3) {
            fn_800E4FE8(self->weapon, (u8*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x1bf, 0xEE));
        } else {
            fn_800E4FE8(self->weapon, (u8*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x1c6, 0xF5));
        }
        strSet((u8*)self->prefix, fn_800CBF24(fn_801992F8(self->weapon), GameString((u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC))));
    }

    missing = (s32)((u32)__cntlzw(fn_800DDAA4(self->scene, fn_800CB90C((u8*)self->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)))) >> 5);
    if ((u8)missing != 0) {
        self->noRunClip = 1;
    }
}

static inline void aimBesideTarget(u8* self, Vec3& aim, f32 lift, f32& sx) {
    Vec3 base;
    Vec3 rot;
    Vec3 push;
    sx = ((BattleActor*)self)->lookTarget(false).x;
    ((BattleActor*)((BattleActorFields*)self)->followed)->lookTarget(false);
    base.x = sx;
    base.y = 0.0f;
    base.z = 0.0f;
    push.x = -((BattleActorFields*)self)->base.facing[0];
    push.y = 0.0f;
    push.z = 0.0f;
    PSVECNormalize(&push, &push);
    PSVECScale(&push, &push, lift);
    PSVECAdd(&base, &push, &rot);
    aim.y = 0.0f;
    aim.x = rot.x;
    aim.z = 0.0f;
}

#pragma dont_inline off

extern "C" void* lbl_8028F6C8[21] = {
    0,
    0,
    (void*)fn_80116FE8,
    (void*)fn_800E5CF8,
    (void*)fn_800E5B68,
    (void*)fn_801101D0,
    (void*)fn_801179DC,
    (void*)fn_800DF584,
    (void*)fn_800DB58C,
    (void*)fn_800DB9D8,
    (void*)fn_800DB9BC,
    (void*)fn_800DB9AC,
    (void*)fn_800DB99C,
    (void*)fn_800DB98C,
    (void*)fn_801137AC,
    (void*)fn_801136EC,
    (void*)fn_80116F84,
    (void*)fn_800DB67C,
    (void*)fn_800DB668,
    (void*)fn_800DBEC8,
    (void*)fn_800E59BC,
};

extern "C" void fn_80114AF0(u8* self, s32 hitKind, u8 keepHitKind, u8 finishing) {
    u32 name[3];
    Vec3 aim;
    Vec3 here;
    s32 mode;
    f32 pz;
    f32 py;
    f32 px;
    f32 sx;

    name[1] = 0;
    name[0] = 0;
    name[2] = 0;
    name[1] = 0;

    here = ((BattleActor*)self)->lookTarget(0);
    px = here.x;
    py = here.y;
    pz = here.z;

    attachToCarrier((BattleActorFields*)self);
    if ((u8)keepHitKind == 0) {
        ((BattleActorFields*)self)->hitEffectDelay = (u32)((BattleAnimSettings*)lbl_80368278)->damageEffWait;
        ((BattleActorFields*)self)->hitKind = hitKind;
    }

    strSet(name, fn_801134EC(self, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5a8, 0x4ED))));
    fn_800C96F8((u8*)((BattleActorFields*)self)->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
    fn_80113298(self, fn_800C93EC(name), ((BattleActorFields*)self)->blendFrames, 0, 1);
    fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x5a8, 0x4ED),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5a8, 0x4ED))));

    aim.z = 0.0f;
    aim.y = 0.0f;
    aim.x = 0.0f;
    aimBesideTarget(self, aim, ((BattleActorFields*)self)->damageRecoil, sx);
    ((BattleActor*)self)->moveTo(aim, ((BattleAnimSettings*)lbl_80368278)->damageBackSpd, 0.0f);
    ((BattleActorFields*)self)->attackSwing = 0;
    fn_800E4BE0(self, (s32)((BattleAnimSettings*)lbl_80368278)->damageFlashCol, ((BattleAnimSettings*)lbl_80368278)->damageFlashSpd, ((BattleAnimSettings*)lbl_80368278)->damageFlashTime);

    switch (((BattleActorFields*)((BattleActorFields*)self)->followed)->attackKind) {
    case 3:
        fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x3d6, 0x305), 100, px, py, pz);
    case 2:
        fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x3ee, 0x31D), 100, px, py, pz);
        fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x405, 0x334), 100, px, py, pz);
        break;
    case 1:
        fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x405, 0x334), 100, px, py, pz);
    default:
        if ((u8)finishing != 0) {
            fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x3ee, 0x31D), 100, px, py, pz);
            break;
        }
        if (((BattleActorFields*)((BattleActorFields*)self)->followed)->weapon != 0) {
            mode = fn_80199310(((BattleActorFields*)((BattleActorFields*)self)->followed)->weapon);
        } else {
            mode = 0;
        }
        switch ((u32)mode) {
        case 0:
        case 2:
        case 5:
        case 7:
        case 10:
            if (((BattleActorFields*)((BattleActorFields*)self)->followed)->attackSwing == 0) {
                fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x41d, 0x34C), 100, px, py, pz);
                break;
            }
            fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x432, 0x361), 100, px, py, pz);
            break;
        case 1:
        case 3:
        case 6:
            fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x445, 0x374), 100, px, py, pz);
            break;
        case 4:
        case 8:
        case 11:
            fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x41d, 0x34C), 100, px, py, pz);
            break;
        default:
            fn_80147578((u8*)lbl_80273DF8 + BY_VERSION(0x41d, 0x34C), 100, px, py, pz);
            break;
        }
        break;
    }

    if (hitKind == 1) {
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b1, 0x4F6))), 0x3c, 1.0f,
                    1.0f);
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b8, 0x4FD))), 0x3c, 1.0f,
                    1.0f);
        fn_80025624((void*)lbl_80367240, 0x10);
    } else if (hitKind == 2) {
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b1, 0x4F6))), 0x3c, 2.0f,
                    1.0f);
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b8, 0x4FD))), 0x3c, 2.0f,
                    1.0f);
        fn_80025624((void*)lbl_80367240, 0x10);
    } else if (hitKind == 3) {
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b1, 0x4F6))), 0x3c, 1.39999998f,
                    1.0f);
        fn_800DBF38(fn_800E7E4C(((BattleActorFields*)self)->base.owner, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x5b8, 0x4FD))), 0x3c, 1.39999998f,
                    1.0f);
        fn_80025624((void*)lbl_80367240, 0x10);
    } else {
        fn_80025624((void*)lbl_80367240, 0x8);
    }

    ((BattleActorFields*)self)->noRunClip = 1;
    ((BattleActorFields*)self)->flightActive = 0;
    fn_800C9A60(name, -1);
}
extern "C" s32 fn_80115AF0(u8* battleActor);
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_80115264(BattleActorFields* self, s32 kind, s32 clearIdle) {
    u32 text[3];
    u32 orig[3];
    u8 keep;

    text[1] = 0;
    text[0] = 0;
    text[2] = 0;
    text[1] = 0;
    orig[1] = 0;
    orig[0] = 0;
    orig[2] = 0;
    orig[1] = 0;

    self->attackActive = 1;
    self->attackKind = kind;
    switch (kind) {
    case 0:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5c0, 0x505), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5c0, 0x505))));
        break;
    case 1:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5c5, 0x50A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5c5, 0x50A))));
        self->attackSwing = 0;
        break;
    case 2:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5c5, 0x50A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5c5, 0x50A))));
        self->attackSwing = 1;
        break;
    case 3:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5ca, 0x50F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5ca, 0x50F))));
        self->attackSwing = 0;
        if (self->flyingType != 0) {
            self->attackActive = 0;
        }
        break;
    case 4:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A))));
        self->attackSwing = 0;
        break;
    case 5:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F))));
        self->attackSwing = 0;
        break;
    case 6:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x540, 0x46F))));
        self->attackSwing = 0;
        break;
    case 7:
        fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478))));
        self->attackSwing = 0;
        break;
    }

    if (kind < 3) {
        if (self->attackSwing == 0) {
            fn_800C992C(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5cf, 0x514), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5cf, 0x514))));
        } else {
            fn_800C992C(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5d1, 0x516), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5d1, 0x516))));
        }
    }

    if (strCompareC((u32*)(text), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5d3, 0x518))) == 0) {
        if ((u8)hasNamedClip(self, fn_800C93EC(text)) == 0) {
            fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5d9, 0x51E), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5d9, 0x51E))));
        }
    }
    if (strCompareC((u32*)(text), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5df, 0x524))) == 0) {
        if ((u8)hasNamedClip(self, fn_800C93EC(text)) == 0) {
            fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5e5, 0x52A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5e5, 0x52A))));
        }
    }
    if (strCompareC((u32*)(text), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5ca, 0x50F))) == 0) {
        if ((u8)hasNamedClip(self, fn_800C93EC(text)) == 0) {
            fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x5d9, 0x51E), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5d9, 0x51E))));
        }
    }
    if (strCompareC((u32*)(text), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x549, 0x478))) == 0) {
        if ((u8)hasNamedClip(self, fn_800C93EC(text)) == 0) {
            fn_800C96F8(text, (u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x53b, 0x46A))));
        }
    }

    keep = self->shotFlagA;
    if (*(u8*)(((u8*)self->followed) + 0x1b6) != 0 && self->largeModel == 0 &&
        self->strikeCount == 1) {
        if (keep != 0) {
            self->shotFlagA = 0;
        } else {
            self->shotFlagA = 1;
        }
    }

    fn_800C9758(orig, text, 0, -1);
    strSet(text, fn_801134EC(self, *(GameString*)text));
    fn_80113298(self, fn_800C93EC(text), self->blendFrames, 0, 1);
    fn_800C9758((u8*)self->clipName, orig, 0, -1);
    self->shotFlagA = keep;

    if (kind != 0) {
        self->attackSwing = 0;
    } else {
        self->attackSwing += 1;
        if (self->attackSwing > 1) {
            self->attackSwing = 0;
        }
    }
    self->noRunClip = 1;

    {
        if ((u8)hasNamedClip(self, (u8*)lbl_80273DF8 + BY_VERSION(0x5d3, 0x518)) == 0) {
            clearIdle = 0;
            self->attackSwing = 0;
        }
    }

    if (clearIdle != 0) {
        fn_800C96F8((u8*)self->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    } else {
        strSet((u8*)self->idleName, fn_801134EC(self, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
    }

    if (self->flyAwayAtEnd != 0 && kind == 2) {
        if (strCompareC((u32*)((u8*)self + 0xb0), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5eb, 0x530))) != 0) {
            self->hideAfterClip = 1;
        }
    }
    if (self->flyAwayAtEnd != 0 && kind == 2) {
        if (strCompareC((u32*)((u8*)self + 0xb0), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5eb, 0x530))) == 0) {
            s32 mode;
            if (self->weapon != 0) {
                mode = fn_80199310(self->weapon);
            } else {
                mode = -1;
            }
            if (mode == 2) {
                self->hideAfterClip = 1;
            }
        }
    }
    if (self->flyingType != 0) {
        self->flightActive = 1;
    }
    fn_800C9A60(orig, -1);
    fn_800C9A60(text, -1);
}

#pragma dont_inline on

extern "C" void fn_80114AF0(u8* self, s32 hitKind, u8 keepHitKind, u8 finishing);
extern "C" void fn_80115264(BattleActorFields* self, s32 kind, s32 clearIdle);

static inline u8 animNameIsStanceOrDodge(void* battleActor) {
    if (strCompareC((u32*)((u8*)battleActor + 0x178), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0 ||
        fn_800D5948((u8*)battleActor + 0x178, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F), 0,
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F)))) != -1 ||
        (fn_800D5948((u8*)battleActor + 0x178, (u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444), 0,
                 strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444)))) != -1 &&
         fn_800E56C4(battleActor) == 0)) {
        return 1;
    }
    return 0;
}

#pragma opt_common_subs off
#pragma dont_inline off

extern "C" s32 fn_80115AF0(u8* battleActor) {
    if (strCompareC((u32*)(battleActor + 0x160), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5a8, 0x4ED))) == 0 ||
        strCompareC((u32*)(battleActor + 0x160), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x515, 0x444))) == 0) {
        if (strCompareC((u32*)(battleActor + 0x178), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0 ||
            fn_800D5948(battleActor + 0x178, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F), 0,
                    strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F)))) != -1) {
            return 1;
        }
        return 0;
    }
    return 0;
}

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
    return PSVECDistance(&from, &to);
}

static inline f32 distToTarget(void* self, void* other) {
    if (other == 0) return 0.0f;
    return distBetween(self, other);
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

extern "C" s32 fn_80115C0C(u8* battleActor, s32 kind) {
    u8* self = battleActor;
    PosVec target;
    s32 moved = 0;
    s32 ret = 0;
    u8* other;
    f32 gap;
    f32 slack;

    int len = strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C)));
    fn_800C96F8((u8*)((BattleActorFields*)self)->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C), len);

    other = ((u8*)((BattleActorFields*)self)->followed);
    if (other == 0) {
        return 1;
    }
    if (((BattleActorFields*)self)->approaching != 0) {
        return 1;
    }
    if (((BattleActorFields*)self)->jumpAttackFirst != 0 && kind == 0 && ((BattleActorFields*)self)->attackSwing == 0) {
        fn_800E56CC(self);
        return 1;
    }
    if (((BattleActorFields*)self)->jumpAttackSecond != 0 && kind == 0 && ((BattleActorFields*)self)->attackSwing != 0) {
        fn_800E56CC(self);
        return 1;
    }
    if (((BattleActorFields*)self)->jumpCritical1 != 0 && kind == 1) {
        fn_800E56CC(self);
        return 1;
    }
    if (((BattleActorFields*)self)->jumpCritical2 != 0 && kind == 2) {
        fn_800E56CC(self);
        return 1;
    }
    if (((BattleActorFields*)self)->jumpSpecial != 0 && kind == 3) {
        fn_800E56CC(self);
        return 1;
    }

    gap = distToTarget(self, other);

    slack = 3.0f;
    if (strCompareC((u32*)(self + 0xb0), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x230, 0x15F))) == 0) {
        slack = 5.0f;
    }
    if (gap <= slack + (((BattleActorFields*)self)->reach + ((BattleActorFields*)self)->margin)) {
        fn_800E56CC(self);
        return 1;
    }

    if (((BattleActor*)self)->isMoving() == 0 &&
        gap > ((BattleActorFields*)self)->reach + ((BattleActorFields*)self)->margin &&
        ((BattleActorFields*)self)->noRunClip != 0 && ((BattleActorFields*)self)->multiStrike == 0) {
        ((BattleActorFields*)self)->carryRootShift = 1;
        fn_80113298(self, (u8*)lbl_80273DF8 + BY_VERSION(0x5f0, 0x535), ((BattleActorFields*)self)->blendFrames, 0, 1);
        ((BattleActorFields*)self)->attackSwing = 0;
        fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x5f0, 0x535), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x5f0, 0x535))));
        return 1;
    }

    if (((BattleActorFields*)self)->noRunClip != 0) {
        fn_800E56CC(self);
        return 1;
    }

    if (strCompareC((u32*)((u8*)((BattleActorFields*)self)->animName), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5f5, 0x53A))) == 0 ||
        strCompareC((u32*)((u8*)((BattleActorFields*)self)->animName), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0) {
        if (hasNamedClip((BattleActorFields*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x5fa, 0x53F)) != 0) {
            ((BattleActorFields*)self)->carryRootShift = 1;
            fn_80113298(self, (u8*)lbl_80273DF8 + BY_VERSION(0x5fa, 0x53F), ((BattleActorFields*)self)->runBlendFrames, 0, 1);
            fn_80111740(self);
            goto done;
        }
    }

    if (strCompareC((u32*)((u8*)((BattleActorFields*)self)->animName), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x5fa, 0x53F))) == 0) {
        if (((BattleActorFields*)self)->playing != 0) {
            goto done;
        }
        ((BattleActorFields*)self)->carryRootShift = 1;
        fn_80113298(self, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE), ((BattleActorFields*)self)->runBlendFrames, 1, 1);
        fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE))));
        moved = 1;
        ret = 1;
        goto done;
    }

    ((BattleActorFields*)self)->carryRootShift = 1;
    if (((BattleActorFields*)self)->flyingType == 0) {
        fn_80113298(self, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE), ((BattleActorFields*)self)->runBlendFrames, 0, 1);
        fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE))));
        fn_80111740(self);
        moved = 1;
        ret = 0;
        goto done;
    }

    fn_80113298(self, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE), ((BattleActorFields*)self)->runBlendFrames, 0, 1);
    fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C), strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    fn_80111740(self);
    ((BattleActorFields*)self)->flightActive = 1;
    moved = 0;
    ((BattleActorFields*)self)->noRunClip = 1;
    ret = 1;

done:
    if ((u8)moved != 0) {
        ((BattleActorFields*)self)->approaching = 1;
        cameraFollowPoint(self, target, ((BattleAnimSettings*)lbl_80368278)->attackDistScale);
        f32 speed = ((BattleActorFields*)self)->moveSpeed;
        ((BattleActor*)self)->moveTo(target, speed, 0.0f);
        ((BattleActorFields*)self)->attackSwing = 0;
        ((BattleActorFields*)self)->noRunClip = 1;
    }
    return ret;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off

extern "C" void fn_8011631C(BattleActorFields* battleActor, u8 stanceByte) {
    u8 name[12];
    u8 plain;

    ((StrRec*)name)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;

    plain = animNameIsStanceOrDodge(battleActor);
    if (plain == 0 && battleActor->noStanceReturn == 0) {
        strSet(name, fn_801134EC(battleActor, GameString((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
        battleActor->carryRootShift = stanceByte;
        if (strCompareC((u32*)(name), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0) {
            fn_80113298(battleActor, fn_800C93EC(name), battleActor->standBlendFrames, 1, 1);
        } else {
            fn_80113298(battleActor, fn_800C93EC(name), battleActor->blendFrames, 0, 1);
            fn_800C96F8((u8*)battleActor + 0x16c, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F),
                        strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
        }
    }
    battleActor->attackActive = 0;
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" s32 fn_8011654C(void* battleActor) {
    void* p = ((BattleActorFields*)battleActor)->weapon;
    if (p != 0) return fn_801992F0(p);
    return 0;
}

extern "C" s32 fn_80116580(void* battleActor) {
    void* p = ((BattleActorFields*)battleActor)->weapon;
    if (p != 0) return fn_80199310(p);
    return -1;
}

#pragma dont_inline off

struct StrAlloc {
    u8 tag;
    StrAlloc() {}
};

struct UnitName {
    u32 w[3];
    UnitName(const char* s, const StrAlloc& a = StrAlloc()) { fn_800C9ABC(this, (void*)s, (void*)&a); }
};

extern "C" UnitName fn_801165B4(void* unit) {
    void* p = ((BattleActorFields*)unit)->weapon;
    if (p != 0) {
        return fn_80199318(p);
    }
    return UnitName((const char*)((u8*)&lbl_80273DF8 + BY_VERSION(0x3b, 0x1C)));
}

#pragma dont_inline on

extern "C" void*fn_80116604(void* p) {
    return ((BattleActorFields*)p)->weapon;
}

extern "C" void fn_8011660C(BattleActorFields* battleActor, s32 count) {
    battleActor->strikeCount = count;
    if (battleActor->strikeCount > 1) {
        battleActor->noRunClip = 1;
        battleActor->multiStrike = 1;
    }
}

extern "C" void fn_8011662C(BattleActorFields* battleActor, void* stage) {
    if (stage == 0) return;
    battleActor->groundKind = (u32)fn_80165B0C(stage);
    battleActor->surfaceKind = (u32)fn_80165B04(stage);
    if (battleActor->groundKind == 2) {
        fn_801C4468(battleActor->rig);
    }
    s32 a = battleActor->groundKind;
    if (a == 1) {
        if (battleActor->surfaceKind == 1) goto call;
    }
    if (a != 3) return;
    if (battleActor->surfaceKind != 3) return;
call:
    fn_801C6008(battleActor->rig);
}

extern "C" void fn_801166C4(BattleActorFields* battleActor, void* weapon) {
    if (weapon != 0) {
        battleActor->secondWeapon = weapon;
    }
    void* p = battleActor->secondWeapon;
    if (p == 0) return;
    ((WeaponActor*)p)->setPosition(0.0f, 0.0f, 0.0f);
    ((WeaponActor*)battleActor->secondWeapon)->setRotation(0.0f, 0.0f, 0.0f);
    fn_800DF670(battleActor->secondWeapon);
    fn_800E4FE8(battleActor->secondWeapon, battleActor, (void*)((u8*)lbl_80273DF8 + BY_VERSION(0x1c6, 0xF5)));
}

#pragma dont_inline off

extern "C" void fn_80116760(void* battleActor, void* lhs) {
    strSet((u8*)battleActor + 0x154, fn_800CB90C(lhs, (void*)((u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC))));
}

extern "C" void fn_801167BC(void* battleActor, void* weapon) {
    s32 missing;

    if (weapon != 0) {
        ((BattleActorFields*)battleActor)->weapon = weapon;
    }
    if (((BattleActorFields*)battleActor)->weapon != 0) {

        s32 kind = fn_80199310(((BattleActorFields*)battleActor)->weapon);
        fn_800DF670(((BattleActorFields*)battleActor)->weapon);
        if (kind == 3) {
            fn_800E4FE8(((BattleActorFields*)battleActor)->weapon, battleActor, (u8*)lbl_80273DF8 + BY_VERSION(0x1bf, 0xEE));
        } else {
            fn_800E4FE8(((BattleActorFields*)battleActor)->weapon, battleActor, (u8*)lbl_80273DF8 + BY_VERSION(0x1c6, 0xF5));
        }
        strSet((u8*)battleActor + 0x154, fn_800CBF24(fn_801992F8(((BattleActorFields*)battleActor)->weapon), GameString((u8*)lbl_80273DF8 + BY_VERSION(0x1cd, 0xFC))));
    }
    missing = (s32)((u32)__cntlzw(fn_800DDAA4(((BattleActorFields*)battleActor)->scene, fn_800CB90C((u8*)battleActor + 0x154, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)))) >> 5);
    if ((u8)missing != 0) {
        ((BattleActorFields*)battleActor)->noRunClip = 1;
    }
}

#pragma dont_inline on

extern "C" void fn_801168F4(BattleActorFields* battleActor, void* name) {
    u8 str[0xc];
    u8 slot[4];
    fn_800C9ABC(str, name, slot);
    battleActor->followed = fn_800E7DA4(battleActor->base.owner, str);
    fn_800C9A60(str, -1);
}

extern "C" void fn_80116944(void* battleActor) {
    fn_800608AC(((BattleActorFields*)battleActor)->rig);
    ((BattleActor*)battleActor)->rebuildTransform();
}

#pragma dont_inline off
struct MovePoint {
    f32 x;
    f32 y;
    f32 z;
};

static inline f32 ProbeClip(BattleActorFields* self, const GameString& key) {
    f32 out;
    f32 sx = self->base.x;
    f32 sy = self->base.y;
    f32 sz = self->base.z;
    void* clip = fn_800DDC04(self->scene, key);
    if (clip != 0) {
        Vec3 t;
        self->base.z = 0.0f;
        self->base.y = 0.0f;
        self->base.x = 0.0f;
        ((ActorNode*)self->rig)->clip = (u8*)clip;
        self->rig->blendChild = 0;
        ((BattleActor*)self)->rebuildTransform();
        fn_8005FEE8((void*)self->rig, (-1.0f));
        fn_800608AC((void*)self->rig);
        t = ((BattleActor*)self)->lookTarget(false);
        out = t.x;
    } else {
        out = 0.0f;
    }
    self->base.x = sx;
    self->base.y = sy;
    self->base.z = sz;
    return out;
}

#pragma cplusplus off
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} PlainVec3;
#pragma cplusplus reset

struct BattleActorViewHead {
    u8 head[0x40];
};
struct BattleActorView : BattleActorViewHead {
    virtual void update();
    virtual void rebuildTransform();
    virtual void applyPlacement();
    virtual void draw();
    virtual void* destroy(s16);
    virtual void drawHook();
    virtual void stepMove();
    virtual void setPosition(f32, f32, f32);
    virtual void setPositionFromPtr(void*);
    virtual void setRotation(f32, f32, f32);
    virtual void setDirection(f32, f32, f32);
    virtual void setScale(f32, f32, f32);
    virtual PlainVec3 lookTarget(bool);
};

#pragma opt_common_subs off
extern "C" void fn_80116988(u8* self, u8 swing, f32 scale) {
    f32 mtx[3][4];
    u32 name[3];
    Vec3 off;
    PlainVec3 p1;
    f32 span;
    f32 lead;
    f32 dist;

    name[1] = 0;
    name[0] = 0;
    name[2] = 0;
    name[1] = 0;

    p1 = ((BattleActorView*)((BattleActorFields*)self)->followed)->lookTarget(false);
    span = ((BattleActorFields*)self)->reach * scale + p1.x;

    if (((BattleActorFields*)self)->flyingType == 0) {
        strSet(name, fn_800CB90C((u8*)((BattleActorFields*)self)->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x5fa, 0x53F)));
        lead = (fn_800DDC04(((BattleActorFields*)self)->scene, *(GameString*)name) != 0) ? ProbeClip((BattleActorFields*)self, *(GameString*)name) : 0.0f;

        strSet(name, fn_800CB90C((u8*)((BattleActorFields*)self)->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)));
        {
            s32 n = fn_800DDAA4(((BattleActorFields*)self)->scene, *(GameString*)name);
            if (n != 0) {
                ((BattleActorFields*)self)->base.x =
                    scale * (((BattleActorFields*)self)->moveSpeed *
                          ((f32)n * (f32)((BattleActorFields*)self)->hitCount)) + span;
                ((BattleActorFields*)self)->base.x = ((BattleActorFields*)self)->base.x + lead;
            } else {
                ((BattleActorFields*)self)->base.x = 20.0f * scale;
            }
        }
    } else {
        strSet(name, fn_800CB90C((u8*)((BattleActorFields*)self)->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)));
        ((BattleActorFields*)self)->base.x = span - ProbeClip((BattleActorFields*)self, *(GameString*)name);
    }

    if (swing != 0) {
        off.x = ((BattleActorFields*)self)->base.x - ((BattleActorFields*)((BattleActorFields*)self)->followed)->base.x;
        off.y = 0.0f;
        off.z = 0.0f;
        PSMTXRotRad(mtx, 0x59, 0.0174532924f * (((BattleAnimSettings*)lbl_80368278)->pertnerAngle * scale));
        PSMTXMultVec(mtx, &off, &off);
        ((BattleActorFields*)self)->base.x = ((BattleActorFields*)((BattleActorFields*)self)->followed)->base.x + off.x;
        ((BattleActorFields*)self)->base.y = ((BattleActorFields*)((BattleActorFields*)self)->followed)->base.y + off.y;
        ((BattleActorFields*)self)->base.z = ((BattleActorFields*)((BattleActorFields*)self)->followed)->base.z + off.z;
        ((BattleActorFields*)self)->base.rotY =
            ((BattleAnimSettings*)lbl_80368278)->pertnerAngle * scale + ((BattleActorFields*)self)->base.rotY;
    }

    strSet(name, fn_800CB90C((u8*)((BattleActorFields*)self)->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x5f0, 0x535)));
    dist = ProbeClip((BattleActorFields*)self, *(GameString*)name);
    ((BattleActorFields*)self)->margin = (f32)__fabs(dist);
    ((BattleActorFields*)self)->noRunClip = 0;

    strSet(name, fn_800CB90C((u8*)((BattleActorFields*)self)->prefix, (u8*)lbl_80273DF8 + BY_VERSION(0x5f5, 0x53A)));
    {
        f32 sz;
        f32 sy;
        f32 sx;
        sx = ((BattleActorFields*)self)->base.x;
        sy = ((BattleActorFields*)self)->base.y;
        sz = ((BattleActorFields*)self)->base.z;
        void* clip = fn_800DDC04(((BattleActorFields*)self)->scene, *(GameString*)name);
        if (clip != 0) {
            ((BattleActorFields*)self)->base.z = 0.0f;
            ((BattleActorFields*)self)->base.y = 0.0f;
            ((BattleActorFields*)self)->base.x = 0.0f;
            ((BattleActorFields*)self)->rig->clip = (u8*)clip;
            ((BattleActorFields*)self)->rig->blendChild = 0;
            ((BattleActor*)self)->rebuildTransform();
            fn_8005FEE8(((BattleActorFields*)self)->rig, (-1.0f));
            fn_800608AC(((BattleActorFields*)self)->rig);
            ((BattleActor*)self)->lookTarget(false);
        }
        ((BattleActorFields*)self)->base.x = sx;
        ((BattleActorFields*)self)->base.y = sy;
        ((BattleActorFields*)self)->base.z = sz;
    }

    fn_800C96F8((u8*)((BattleActorFields*)self)->clipName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset

extern "C" void fn_80116F84(BattleActorFields* battleActor, const MovePoint* destination, f32 speed, f32 ease) {

    MovePoint to = *destination;
    fn_800DB7A4(battleActor, &to, speed, ease);
    if (((u8*)battleActor)[0x195] != 0) {
        battleActor->base.moveFrames = battleActor->hitFrames * (u32)battleActor->hitCount;
    }
}
#pragma push
#pragma pop

struct KeepVec3 {
    ~KeepVec3() {}
    static void operator delete(void* block) { gameFree(block); }
    f32 x;
    f32 y;
    f32 z;
};

#pragma opt_common_subs off
extern "C" void fn_80116FE8(BattleActorFields* self) {
    PlainVec3 pos;
    u32 line[3];
    u8 who[12];
    u8 nameA[12];
    u8 nameB[12];
    PlainVec3 v124;
    PlainVec3 face2;
    PlainVec3 face;
    PlainVec3 at;
    u8 key[12];
    PlainVec3 ve8;
    Vec3 anchor;
    PlainVec3 vd0;
    PlainVec3 wd0;
    PlainVec3 vb8;
    Vec3 step;
    Vec3 cue;
    PlainVec3 v94;
    PlainVec3 v88;
    Vec3 v7c;
    Vec3 v70;
    KeepVec3 v64;
    KeepVec3 v58;
    PlainVec3 w94;
    PlainVec3 w88;
    Vec3 w7c;
    Vec3 w70;
    KeepVec3 w64;
    KeepVec3 w58;
    u32 slot;
    u8 scratch[4];
    s32 anim;
    s32 made;
    void* partner;
    void* obj;
    f32 gap;
    f32 room;

    pos.z = 0.0f;
    pos.y = 0.0f;
    pos.x = 0.0f;
    fn_800E5DEC((u8*)self);
    fn_800DBAB8(who, (u8*)self);

    if ((u8)fn_800E56C4((u8*)self) == 0 && self->hideAfterClip != 0) {
        fn_800DF664((u8*)self);
        if (self->weapon != 0) {
            fn_800DF664(self->weapon);
        }
        self->hideAfterClip = 0;
        ((BattleActor*)self)->setPosition(0.0f, 10.0f, 0.0f);
    }

    if ((u8)fn_800E56C4((u8*)self) == 0) {
        if (strCompareC((u32*)((u8*)self->idleName), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))) != 0) {
            if (strCompareC((u32*)((u8*)self->idleName), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))) == 0) {
                self->carryRootShift = 1;
                fn_80113298((u8*)self, fn_800C93EC((u8*)self->idleName), self->standBlendFrames, 1, 1);
                fn_800C9758((u8*)self->clipName, (u8*)self->idleName, 0, -1);
                fn_800C96F8((u8*)self->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                            strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
            } else {
                self->carryRootShift = 1;
                fn_80113298((u8*)self, fn_800C93EC((u8*)self->idleName), self->blendFrames, 0, 1);
                fn_800C96F8((u8*)self->idleName, (u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F),
                            strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x510, 0x43F))));
            }
            self->attackActive = 0;
        }
    }

    fn_80110228((u8*)self);

    if (self->weapon != 0 && fn_80199310(self->weapon) != 4) {
        switch (fn_80199310(self->weapon)) {
        case 0:
            anim = 0x14;
            break;
        case 1:
        case 6:
            anim = 0x15;
            break;
        case 2:
        case 7:
            anim = 0x16;
            break;
        case 3:
            anim = 0x17;
            break;
        default:
            anim = 0x14;
            break;
        }
        if ((u8)fn_800E5248((u8*)self, anim) != 0) {
            fn_80198FB0(self->weapon);
        }
        if ((u8)fn_800E5248((u8*)self, 0x19) != 0) {
            fn_800E4C1C(self->weapon);
        }
        if (self->secondWeapon != 0) {
            if ((u8)fn_800E5248((u8*)self, 0x18) != 0) {
                fn_80198FB0(self->secondWeapon);
            }
            if ((u8)fn_800E5248((u8*)self, 0x19) != 0) {
                fn_800E4C1C(self->secondWeapon);
            }
        }
    } else if (self->weapon != 0 &&
               fn_80199310(self->weapon) == 4) {
        if ((u8)fn_800E5248((u8*)self, 0x18) != 0) {
            void* fx = fn_800E4C5C((u8*)self, (u8*)lbl_80273DF8 + BY_VERSION(0x604, 0x549),
                                   (u8*)lbl_80273DF8 + BY_VERSION(0x608, 0x54D), 0);
            if (fx != 0) {
                slot = lbl_8036A180;
                fn_80058970(fx, &slot);
            }
        }
        if ((u8)fn_800E5248((u8*)self, 0x19) != 0) {
            fn_800E4C1C((u8*)self);
        }
    }

    line[1] = 0;
    line[0] = 0;
    line[2] = 0;
    line[1] = 0;

    if (self->hitEffectDelay > 0) {
        self->hitEffectDelay = self->hitEffectDelay - 1;
    }
    if (self->hitEffectDelay == 0) {
        if (self->hitKind == 0x63) {
            fn_800C96F8(line, (u8*)lbl_80273DF8 + BY_VERSION(0x60c, 0x551),
                        strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x60c, 0x551))));
        } else {
            if (self->hitKind != 0) {
                fn_800C96F8(line, (u8*)lbl_80273DF8 + BY_VERSION(0x619, 0x55E),
                            strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x619, 0x55E))));
            } else {
                fn_800C96F8(line, (u8*)lbl_80273DF8 + BY_VERSION(0x60c, 0x551),
                            strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x60c, 0x551))));
            }
            partner = ((BattleActorFields*)((BattleActorFields*)self)->followed)->weapon;
            if (partner != 0) {
                s32 differs;
                fn_80198F8C(nameA, partner);
                differs = strCompareC((u32*)(nameA), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C)));
                fn_800C9A60(nameA, -1);
                if (differs != 0 &&
                    (fn_801992F0(partner) == 1 || self->strikeCount == 1)) {
                    fn_80198F8C(nameB, partner);
                    fn_800C9758(line, nameB, 0, -1);
                    fn_800C9A60(nameB, -1);
                }
            }
        }

        v124 = ((BattleActorView*)self)->lookTarget(false);
        pos.y = v124.y;
        made = 0;
        pos.x = v124.x;
        pos.z = v124.z;
        pos.y = 0.0f;
        obj = gameAlloc(0xc8);
        if (obj != 0) {
            fn_800DBB74(&face, (u8*)self);
            face2 = face;
            at = pos;
            fn_800C9ABC(key, (u8*)lbl_80273DF8 + BY_VERSION(0x122, 0x51), scratch);
            made = 1;
            obj = fn_80151D50(obj, self->base.owner, key, line, &at, &face2, 0);
        }
        ((SceneRowPane*)self->base.owner)->append(obj);
        if ((s8)made != 0) {
            fn_800C9A60(key, -1);
        }
        self->hitEffectDelay = -1;
    }

    if (self->approaching != 0 && ((BattleActor*)self)->isMoving() == 0) {
        self->loop = 0;
        self->approaching = 0;
    }

    anchor.z = 0.0f;
    anchor.y = 0.0f;
    anchor.x = 0.0f;
    room = ((BattleAnimSettings*)lbl_80368278)->wallDist;
    cue.x = self->base.x;
    cue.y = 0.0f;
    cue.z = self->base.z;
    if (PSVECDistance(&anchor, &cue) > room) {
        PSVECSubtract(&cue, &anchor, &cue);
        PSVECNormalize(&cue, &cue);
        PSVECScale(&cue, &cue, room);
        PSVECAdd(&anchor, &cue, &cue);
        self->base.x = cue.x;
        self->base.z = cue.z;
    }

    if (((BattleActor*)self)->isMoving() == 0 && self->attackActive != 0) {
        void* other = self->followed;
        if (other == 0) {
            gap = 0.0f;
        } else {
            v58.z = 0.0f;
            v58.y = 0.0f;
            v58.x = 0.0f;
            v64.z = 0.0f;
            v64.y = 0.0f;
            v64.x = 0.0f;
            v88 = ((BattleActorView*)self)->lookTarget(false);
            v70.x = v88.x;
            v70.y = v88.y;
            v70.z = v88.z;
            v58.x = v88.x;
            v58.y = v88.y;
            v58.z = v88.z;
            v94 = ((BattleActorView*)other)->lookTarget(false);
            v64.x = v94.x;
            v64.y = v94.y;
            v64.z = v94.z;
            v7c.x = v94.x;
            v7c.y = v94.y;
            v7c.z = v94.z;
            gap = PSVECDistance(&v70, &v7c);
        }
        room = 0.800000012f * self->reach;
        if (gap < room) {
            f32 push = room - gap;
            vd0 = ((BattleActorView*)self->followed)->lookTarget(false);
            if (self->base.x < vd0.x) {
                self->base.x = self->base.x - push;
            } else {
                self->base.x = self->base.x + push;
            }
        }
    } else if (strcmp(fn_800C93EC((u8*)self->clipName), (u8*)lbl_80273DF8 + BY_VERSION(0x5f0, 0x535)) == 0 ||
               strcmp(fn_800C93EC((u8*)self->clipName), (u8*)lbl_80273DF8 + BY_VERSION(0x1cf, 0xFE)) == 0) {
        void* other = self->followed;
        if (other == 0) {
            gap = 0.0f;
        } else {
            w58.z = 0.0f;
            w58.y = 0.0f;
            w58.x = 0.0f;
            w64.z = 0.0f;
            w64.y = 0.0f;
            w64.x = 0.0f;
            w88 = ((BattleActorView*)self)->lookTarget(false);
            w70.x = w88.x;
            w70.y = w88.y;
            w70.z = w88.z;
            w58.x = w88.x;
            w58.y = w88.y;
            w58.z = w88.z;
            w94 = ((BattleActorView*)other)->lookTarget(false);
            w64.x = w94.x;
            w64.y = w94.y;
            w64.z = w94.z;
            w7c.x = w94.x;
            w7c.y = w94.y;
            w7c.z = w94.z;
            gap = PSVECDistance(&w70, &w7c);
        }
        room = 0.800000012f * self->reach;
        if (gap < room) {
            f32 push = room - gap;
            wd0 = ((BattleActorView*)self->followed)->lookTarget(false);
            if (self->base.x < wd0.x) {
                self->base.x = self->base.x - push;
            } else {
                self->base.x = self->base.x + push;
            }
        }
    }

    step.z = 0.0f;
    step.y = 0.0f;
    step.x = 0.0f;
    if ((u8)fn_800E5248((u8*)self, 0x32) != 0) {
        vb8 = ((BattleActorView*)self)->lookTarget(false);
        step.x = vb8.x;
        step.y = vb8.y;
        step.z = vb8.z;
        fn_80111C8C((u8*)self, &step.x);
    }
    if (strCompareC((u32*)((u8*)self + 0xb0), (const u8*)((u8*)lbl_80273DF8 + BY_VERSION(0x629, 0x56E))) == 0) {
        ve8 = ((BattleActorView*)self)->lookTarget(false);
    }
    fn_800C9A60(line, -1);
}
#pragma opt_common_subs reset
