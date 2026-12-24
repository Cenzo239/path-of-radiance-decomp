#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skeleton_joint.h"
#include "game/record/skeleton.h"
#include "game/record/actor_node.h"
#include "game/record/scene_placement_fields.h"
#include "game/record/scene_prop_fields.h"
#include "game/model/model_skin_cache.h"
#include "game/battle/scene_actor.h"
#include "game/model/GAnim_events.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/vec_distance.h"
#include "sdk/msl/msl_c/string_strcmp.h"

extern "C" void* fn_80060690(void*, void*);
extern "C" void fn_800608AC(void*);
extern "C" s32 fn_8006135C(void*, void*);
#include "game/alloc.h"
extern "C" void PSMTXCopy(void*, void*);

extern const u8 lbl_8027A858[];

#pragma dont_inline off

static inline s32 boneSlot(SkeletonJoint* joint) {
    u8* name = (u8*)joint->name;
    if (name == 0) {
        return -1;
    }
    if ((s32)name[0] != 'B') {
        return -1;
    }
    if ((s32)name[1] != 'W') {
        return -1;
    }
    if ((s32)name[2] != '0') {
        return -1;
    }
    if ((s32)name[3] != '0') {
        return -1;
    }
    return (s8)name[4] - 0x30;
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_80198CA4(ScenePropFields* sceneProp) {
    u8 mtxA[48];
    u8 mtxB[48];
    u8 mtxC[48];
    ActorNode* dst;
    ActorNode* other;
    s32 k;
    s32 slot;
    s32 hand;
    s32 mine;
    u8* grip;
    s32 at;
    s32 count;
    s32 mirror;
    s32 i;
    SkeletonJoint* joint;
    fn_800608AC(sceneProp->rig);
    dst = (ActorNode*)fn_800E56BC(sceneProp->attachActor);
    count = ((Skeleton*)dst->skeleton)->jointCount;
    mirror = ((Skeleton*)((ActorNode*)sceneProp->rig)->skeleton)->jointCount;
    fn_800656C8((u8*)*(void**)((u8*)fn_80060690(dst,
                                                ((ActorNode*)sceneProp->rig)->skeleton) +
                               0xc) +
                    sceneProp->attachBone * 0xf4,
                mtxA);
    PSMTXConcat(dst->matrix, (f32*)mtxA, (f32*)mtxA);
    PSMTXCopy(mtxA, ((ActorNode*)sceneProp->rig)->matrix);
    PSMTXCopy(mtxA, ((ActorNode*)sceneProp->shadow)->matrix);
    joint = (SkeletonJoint*)(((Skeleton*)dst->skeleton)->joints);
    i = 0;
    at = 0;
    while (i < count) {
        slot = boneSlot(joint);
        if (slot >= 0) {
            void* bone;
            other = (ActorNode*)sceneProp->rig;
            bone = ((Skeleton*)other->skeleton)->joints;
            for (k = 0; k < mirror; k++, bone = (u8*)bone + 0xf4) {
                mine = boneSlot((SkeletonJoint*)((SkeletonJoint*)bone));
                if (mine >= 0 && mine == slot) {
                    PSMTXConcat((f32*)(dst->jointMatrices + at), (f32*)((u8*)bone + 0x10), (f32*)(other->skinMatrices + k * 0x30));
                    if (strcmp((const u8*)(joint->name), (const u8*)((u8*)lbl_8027A858 + 0x6a)) == 0) {
                        hand = fn_8006135C(sceneProp->rig,
                                           (u8*)lbl_8027A858 + 0x38);
                        if (hand >= 0) {
                            PSMTXConcat((f32*)(dst->jointMatrices + at), (f32*)((u8*)bone + 0x10), (f32*)mtxB);
                            grip = ((ActorNode*)sceneProp->rig)->jointMatrices + hand * 0x30;
                            PSMTXConcat((f32*)mtxB, (f32*)grip, (f32*)grip);
                        }
                    }
                    if (strcmp((const u8*)(joint->name), (const u8*)((u8*)lbl_8027A858 + 0x70)) == 0) {
                        hand = fn_8006135C(sceneProp->rig,
                                           (u8*)lbl_8027A858 + 0x4c);
                        if (hand >= 0) {
                            PSMTXConcat((f32*)(dst->jointMatrices + at), (f32*)((u8*)bone + 0x10), (f32*)mtxC);
                            grip = ((ActorNode*)sceneProp->rig)->jointMatrices + hand * 0x30;
                            PSMTXConcat((f32*)mtxC, (f32*)grip, (f32*)grip);
                        }
                    }
                    break;
                }
            }
        }
        at += 0x30;
        i++;
        joint = (SkeletonJoint*)((u8*)joint + 0xf4);
    }
    fn_8006D378(sceneProp->rig);
    fn_800E4A78(sceneProp->shadow, sceneProp->rig);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
