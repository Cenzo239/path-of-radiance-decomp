#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skeleton_joint.h"
#include "game/record/skeleton.h"
#include "game/record/actor_node.h"
#include "game/record/figure_marker_entry.h"
#include "game/record/battle_sub_proc_node.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void fn_8005FEE8(void*, f32);
extern u8 lbl_8027D594[];
extern void fn_80060F70(void*, s32, void*);
extern s32 fn_8006135C(void*, s32);
extern s32 fn_80060440(void*);
extern void* fn_80060690(void*);
extern void fn_800608AC(void*);
extern void fn_8005FC74(void*, void*, s32);
extern void PSVECSubtract(void*, void*, void*);
extern u32 lbl_8027D528[3];
extern u32 lbl_8027D534[3];
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
void fn_801C797C(f32*, void*, void*, void*, void*, u8);
#include "game/alloc.h"

extern void* GXGetTexBufferSize(u16, u16, u32, u8, u8);
extern void* fn_800C45B8(void*, void*, s32);
extern void fn_8005376C(void);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
extern void fn_8005FA14(void*, s32);
}

extern "C" {

#pragma dont_inline on

void fn_801C7880(BattleSubProcNode* battleSubProc) {
    u32* table = (u32*)gameAlloc(0x390);

    if (table != 0) {
        s32 i;

        for (i = 0; i < 0x20; i++) {
            table[1 + i * 5] = 0;
        }
        table[0] = (u32)fn_800C45B8(GXGetTexBufferSize(0x260, 0x1c0, 0x27, 0, 0),
                                    (u8*)lbl_8027D594 + 0x1a8, 0);
    }
    *(u32**)&battleSubProc->scene = table;
    fn_8005376C();
}

#pragma cplusplus off
#pragma dont_inline off
typedef struct HeadingVec {
    f32 x;
    f32 y;
    f32 z;
} HeadingVec;
#pragma cplusplus reset

#pragma dont_inline on

void fn_801C797C(f32* outHeading, void* figureMarkerEntry, void* figure, void* clip, void* blendFrames, u8 kind) {
    Vec3 heading;
    Vec3 cameFrom;
    Vec3 finish;
    Vec3 start;
    Vec3 resting;
    FigureMarkerEntry* entry = (FigureMarkerEntry*)figureMarkerEntry;
    s32 camBone;
    s32 rootBone;
    s32 walks;
    f32 keepBlend;
    Skeleton* skeleton;
    SkeletonJoint* bone;

    entry->figure = figure;
    entry->span = (u16)(u32)blendFrames;
    entry->elapsed = 0;
    ((u32*)&heading)[0] = lbl_8027D528[0];
    ((u32*)&heading)[1] = lbl_8027D528[1];
    ((u32*)&heading)[2] = lbl_8027D528[2];
    ((u32*)&cameFrom)[0] = lbl_8027D534[0];
    ((u32*)&cameFrom)[1] = lbl_8027D534[1];
    ((u32*)&cameFrom)[2] = lbl_8027D534[2];
    rootBone = fn_8006135C(figure, (s32)((u8*)lbl_8027D594 + 0x127));
    camBone = fn_8006135C(figure, (s32)((u8*)lbl_8027D594 + 0x1a4));
    if (rootBone != -1) {
        walks = fn_80060440(figure);
        if (walks == 4) {
            fn_8005FA14(figure, 0);
            fn_800608AC(figure);
            fn_80060F70(figure, rootBone, &start);
            finish.x = start.x;
            finish.y = start.y;
            finish.z = start.z;
        } else if (walks > 1) {
            fn_80060F70(figure, rootBone, &start);
            keepBlend = ((ActorNode*)figure)->blendWeight;
            ((ActorNode*)figure)->blendWeight = 1.0f;
            fn_800608AC(figure);
            ((ActorNode*)figure)->blendWeight = keepBlend;
            fn_80060F70(figure, rootBone, &finish);
        } else {
            fn_80060F70(figure, rootBone, &start);
            finish.x = start.x;
            finish.y = start.y;
            finish.z = start.z;
        }
        if (camBone != -1) {
            skeleton = (Skeleton*)((u8*)fn_80060690(figure));
            if (kind != 0) {
                bone = (SkeletonJoint*)(skeleton->joints + camBone * 0xf4);
                bone->flags = bone->flags | 0x40000000;
            } else {
                bone = (SkeletonJoint*)(skeleton->joints + camBone * 0xf4);
                bone->flags = bone->flags & ~0x40000000;
            }
        }
        fn_8005FC74(figure, clip, 0);
        fn_8005FEE8(figure, 0.0f);
        ((ActorNode*)figure)->blendWeight = 1.0f;
        fn_800608AC(figure);
        ((ActorNode*)figure)->blendWeight = 0.0f;
        fn_80060F70(figure, rootBone, &resting);
        PSVECSubtract(&finish, &resting, &heading);
        PSVECSubtract(&start, &resting, &cameFrom);
        cameFrom.y = 0.0f;
        heading.y = 0.0f;
        entry->heading[0] = cameFrom.x;
        entry->heading[1] = cameFrom.y;
        entry->heading[2] = cameFrom.z;
    }
    *(HeadingVec*)outHeading = *(HeadingVec*)&heading;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
