#pragma force_active on
#include <dolphin/types.h>
#include "game/record/actor_node.h"
#include "game/record/battle_actor_fields.h"
#include "game/record/rb_tree_head.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/battle_scene.h"
#include "game/battle/scene_actor.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/unit_record.h"
#include "game/version.h"
extern "C" void fn_800D6374(void* tree, void* node);
extern "C" void fn_800E6418(void* actor, void* owner, void* kind, void* label, void* modelName, void* name);

extern const u8 lbl_80273DF8[];
extern u8 lbl_8028F6C8[];

#pragma dont_inline off

static inline void clipMapFree(BattleActorFields* base) {
    if (base->clipMap != 0) {
        if (((RbTreeHead*)base->clipMap)->root != 0) {
            fn_800D6374(base->clipMap, ((RbTreeHead*)base->clipMap)->root);
        }
    }
}

static inline void clipMapDestroy(u8* base) {
    if (base + 0x1bc != 0) {
        clipMapFree((BattleActorFields*)base);
    }
}

#pragma opt_common_subs off
extern "C" void* fn_801179DC(void* battleActor, s16 freeFlag) {
    void* self = battleActor;
    if (self != 0) {
        ((BattleActorFields*)self)->base.vtable = (void*)lbl_8028F6C8;
        clipMapDestroy((u8*)self);
        fn_800C9A60((u8*)((BattleActorFields*)self)->animName, -1);
        fn_800C9A60((u8*)((BattleActorFields*)self)->idleName, -1);
        fn_800C9A60((u8*)((BattleActorFields*)self)->clipName, -1);
        fn_800C9A60((u8*)((BattleActorFields*)self)->prefix, -1);
        fn_800E5F84((ScenePropFields*)self, 0);
        if ((s16)freeFlag > 0) {
            gameFree(self);
        }
    }
    return self;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off

extern "C" void* fn_80117A94(void* battleActor, void* owner, void* actorName, void* faceName, void* shotData, u8 shotFlag) {
    u8 kind[20];
    u8 variant[12];
    u8 scratch2[4];
    u8 scratch1[4];
    u8 scratchB[4];
    u8 scratchA[4];

    fn_800C9ABC(kind, (u8*)lbl_80273DF8 + BY_VERSION(0x62e, 0x573), scratch2);
    fn_800C9ABC(variant, (u8*)lbl_80273DF8 + BY_VERSION(0x634, 0x579), scratch1);
    fn_800E6418(battleActor, owner, kind, actorName, faceName, variant);
    fn_800C9A60(variant, -1);
    fn_800C9A60(kind, -1);

    ((BattleActorFields*)battleActor)->base.vtable = (void*)lbl_8028F6C8;
    ((BattleActorFields*)battleActor)->prefix[0] = 0;
    ((BattleActorFields*)battleActor)->prefix[1] = 0;
    ((BattleActorFields*)battleActor)->prefix[2] = 0;
    ((BattleActorFields*)battleActor)->prefix[1] = 0;
    ((BattleActorFields*)battleActor)->clipName[0] = 0;
    ((BattleActorFields*)battleActor)->clipName[1] = 0;
    ((BattleActorFields*)battleActor)->clipName[2] = 0;
    ((BattleActorFields*)battleActor)->clipName[1] = 0;
    ((BattleActorFields*)battleActor)->idleName[0] = 0;
    ((BattleActorFields*)battleActor)->idleName[1] = 0;
    ((BattleActorFields*)battleActor)->idleName[2] = 0;
    ((BattleActorFields*)battleActor)->idleName[1] = 0;
    ((BattleActorFields*)battleActor)->animName[0] = 0;
    ((BattleActorFields*)battleActor)->animName[1] = 0;
    ((BattleActorFields*)battleActor)->animName[2] = 0;
    ((BattleActorFields*)battleActor)->animName[1] = 0;
    fn_800D6878(((BattleActorFields*)battleActor)->clipMap, (const u8*)scratchA, scratchB);

    ((BattleActorFields*)battleActor)->followed = 0;
    ((BattleActorFields*)battleActor)->weapon = 0;
    ((BattleActorFields*)battleActor)->secondWeapon = 0;
    ((BattleActorFields*)battleActor)->moveSpeed = 0.400000006f;
    ((BattleActorFields*)battleActor)->reach = 10.0f;
    ((BattleActorFields*)battleActor)->jumpAttackFirst = 0;
    ((BattleActorFields*)battleActor)->jumpAttackSecond = 0;
    ((BattleActorFields*)battleActor)->jumpCritical1 = 0;
    ((BattleActorFields*)battleActor)->jumpCritical2 = 0;
    ((BattleActorFields*)battleActor)->jumpSpecial = 0;
    ((BattleActorFields*)battleActor)->attackSwing = 0;
    ((BattleActorFields*)battleActor)->hitEffectDelay = -1;
    ((BattleActorFields*)battleActor)->hitKind = 0;
    ((BattleActorFields*)battleActor)->carryRootShift = 0;
    ((BattleActorFields*)battleActor)->_194[0] = 0;
    ((BattleActorFields*)battleActor)->approaching = 0;
    ((BattleActorFields*)battleActor)->hitCount = 1;
    ((BattleActorFields*)battleActor)->flyingType = 0;
    ((BattleActorFields*)battleActor)->flightActive = 0;
    ((BattleActorFields*)battleActor)->flyAwayAtEnd = 0;
    ((BattleActorFields*)battleActor)->shotFlagA = shotFlag;
    ((BattleActorFields*)battleActor)->shotFlagB = shotFlag;
    ((BattleActorFields*)battleActor)->noRunClip = 0;
    ((BattleActorFields*)battleActor)->multiStrike = 0;
    ((BattleActorFields*)battleActor)->noStanceReturn = 0;
    ((BattleActorFields*)battleActor)->shotId = 0;
    ((BattleActorFields*)battleActor)->attackActive = 0;
    ((BattleActorFields*)battleActor)->shotData = shotData;
    ((BattleActorFields*)battleActor)->margin = 6.0f;
    ((BattleActorFields*)battleActor)->eventDone[0] = 0;
    ((BattleActorFields*)battleActor)->hideAfterClip = 0;
    ((BattleActorFields*)battleActor)->largeModel = 0;
    ((BattleActorFields*)battleActor)->strikeCount = 1;

    fn_800C96F8((u8*)battleActor + 0x154, (u8*)lbl_80273DF8 + BY_VERSION(0x63c, 0x581),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x63c, 0x581))));
    fn_800C96F8((u8*)battleActor + 0x160, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    fn_800C96F8((u8*)battleActor + 0x16c, (u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C),
                strlen((const char*)((u8*)lbl_80273DF8 + BY_VERSION(0x3b, 0x1C))));
    ((BattleActorFields*)battleActor)->_1d4[3] = 1;
    ((BattleActorFields*)battleActor)->_1d4[2] = 1;
    ((BattleActorFields*)battleActor)->_1d4[1] = 1;
    ((BattleActorFields*)battleActor)->_1d4[0] = 1;
    return battleActor;
}
#pragma opt_common_subs reset
