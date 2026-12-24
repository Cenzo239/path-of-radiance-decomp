#pragma force_active on
#include "game/record/skeleton.h"
#include "game/record/skeleton_joint.h"
#include "game/record/anim_clip.h"
#include "game/record/anim_track_entry.h"

#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/actor_node.h"
#include "game/model/anim_track_dequantise.h"
#include "game/system/assert_fail.h"
#include "game/model/GActor.h"
#include "game/system/word_memory.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_quat_lookat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/quat_mtx_slerp.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_80061A08(void* animActor);
extern "C" void fn_80062920(void* joint, u32 flags, void* channels, void* poseData, void* presetRot,
                            void* boneDesc);

#include "game/alloc.h"
extern "C" void C_QUATMtx(void* q, void*);
extern "C" long long __div2i(long long, long long);

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline off

static inline void mtxRotDegOrder(s32 order, f32 x, f32 y, f32 z, f32* acc,
                                f32* tmp) {
    PSMTXIdentity(acc);
    switch (order) {
    case 1:
        if (0.0f != x) {
            PSMTXRotRad(acc, 0x58, 0.0174532924f * x);
        }
        if (0.0f != y) {
            PSMTXRotRad(tmp, 0x59, 0.0174532924f * y);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != z) {
            PSMTXRotRad(tmp, 0x5a, 0.0174532924f * z);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    case 2:
        if (0.0f != y) {
            PSMTXRotRad(acc, 0x59, 0.0174532924f * y);
        }
        if (0.0f != z) {
            PSMTXRotRad(tmp, 0x5a, 0.0174532924f * z);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != x) {
            PSMTXRotRad(tmp, 0x58, 0.0174532924f * x);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    case 3:
        if (0.0f != z) {
            PSMTXRotRad(acc, 0x5a, 0.0174532924f * z);
        }
        if (0.0f != x) {
            PSMTXRotRad(tmp, 0x58, 0.0174532924f * x);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != y) {
            PSMTXRotRad(tmp, 0x59, 0.0174532924f * y);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    case 4:
        if (0.0f != x) {
            PSMTXRotRad(acc, 0x58, 0.0174532924f * x);
        }
        if (0.0f != z) {
            PSMTXRotRad(tmp, 0x5a, 0.0174532924f * z);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != y) {
            PSMTXRotRad(tmp, 0x59, 0.0174532924f * y);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    case 5:
        if (0.0f != y) {
            PSMTXRotRad(acc, 0x59, 0.0174532924f * y);
        }
        if (0.0f != x) {
            PSMTXRotRad(tmp, 0x58, 0.0174532924f * x);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != z) {
            PSMTXRotRad(tmp, 0x5a, 0.0174532924f * z);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    case 6:
        if (0.0f != z) {
            PSMTXRotRad(acc, 0x5a, 0.0174532924f * z);
        }
        if (0.0f != y) {
            PSMTXRotRad(tmp, 0x59, 0.0174532924f * y);
            PSMTXConcat(tmp, acc, acc);
        }
        if (0.0f != x) {
            PSMTXRotRad(tmp, 0x58, 0.0174532924f * x);
            PSMTXConcat(tmp, acc, acc);
        }
        break;
    default:
        fn_8006DA64((void*)"GUtil.h", (void*)0xed,
                    (void*)"MTXRotDegOrder():\x88\xd9\x8f\xed\x82\xc8\x83\x5e\x83\x43\x83\x76\x82\xc5\x82\xb7");
        break;
    }
}

static inline void OSInitFastCast(void) {
    asm {
        li      r3, 0x0004
        oris    r3, r3, 0x0004
        mtspr   GQR2, r3
        li      r3, 0x0005
        oris    r3, r3, 0x0005
        mtspr   GQR3, r3
        li      r3, 0x0006
        oris    r3, r3, 0x0006
        mtspr   GQR4, r3
        li      r3, 0x0007
        oris    r3, r3, 0x0007
        mtspr   GQR5, r3
    }
}

static inline void OSSetGQR5(register u32 format) {
    asm { mtspr GQR5, format }
}

static inline s16 __OSf32tos16(register f32 inF) {
    register s16 out;
    u32 tmp;
    register u32* tmpPtr = &tmp;
    asm {
        psq_st inF, 0(tmpPtr), 0x1, 5
        lha out, 0(tmpPtr)
    }
    return out;
}

static inline void OSf32tos16(f32* f, s16* out) {
    *out = __OSf32tos16(*f);
}

struct AnimCursor {
    void* actor;
    u8* set;
    u8* pos;
    u8 used;
};

static inline s32 animCursorsInit(AnimCursor* cur, u8* clip) {
    s32 n = 0;

    for (; clip != 0; clip = ((ActorNode*)clip)->blendChild) {
        cur[n].actor = clip;
        cur[n].set = (u8*)fn_80060664(clip);
        cur[n].pos = *(u8**)(cur[n].set + 0x20);
        cur[n].used = 0;
        n++;
    }
    return n;
}

static inline s32 animCursorsNextJoint(AnimCursor* cur, s32 nClips, u8** hit) {
    s32 lowest = 0x2710;
    s32 k;

    for (k = 0; k < nClips; k++) {
        if (cur[k].pos != 0 && ((AnimTrackEntry*)cur[k].pos)->joint < lowest) {
            lowest = ((AnimTrackEntry*)cur[k].pos)->joint;
        }
    }
    if (lowest == 0x2710) {
        lowest = -1;
    } else {
        for (k = 0; k < nClips; k++) {
            if (cur[k].pos == 0 || ((AnimTrackEntry*)cur[k].pos)->joint != lowest) {
                hit[k] = 0;
            } else {
                hit[k] = cur[k].pos;
                cur[k].pos += 0x10;
                cur[k].used++;
                if (cur[k].used == ((AnimClip*)cur[k].set)->entryCount) {
                    cur[k].pos = 0;
                }
            }
        }
    }
    return lowest;
}

extern "C" void fn_80061A08(void* animActor) {
    s16 tick;
    s16 mark;
    u8* hit[4];
    f32 quat[4];
    f32 mix[4];
    AnimCursor cur[4];
    f32 base[12];
    f32 tmp[12];
    f32 rot[12];
    f32 spare[12];
    f32 work[0x2b];
    f32 blend[0x2b];
    s32 k;
    u8* set;
    Skeleton* info;
    u8* self;
    u8* entry;
    u8* joint;
    u32 flags;
    f32 time;
    f32 weight;
    f32 rest;
    s32 nClips;
    s32 lowest;
    s32 i;
    u8* pose;
    self = (u8*)animActor;
    set = (u8*)fn_80060664(self);
    info = (Skeleton*)fn_80060690(self);
    pose = (u8*)fn_8006049C(self);
    if (set == 0) {
        return;
    }
    OSInitFastCast();
    if (((ActorNode*)self)->blendChild == 0
        || 1.0f == ((ActorNode*)self)->blendWeight) {
        u8* joint;
        u32 flags;
        u8* entry;
        f32 time;

        time = fn_80060468(self);
        OSf32tos16(&time, &tick);
        entry = *(u8**)(set + 0x20);
        for (k = 0; k < ((AnimClip*)set)->entryCount; k++, entry += 0x10) {
            joint = info->joints + ((AnimTrackEntry*)entry)->joint * 0xf4;
            flags = ((AnimTrackEntry*)entry)->flags | ((SkeletonJoint*)joint)->flags;
            if ((flags & 0x8) != 0) {
                fn_800062CC((u32*)(&work[0]), (u32*)((SkeletonJoint*)joint)->channels.scale, 0xc);
                if ((flags & 0x100) != 0) {
                    fn_800062CC((u32*)(&work[0xf]), (u32*)((SkeletonJoint*)joint)->channels.scalePivot, 0xc);
                    if ((flags & 0x400) != 0) {
                        fn_800062CC((u32*)(&work[0x15]), (u32*)((SkeletonJoint*)joint)->channels.scalePivotOffset, 0xc);
                    }
                }
            }
            if ((flags & 0x20) != 0) {
                fn_800062CC((u32*)(&work[6]), (u32*)((SkeletonJoint*)joint)->channels.translate, 0xc);
            }
            if ((flags & 0x10) != 0) {
                fn_800062CC((u32*)(&work[3]), (u32*)((SkeletonJoint*)joint)->channels.rotate, 0xc);
                if ((flags & 0x40) != 0) {
                    fn_800062CC((u32*)(&work[9]), (u32*)((SkeletonJoint*)joint)->channels.rotateBefore, 0xc);
                }
                if ((flags & 0x800) != 0) {
                    fn_800062CC((u32*)(&work[0x18]), (u32*)((SkeletonJoint*)joint)->channels.rotateAfter, 0xc);
                }
                if ((flags & 0x80) != 0) {
                    fn_800062CC((u32*)(&work[0xc]), (u32*)((SkeletonJoint*)joint)->channels.rotatePivot, 0xc);
                    if ((flags & 0x200) != 0) {
                        fn_800062CC((u32*)(&work[0x12]), (u32*)((SkeletonJoint*)joint)->channels.rotatePivotOffset, 0xc);
                    }
                }
                if ((((AnimClip*)set)->loadFlags & 2) != 0) {
                    fn_800062EC((u32*)(&work[0x1b]), (u32*)((SkeletonJoint*)joint)->channels.quat, 0x10);
                }
            }
            fn_80063614(time, set, entry, tick, work);
            fn_80062920(joint, flags, work, pose, 0, set);
        }
        return;
    }
    nClips = animCursorsInit(cur, self);
    if (nClips > 4) {
        fn_8006DA64((void*)"GAnim.c", (void*)0x524,
                    (void*)"\x83\x75\x83\x8c\x83\x93\x83\x68\x90\x94\x83\x49\x81\x5b\x83\x6f\x81\x5b");
    }
    for (;;) {
        lowest = animCursorsNextJoint(cur, nClips, hit);
        if (lowest == -1) {
            return;
        }
        joint = info->joints + lowest * 0xf4;
        flags = 0;
        for (k = 0; k < nClips; k++) {
            if (hit[k] != 0) {
                flags |= ((AnimTrackEntry*)hit[k])->flags;
            }
        }
        flags |= ((SkeletonJoint*)joint)->flags;
        for (i = 0; i < 0x2b; i++) {
            work[i] = *(f32*)(joint + 0x40 + i * 4);
        }
        if ((flags & 0x10) != 0) {
            if ((((AnimClip*)set)->loadFlags & 1) != 0) {
                mtxRotDegOrder(((SkeletonJoint*)joint)->rotateOrder, ((SkeletonJoint*)joint)->channels.rotate[0],
                             ((SkeletonJoint*)joint)->channels.rotate[1], ((SkeletonJoint*)joint)->channels.rotate[2],
                             base, tmp);
                C_QUATMtx(quat, base);
            } else if ((((AnimClip*)set)->loadFlags & 2) != 0) {
                quat[0] = ((SkeletonJoint*)joint)->channels.quat[0];
                quat[1] = ((SkeletonJoint*)joint)->channels.quat[1];
                quat[2] = ((SkeletonJoint*)joint)->channels.quat[2];
                quat[3] = ((SkeletonJoint*)joint)->channels.quat[3];
            }
        }
        for (k = nClips - 1; k >= 0; k--) {
            u8* kset;
            u8* key;

            OSSetGQR5(0x00070007);
            kset = cur[k].set;
            key = hit[k];
            time = fn_80060468(cur[k].actor);
            weight = fn_80060460(cur[k].actor);
            OSf32tos16(&time, &mark);
            if (0.0f == weight) {
                continue;
            }
            if ((((SkeletonJoint*)joint)->flags & 0x40000000) != 0) {
                weight = 1.0f;
            }
            for (i = 0; i < 0x2b; i++) {
                blend[i] = *(f32*)(joint + 0x40 + i * 4);
            }
            if (key != 0) {
                fn_80063614(time, kset, key, mark, blend);
            }
            rest = 1.0f - weight;
            for (i = 0; i < 0x2b; i++) {
                switch (i) {
                case 3:
                case 4:
                case 5:
                case 0x1b:
                case 0x1c:
                case 0x1d:
                case 0x1e:
                    break;
                default:
                    work[i] = rest * work[i] + weight * blend[i];
                    break;
                }
            }
            if ((flags & 0x10) == 0) {
                continue;
            }
            if ((((AnimClip*)kset)->loadFlags & 1) != 0) {
                mtxRotDegOrder(((SkeletonJoint*)joint)->rotateOrder, blend[3], blend[4],
                             blend[5], rot, spare);
                C_QUATMtx(mix, rot);
            } else if ((((AnimClip*)kset)->loadFlags & 2) != 0) {
                mix[0] = blend[0x1b];
                mix[1] = blend[0x1c];
                mix[2] = blend[0x1d];
                mix[3] = blend[0x1e];
            }
            C_QUATSlerp((f32*)quat, (f32*)mix, (f32*)quat, weight);
        }
        if ((flags & 0x10) != 0) {
            PSMTXQuat((f32*)base, (f32*)quat);
            fn_80062920(joint, flags, work, pose, base, set);
        } else {
            fn_80062920(joint, flags, work, pose, 0, set);
        }
    }
}

extern "C" void fn_80062920(void* joint, u32 flags, void* channels, void* poseData, void* presetRot,
                            void* boneDesc);

#pragma warn_uninitializedvar off

#pragma dont_inline on
