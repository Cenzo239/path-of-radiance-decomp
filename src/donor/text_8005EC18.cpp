#pragma defer_codegen on
#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/anim_event_table.h"
#include "game/record/anim_clip.h"
#include "game/record/skeleton_joint.h"
#include "game/record/skin_mesh.h"
#include "game/record/actor_mesh_data.h"
#include "game/record/skeleton.h"
#include "game/record/actor_node.h"

#include "game/alloc.h"
#include "game/effect/particle_system.h"
#include "game/model/GAnim_clip_open_mode.h"
#include "game/model/actor_animation_frame.h"
#include "game/model/event_id_slots_merge.h"
#include "game/model/GAnim_skeleton_open_mode.h"
#include "game/model/model_morph.h"
#include "game/model/model_skin_cache.h"
#include "game/model/name_has_tag.h"
#include "game/model/node_draw_commands.h"
#include "game/model/texture_release.h"
#include "game/system/heap_alloc.h"
#include "sdk/dolphin/os/OSCache.h"
#include "game/model/anim_events_collect_in_band.h"
#include "game/model/GCamera.h"

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));

extern "C" void fn_8005EC18(u8* self, s32 depth, u32 extra);
extern "C" void fn_8005F12C(void* src, void* dst);
extern "C" void fn_8005F230(void* node);
extern "C" s32 fn_8005F378(void* node);
extern "C" s32 fn_8005F3B8(void* node);
extern "C" void* fn_8005F410(void* object);
extern "C" void fn_8005F434(ActorNode* actor, void* fileName, void* palette);
extern "C" void fn_8005F494(void* node, void* fileName);
extern "C" void fn_8005F4F4(void* node, void* fileName);
extern "C" void fn_8005F554(void* node, void* fileName);
extern "C" void fn_8005F5B4(void* node, void* fileName);
extern "C" void fn_8005F780(void* p, u8 v);
extern "C" void fn_8005F788(void* node, s32 light, u8 useExtraLights);
extern "C" void fn_8005F7B0(void* node, u8 alpha);
extern "C" void fn_8005F7E0(void* p, u8 a, u8 b, u8 c);
extern "C" s32 fn_8005F7F0(void* node);
extern "C" s32 fn_8005F84C(void* node, s32 a, s32 b);
extern "C" s32 fn_8005F894(void* node, s32 eventId);
extern "C" s32 fn_8005F8E4(void* node, u16* out);
extern "C" u16 fn_8005F92C(u8* node, u16* ids);
extern "C" s32 fn_8005F9B8(void* node, u16 id);
extern "C" s32 fn_8005FA14(ActorNode* actor, s32 releaseClips);
extern "C" void fn_8005FA94(u8* self, s32 releaseClips);
extern "C" void fn_8005FC74(u8* self, void* clip, s32 releaseClips);
extern "C" void fn_8005FEE8(void* node, f32 t);
extern "C" void fn_80060060(void* node);
extern "C" s32 fn_80060440(void* node);
extern "C" f32 fn_80060460(void* p);
extern "C" f32 fn_80060468(void* p);
extern "C" void* fn_80060470(void* node);
extern "C" void* fn_8006049C(void* node);
extern "C" void* fn_800604C8(void* node);
extern "C" void* fn_800604F4(void* node);
extern "C" void* fn_80060520(ActorNode* node);
extern "C" void* fn_800605E0(void* node);
extern "C" void* fn_8006060C(void* node);
extern "C" void* fn_80060638(void* node);
extern "C" u8* fn_80060664(void* node);
extern "C" void* fn_80060690(void* node);
extern "C" void fn_800606BC(void* node);
extern "C" void fn_800608AC(u8* self);
extern "C" void fn_800609DC(u8* self);
extern "C" f32 fn_80060BA4(u8* self, s32 bone);
extern "C" void fn_80060F70(u8* self, s32 bone, void* placeOut);
extern "C" s32 fn_8006135C(void* node, void* tag);
extern "C" void fn_8006140C(void* node);
extern "C" void fn_800616A0(void* node);
extern "C" void fn_80061824(void* node);
extern "C" void* fn_80061870(void);
extern "C" void* fn_800618E4(void* node);
extern "C" s32 fn_800653C8(void*, u16*);
extern "C" s32 fn_80065484(void*, s32, s32);
extern "C" s32 fn_8006555C(void*, s32, void*);
extern "C" void* fn_80065634(void*, s32);
extern "C" void fn_80065AF8(void* owner, void* jointNode, void* pose, void* tint);
extern "C" void fn_8006D8E8(void*);
extern "C" void* fn_8006D910(void*, void*);
extern "C" void fn_8006DA5C(u32* p, u32 v);
extern "C" s32 fn_8006DA64(const char* file, s32 line, const char* message);

extern "C" void fn_800C4588(void*);
extern "C" void PSMTXIdentity(void*);
extern "C" void PSMTXCopy(void*, void*);
extern "C" void PSMTXConcat(void*, void*, void*);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void PSMTXTrans(void*, f32, f32, f32);
extern "C" void PSMTXScale(void*, f32, f32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" f32 PSVECMag(void*);
extern "C" void C_QUATMtx(void*, void*);
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" long long __div2i(long long, long long);

extern u32 lbl_803691C0;
extern const f32 lbl_803691D8;

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

static inline void* nodeClip(ActorNode* p) {
    void* v;
    while (p != 0) {
        v = (void*)p->clip;
        if (v != 0) {
            return v;
        }
        p = (ActorNode*)(p->parent);
    }
    return 0;
}

static inline void* chainFirstX44(ActorNode* node) {
    for (; node != 0; node = (ActorNode*)node->parent) {
        if (node->clip != 0)
            return (void*)node->clip;
    }
    return 0;
}

static inline u8 eventSlotsHoldLoopBack(u8* self) {
    s32 i;
    for (i = 0; i < 4; i++) {
        if (((ActorNode*)self)->eventIds[i] == 4) {
            return 1;
        }
    }
    return 0;
}

static inline void* nodeFirstAncestorField48(void* node) {
    ActorNode* n = (ActorNode*)node;
    while (n != 0) {
        if (n->mesh != 0) {
            return (void*)n->mesh;
        }
        n = (ActorNode*)n->parent;
    }
    return 0;
}

static inline u8* skeletonOf(u8* n) {
    return (u8*)fn_80060690(n);
}

static inline u8* clipOf(u8* n) {
    return (u8*)fn_80060638(n);
}

static inline u8* lightsOf(u8* n) {
    return (u8*)fn_800605E0(n);
}

static inline void* poseOf(u8* n) {
    return fn_8006049C(n);
}

static inline void* tintOf(u8* n) {
    return fn_80060470(n);
}

static inline void posePushBones(u8* skel, u8* slot, s32& i, u8*& bone) {
    bone = ((Skeleton*)skel)->joints;
    for (i = 0; i < ((Skeleton*)skel)->jointCount; i++, bone += 0xf4) {
        PSMTXCopy(bone + 0xbc, slot);
        slot += 0x30;
    }
}

static inline void* chainFirstX40(ActorNode* node) {
    for (; node != 0; node = (ActorNode*)node->parent) {
        if (node->skeleton != 0)
            return (void*)node->skeleton;
    }
    return 0;
}

extern "C" s32 fn_800653C8(void* track, u16* out);
extern "C" s32 fn_80065484(void* track, s32 after, s32 key);
extern "C" s32 fn_8006555C(void* track, s32 before, void* key);
extern "C" void* fn_80065634(void* track, s32 time);

extern "C" void fn_80065AF8(void* owner, void* jointNode, void* pose, void* tint);

#pragma warn_uninitializedvar off

extern "C" void fn_8006D8E8(void* handle);
extern "C" void* fn_8006D910(void* sheetFile, void* palette);

extern "C" void* fn_800618E4(void* node) {
    ActorNode* p;
    u32 tint;
    p = (ActorNode*)node;
    if (p == 0) {
        fn_8006DA64("GActor.c", 0x11,
                    "引数にNULLを受け取りました");
    }
    p->flags = 0;
    p->parent = 0;
    p->skeleton = 0;
    p->clip = 0;
    p->mesh = 0;
    p->sheet = 0;
    p->morphData = 0;
    p->jointMatrices = 0;
    p->skinMatrices = 0;
    p->vertexBuffer = 0;
    p->morphBuffer = 0;
    p->emitters = 0;
    p->frame = 0.0f;
    p->speed = 1.0f;
    p->blendChild = 0;
    p->blendWeight = 1.0f;
    p->colour[0] = 0x80;
    p->colour[1] = 0x80;
    p->colour[2] = 0x80;
    p->colour[3] = 0xff;
    p->eventIds[0] = 0xffff;
    p->eventIds[1] = 0xffff;
    p->eventIds[2] = 0xffff;
    p->eventIds[3] = 0xffff;
    p->altAlpha = 0xff;
    p->layerMask = 1;
    p->lightIndex = 0;
    p->layer = 2;
    tint = lbl_803691C0;
    p->tint[0] = ((u8*)&tint)[0];
    p->tint[1] = ((u8*)&tint)[1];
    p->tint[2] = ((u8*)&tint)[2];
    p->tint[3] = ((u8*)&tint)[3];
    p->afterimage = 0;
    p->owner = 0;
    p->postDraw = 0;
    fn_8006DA5C(&p->rotateOrder, 7);
    PSMTXIdentity(p->matrix);
    return p;
}

extern "C" void* fn_80061870(void) {
    void* p = MemAlloc(0xa0, "", 0);
    if (p == 0)
        fn_8006DA64("GActor.c", 0x46, "GActorCreate():メモリが確保できませんでした");
    fn_800618E4(p);
    *(u32*)p |= 0x4;
    return p;
}

extern "C" void fn_80061824(void* node) {
    if (node == 0) {
        fn_8006DA64("GActor.c", 0x50, "引数にNULLを受け取りました");
    }
    fn_800618E4(node);
}

extern "C" void fn_800616A0(void* node) {
    ActorNode* self = (ActorNode*)node;
    ActorNode* up;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x56,
                    "引数にNULLを受け取りました");
    }
    up = (ActorNode*)self->parent;
    if (up != 0) {
        if (up->blendChild == (u8*)self) {
            up->blendChild = 0;
        }
        if (up->afterimage == (u8*)self) {
            up->afterimage = 0;
        }
    }
    if (self->blendChild != 0) {
        fn_800616A0(self->blendChild);
        self->blendChild = 0;
    }
    if (self->afterimage != 0) {
        fn_800616A0(self->afterimage);
        self->afterimage = 0;
    }
    fn_800C4588(self->skinMatrices);
    self->skinMatrices = 0;
    self->skinMatrices = 0;
    fn_800C4588(self->jointMatrices);
    self->jointMatrices = 0;
    self->jointMatrices = 0;
    fn_800C4588((void*)self->vertexBuffer);
    self->vertexBuffer = 0;
    self->vertexBuffer = 0;
    fn_800C4588((void*)self->morphBuffer);
    self->morphBuffer = 0;
    self->morphBuffer = 0;
    if (self->skeleton != 0) {
        fn_80065E68(self->skeleton);
    }
    if (self->mesh != 0) {
        fn_8006CC6C(self->mesh);
    }
    if ((void*)self->sheet != 0) {
        fn_8006D8E8((void*)self->sheet);
    }
    if (self->clip != 0) {
        fn_80063934(self->clip);
    }
    fn_80150F38((u8*)self);
    self->blendChild = 0;
    self->afterimage = 0;
    self->skinMatrices = 0;
    self->jointMatrices = 0;
    self->vertexBuffer = 0;
    self->morphBuffer = 0;
    self->skeleton = 0;
    self->mesh = 0;
    self->sheet = 0;
    self->clip = 0;
    self->emitters = 0;
    if ((*(u32*)self & 0x4) != 0) {
        fn_800C4588((u8*)self);
    }
}

extern "C" void fn_8006140C(void* node) {
    ActorNode* self;
    Skeleton* skel;
    ActorMeshData* clip;
    u8* lights;
    u8* rig;
    s32 padded;
    s32 size;
    s32 at;
    s32 i;
    u8* bone;
    self = (ActorNode*)node;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x93,
                    "引数にNULLを受け取りました");
    }
    fn_800C4588(self->jointMatrices);
    self->jointMatrices = 0;
    self->jointMatrices = 0;
    fn_800C4588(self->skinMatrices);
    self->skinMatrices = 0;
    self->skinMatrices = 0;
    fn_800C4588((void*)self->vertexBuffer);
    self->vertexBuffer = 0;
    self->vertexBuffer = 0;
    fn_800C4588((void*)self->morphBuffer);
    self->morphBuffer = 0;
    self->morphBuffer = 0;
    skel = (Skeleton*)fn_80060690(self);
    clip = (ActorMeshData*)fn_80060638(self);
    lights = (u8*)fn_800605E0(self);
    rig = fn_80060664(self);
    if (skel != 0) {
        self->jointMatrices = (u8*)MemAlloc(skel->jointCount * 0x30,
                                             "", 0);
        for (i = 0, at = 0, bone = skel->joints; i < skel->jointCount; i++, bone += 0xf4) {
            PSMTXCopy(bone + 0xbc, self->jointMatrices + at);
            at += 0x30;
        }
    }
    if (clip != 0 && (u32)clip->skin != 0) {
        padded = (clip->skin->vertexCount * 0xc + 0x1f) & ~0x1f;

        self->skinMatrices = (u8*)MemAlloc(skel->jointCount * 0x30,
                                             "", 0);
        size = padded << 1;
        self->vertexBuffer =
            (u32)MemAlloc(size, "", 0);
        DCFlushRange(self->skinMatrices, skel->jointCount * 0x30);
        DCFlushRange((void*)self->vertexBuffer, size);
    }
    if (lights != 0 && (*(u32*)(lights + 0xc) & 1) != 0) {
        s32 morph = clip->morphVertexCount * 6;

        self->morphBuffer = (u32)MemAlloc(
            morph + clip->morphNormalCount * 3, "", 0);
        self->morphBuffer2 = (u32)((u8*)self->morphBuffer + morph);
    }
    if (rig != 0) {
        self->frame = (f32)((AnimClip*)rig)->startFrame;
    }
    fn_80150FEC(self);
}

extern "C" s32 fn_8006135C(void* node, void* tag) {
    Skeleton* n = (Skeleton*)chainFirstX40((ActorNode*)node);
    u8* e = n->joints;
    s32 i = 0;
    while (i < n->jointCount) {
        if (((SkeletonJoint*)e)->flags & 0x80000000) {
            if ((u8)fn_8006D980(((SkeletonJoint*)e)->name, tag) != 0)
                return i;
        }
        i++;
        e += 0xf4;
    }
    return -1;
}

extern "C" void fn_80060F70(u8* self, s32 bone, void* placeOut) {
    f32 out[12];
    f32 rotC[12];
    f32 rotB[12];
    f32 rotA[12];
    f32 trans[12];
    f32 scale[12];
    u8* dest;
    u8* pose;
    SkeletonJoint* joint;
    dest = (u8*)placeOut;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0xe3,
                    "引数にNULLを受け取りました");
    }
    if (bone < 0) {
        return;
    }
    pose = (u8*)fn_8006049C(self);
    joint = (SkeletonJoint*)(((Skeleton*)fn_80060690(self))->joints + bone * 0xf4);
    switch (((ActorNode*)self)->rotateOrder) {
    case 1:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        break;
    case 2:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        break;
    case 3:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        break;
    case 4:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        break;
    case 5:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        break;
    case 6:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        break;
    case 8:
        PSMTXScale(scale, ((ActorNode*)self)->matrix[6], ((ActorNode*)self)->matrix[7],
                    ((ActorNode*)self)->matrix[8]);
        PSMTXTrans(trans, ((ActorNode*)self)->matrix[0], ((ActorNode*)self)->matrix[1],
                    ((ActorNode*)self)->matrix[2]);
        C_QUATMtx(self + 0x10, rotA);
        PSMTXConcat(rotA, scale, out);
        PSMTXConcat(rotA, out, out);
        PSMTXConcat(trans, out, out);
        goto place;
    case 7:
        PSMTXCopy(self + 0x10, out);
        goto place;
    default:
        fn_8006DA64("GUtil.h", 0xb8, "GPoseGetMtx():異常なタイプです");
        break;
    }
    PSMTXScale(scale, ((ActorNode*)self)->matrix[6], ((ActorNode*)self)->matrix[7],
                ((ActorNode*)self)->matrix[8]);
    PSMTXTrans(trans, ((ActorNode*)self)->matrix[0], ((ActorNode*)self)->matrix[1],
                ((ActorNode*)self)->matrix[2]);
    PSMTXConcat(rotA, scale, out);
    PSMTXConcat(rotB, out, out);
    PSMTXConcat(rotC, out, out);
    PSMTXConcat(trans, out, out);
place:
    PSMTXConcat(out, pose + bone * 0x30, out);
    if (joint->flags & 0x80) {
        *(f32*)dest = joint->channels.rotatePivot[0];
        *(f32*)(dest + 0x4) = joint->channels.rotatePivot[1];
        *(f32*)(dest + 0x8) = joint->channels.rotatePivot[2];
    } else {
        *(f32*)dest = 0.0f;
        *(f32*)(dest + 0x4) = 0.0f;
        *(f32*)(dest + 0x8) = 0.0f;
    }
    PSMTXMultVec(out, dest, dest);
}

extern "C" f32 fn_80060BA4(u8* self, s32 bone) {
    f32 vec[3];
    f32 out[12];
    f32 rotC[12];
    f32 rotB[12];
    f32 rotA[12];
    f32 trans[12];
    f32 scale[12];
    u8* pose;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x102,
                    "引数にNULLを受け取りました");
    }
    pose = (u8*)fn_8006049C(self);
    fn_80060690(self);
    switch (((ActorNode*)self)->rotateOrder) {
    case 1:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        break;
    case 2:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        break;
    case 3:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        break;
    case 4:
        PSMTXRotRad(rotA, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotB, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotC, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        break;
    case 5:
        PSMTXRotRad(rotA, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotB, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        PSMTXRotRad(rotC, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        break;
    case 6:
        PSMTXRotRad(rotA, 0x5a, 0.0174532924f * ((ActorNode*)self)->matrix[5]);
        PSMTXRotRad(rotB, 0x59, 0.0174532924f * ((ActorNode*)self)->matrix[4]);
        PSMTXRotRad(rotC, 0x58, 0.0174532924f * ((ActorNode*)self)->matrix[3]);
        break;
    case 8:
        PSMTXScale(scale, ((ActorNode*)self)->matrix[6], ((ActorNode*)self)->matrix[7],
                    ((ActorNode*)self)->matrix[8]);
        PSMTXTrans(trans, ((ActorNode*)self)->matrix[0], ((ActorNode*)self)->matrix[1],
                    ((ActorNode*)self)->matrix[2]);
        C_QUATMtx(self + 0x10, rotA);
        PSMTXConcat(rotA, scale, out);
        PSMTXConcat(rotA, out, out);
        PSMTXConcat(trans, out, out);
        goto place;
    case 7:
        PSMTXCopy(self + 0x10, out);
        goto place;
    default:
        fn_8006DA64("GUtil.h", 0xb8, "GPoseGetMtx():異常なタイプです");
        break;
    }
    PSMTXScale(scale, ((ActorNode*)self)->matrix[6], ((ActorNode*)self)->matrix[7],
                ((ActorNode*)self)->matrix[8]);
    PSMTXTrans(trans, ((ActorNode*)self)->matrix[0], ((ActorNode*)self)->matrix[1],
                ((ActorNode*)self)->matrix[2]);
    PSMTXConcat(rotA, scale, out);
    PSMTXConcat(rotB, out, out);
    PSMTXConcat(rotC, out, out);
    PSMTXConcat(trans, out, out);
place:
    PSMTXConcat(out, pose + bone * 0x30, out);
    out[3] = 0.0f;
    out[7] = 0.0f;
    out[11] = 0.0f;
    vec[0] = lbl_803691D8;
    vec[1] = 0.0f;
    vec[2] = 0.0f;
    PSMTXMultVec(out, vec, vec);
    return PSVECMag(vec);
}

extern "C" void fn_800609DC(u8* self) {
    u8* skel;
    u8* clip;
    u8* lights;
    void* pose;
    void* tint;
    s32 i;
    u8* bone;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x120,
                    "引数にNULLを受け取りました");
    }
    if (((ActorNode*)self)->jointMatrices == 0) {
        return;
    }
    skel = skeletonOf(self);
    fn_80060664(self);
    clip = clipOf(self);
    lights = lightsOf(self);
    pose = poseOf(self);
    tint = tintOf(self);
    posePushBones(skel, (u8*)pose, i, bone);
    fn_80061A08(self);
    fn_80065AF8(self, (void*)((Skeleton*)skel)->joints, pose, tint);
    if (lights != 0) {
        fn_8006CF60(self);
    }
    if (clip != 0 && (u32)((ActorMeshData*)clip)->skin != 0) {
        fn_8006D378(self);
    }
    if (((ActorNode*)self)->emitters != 0) {
        fn_801506AC((ActorNode*)self);
    }
}

extern "C" void fn_800608AC(u8* self) {
    u8* skel;
    void* pose;
    s32 i;
    u8* bone;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x150,
                    "引数にNULLを受け取りました");
    }
    if (((ActorNode*)self)->jointMatrices == 0) {
        return;
    }
    skel = skeletonOf(self);
    fn_80060664(self);
    fn_80060638(self);
    pose = poseOf(self);
    posePushBones(skel, (u8*)pose, i, bone);
    fn_80061A08(self);
    fn_80065AF8(self, (void*)((Skeleton*)skel)->joints, pose, 0);
}

extern "C" void fn_800606BC(void* node) {
    u8* self = (u8*)node;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x16c,
                    "引数にNULLを受け取りました");
    }
    fn_800609DC(self);
    fn_8006CAD4((ActorNode*)self);
}

extern "C" void* fn_80060690(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->skeleton != 0)
            return ((ActorNode*)node)->skeleton;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" u8* fn_80060664(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->clip != 0)
            return ((ActorNode*)node)->clip;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_80060638(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->mesh != 0)
            return ((ActorNode*)node)->mesh;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_8006060C(void* node) {
    while (node != 0) {
        if ((void*)((ActorNode*)node)->sheet != 0)
            return (void*)((ActorNode*)node)->sheet;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_800605E0(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->morphData != 0)
            return (void*)((ActorNode*)node)->morphData;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

#pragma opt_propagation off

extern "C" void* fn_80060520(ActorNode* node) {
    void* found;
    while (node != 0) {
        void* cand = (void*)node->vertexBuffer;
        if (cand != 0) {
            found = cand;
            goto have_found;
        }
        node = (ActorNode*)node->parent;
    }
    return 0;
have_found:
    if ((*(u8*)((u8*)fn_80068548() + 0x3) & 1) != 0) {
        void* f48 = nodeFirstAncestorField48(node);
        s16 v = *(s16*)(((ActorNode*)f48)->mesh + 0xa);
        s32 x = v * 0xc + 0x1f;
        found = (u8*)found + ((x & ~0x1f) / 2) * 2;
    }
    return found;
}
#pragma opt_propagation reset

extern "C" void* fn_800604F4(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->morphBuffer != 0)
            return (void*)((ActorNode*)node)->morphBuffer;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_800604C8(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->morphBuffer2 != 0)
            return (void*)((ActorNode*)node)->morphBuffer2;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_8006049C(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->jointMatrices != 0)
            return ((ActorNode*)node)->jointMatrices;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" void* fn_80060470(void* node) {
    while (node != 0) {
        if (((ActorNode*)node)->skinMatrices != 0)
            return ((ActorNode*)node)->skinMatrices;
        node = ((ActorNode*)node)->parent;
    }
    return 0;
}

extern "C" f32 fn_80060468(void* p) {
    return ((ActorNode*)p)->frame;
}

extern "C" f32 fn_80060460(void* p) {
    return ((ActorNode*)p)->blendWeight;
}

extern "C" s32 fn_80060440(void* node) {
    s32 i = 1;
    while ((node = ((ActorNode*)node)->blendChild) != 0) {
        i++;
    }
    return i;
}

#pragma opt_common_subs off
extern "C" void fn_80060060(void* node) {
    u16 range[4];
    u8* rig;
    f32 now;
    f32 was;
    f32 step;
    f32 cur;
    f32 t;
    s32 end;
    s32 start;
    s32 wrap;
    ActorNode* self;
    self = (ActorNode*)node;
    step = self->speed;
    rig = fn_80060664(self);
    if (rig == 0) {
        return;
    }
    self->flags = self->flags & ~0x10u;
    if (self->flags & 0x40) {
        return;
    }
    if (self->blendChild != 0) {
        fn_80060060(self->blendChild);
    }
    was = self->frame;
    now = was + step;
    self->frame = now;
    if ((self->flags & 0x80) != 0 && eventSlotsHoldLoopBack((u8*)self)) {
        self->frame =
            (f32)fn_8006555C(fn_80060664(self), (s32)now, (void*)3);
    }
    if (was > now) {
        t = was;
        was = now;
        now = t;
    }
    fn_800651FC(rig, (u8*)self->eventIds, was, now);
    end = ((AnimClip*)rig)->endFrame;
    cur = self->frame;

    if (cur >= (f32)end || cur <= (f32)((AnimClip*)rig)->startFrame) {
        wrap = 0;
        switch (self->flags & 0x300) {
        case 0x100:
            wrap = 1;
            break;
        case 0x200:
            break;
        default:
            if (((AnimClip*)rig)->pending != 0) {
                wrap = 1;
            }
            break;
        }
        if ((u8)wrap != 0) {
            if (cur >= (f32)end) {
                start = ((AnimClip*)rig)->startFrame;
                self->frame =
                    self->frame - (f32)(end - start);
                now = self->frame;
                was = (f32)(((AnimClip*)rig)->startFrame - 1);
            } else if (cur <= (f32)(start = ((AnimClip*)rig)->startFrame)) {
                self->frame =
                    self->frame + (f32)(end - start);
                was = self->frame - lbl_803691D8;
                now = (f32)((AnimClip*)rig)->endFrame;
            }
            if (was > now) {
                t = was;
                was = now;
                now = t;
            }
            if (fn_800651FC(rig, range, was, now) > 0) {
                fn_80064FC4((u8*)self->eventIds, range, (u8*)self->eventIds);
            }
        } else if (cur >= (f32)end) {
            self->frame = (f32)end;
        } else if (cur <= (f32)((AnimClip*)rig)->startFrame) {
            self->frame = (f32)((AnimClip*)rig)->startFrame;
        }
        self->flags = self->flags | 0x10;
    }
}
#pragma opt_common_subs reset

extern "C" void fn_8005FEE8(void* node, f32 t) {
    u8* self = (u8*)node;
    u8* clip;
    u8* keys;
    u8* src;
    u8* dst;
    s32 i;
    clip = (u8*)nodeClip((ActorNode*)self);
    if (clip == 0) {
        return;
    }
    ((ActorNode*)self)->flags &= ~0x10u;
    if (t < 0.0f || t > (f32)(s32)((AnimClip*)clip)->endFrame) {
        t = (f32)(s32)((AnimClip*)clip)->endFrame;
        ((ActorNode*)self)->flags |= 0x10;
    }
    if (t <= (f32)(s32)((AnimClip*)clip)->startFrame) {
        t = (f32)(s32)((AnimClip*)clip)->startFrame;
    }
    ((ActorNode*)self)->eventIds[0] = 0xffff;
    ((ActorNode*)self)->eventIds[1] = 0xffff;
    ((ActorNode*)self)->eventIds[2] = 0xffff;
    ((ActorNode*)self)->eventIds[3] = 0xffff;
    keys = (u8*)fn_80065634(clip, (s32)t);
    if (keys != 0) {
        src = keys;
        dst = self;
        for (i = 0; i < ((ClipEvent*)keys)->idCount; i++) {
            ((ActorNode*)dst)->eventIds[0] = *(u16*)(src + 0x4);
            src += 2;
            dst += 2;
        }
    }
    ((ActorNode*)self)->frame = t;
}

extern "C" void fn_8005FC74(u8* self, void* newClip, s32 releaseClips) {
    s32 i;
    u8* src;
    u8* dst;
    ActorNode* node;
    AnimClip* clip;
    u8* keys;
    s32 depth;
    f32 t;
    u8* walk;
    if (self == 0) {
        fn_8006DA64("GActor.c", 0x2b2,
                    "GActorBlendCreate():NULLを渡されました");
    }
    depth = 1;
    walk = self;
    while ((walk = ((ActorNode*)walk)->blendChild) != 0) {
        depth++;
    }
    if (depth == 4) {
        fn_8005FA14((ActorNode*)self, releaseClips);
    }
    node = (ActorNode*)MemAlloc(0xa0, "", 0);
    if (node == 0) {
        fn_8006DA64("GActor.c", 0x46,
                    "GActorCreate():メモリが確保できませんでした");
    }
    fn_800618E4(node);
    node->flags = node->flags | 4;
    u8* next = ((ActorNode*)self)->blendChild;
    ((ActorNode*)self)->blendChild = (u8*)node;
    node->blendChild = next;
    node->frame = ((ActorNode*)self)->frame;
    node->speed = ((ActorNode*)self)->speed;
    node->blendWeight = ((ActorNode*)self)->blendWeight;
    node->flags = node->flags | (((ActorNode*)self)->flags & 0x340);
    node->flags = node->flags & ~0x10u;
    node->parent = self;
    node->clip = ((ActorNode*)self)->clip;
    PSMTXCopy(((ActorNode*)self)->matrix, node->matrix);
    t = 0.0f;
    ((ActorNode*)self)->blendWeight = t;
    ((ActorNode*)self)->clip = (u8*)newClip;
    clip = (AnimClip*)(nodeClip((ActorNode*)self));
    if (clip == 0) {
        return;
    }
    ((ActorNode*)self)->flags &= ~0x10u;
    if (t > (f32)(s32)clip->endFrame) {
        t = (f32)(s32)clip->endFrame;
        ((ActorNode*)self)->flags |= 0x10;
    }
    if (t <= (f32)(s32)clip->startFrame) {
        t = (f32)(s32)clip->startFrame;
    }
    ((ActorNode*)self)->eventIds[0] = 0xffff;
    ((ActorNode*)self)->eventIds[1] = 0xffff;
    ((ActorNode*)self)->eventIds[2] = 0xffff;
    ((ActorNode*)self)->eventIds[3] = 0xffff;
    keys = (u8*)fn_80065634((u8*)clip, (s32)t);
    if (keys != 0) {
        src = keys;
        dst = self;
        for (i = 0; i < ((ClipEvent*)keys)->idCount; i++) {
            ((ActorNode*)dst)->eventIds[0] = *(u16*)(src + 0x4);
            src += 2;
            dst += 2;
        }
    }
    ((ActorNode*)self)->frame = t;
}

extern "C" void fn_8005FA94(u8* self, s32 releaseClips) {
    if (self == 0) {
        return;
    }
    if (((ActorNode*)self)->blendChild != 0) {
        fn_8005FA94(((ActorNode*)self)->blendChild, releaseClips);
        ((ActorNode*)self)->blendChild = 0;
    }
    if ((u8)releaseClips == 0) {
        ((ActorNode*)self)->clip = 0;
    }
    fn_800616A0(self);
}

extern "C" s32 fn_8005FA14(ActorNode* actor, s32 releaseClips) {
    if (actor == 0)
        fn_8006DA64("GActor.c", 0x2d8, "GActorBlendDelete():NULLを渡されました");
    void* p = actor->blendChild;
    if (p == 0)
        return 0;
    fn_8005FA94((u8*)p, (s32)releaseClips);
    actor->blendChild = 0;
    actor->blendWeight = lbl_803691D8;
    return 1;
}

extern "C" s32 fn_8005F9B8(void* node, u16 id) {
    u16* slots = ((ActorNode*)node)->eventIds;
    s32 i;
    for (i = 0; i < 4; i++) {
        u16 slot = slots[i];
        if (slot == id) return 1;
    }
    return 0;
}

extern "C" u16 fn_8005F92C(u8* node, u16* ids) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u16 v = ((ActorNode*)node)->eventIds[0];
        if (v != 0xffff) {
            u16* q;
            for (q = ids; *q != 0xffff; q++) {
                if (*q == v) return v;
            }
        }
        node += 2;
    }
    return 0xffff;
}

extern "C" s32 fn_8005F8E4(void* node, u16* out) {
    return fn_800653C8(chainFirstX44((ActorNode*)node), out);
}

extern "C" s32 fn_8005F894(void* node, s32 eventId) {
    return fn_80065484(chainFirstX44((ActorNode*)node), -1, eventId);
}

extern "C" s32 fn_8005F84C(void* node, s32 a, s32 b) {
    return fn_80065484(chainFirstX44((ActorNode*)node), a, b);
}

extern "C" s32 fn_8005F7F0(void* node) {
    u8* p = (u8*)node;
    for (s32 i = 0; i < 4; i++, p += 2) {
        if (((ActorNode*)p)->eventIds[0] != 0xffff) return 1;
    }
    return 0;
}

extern "C" void fn_8005F7E0(void* p, u8 a, u8 b, u8 c) {
    ((ActorNode*)p)->colour[0] = a;
    ((ActorNode*)p)->colour[1] = b;
    ((ActorNode*)p)->colour[2] = c;
}

extern "C" void fn_8005F7B0(void* node, u8 alpha) {
    ((ActorNode*)node)->colour[3] = alpha;
    if (alpha != 0xff)
        ((ActorNode*)node)->flags |= 0x20;
    else
        ((ActorNode*)node)->flags &= ~0x20u;
}

extern "C" void fn_8005F788(void* node, s32 light, u8 useExtraLights) {
    ActorNode* p = (ActorNode*)node;
    p->lightIndex = (u8)light;
    p->layerMask = (u8)(1 << light);
    if (useExtraLights == 0)
        return;
    p->layerMask |= 0xf0;
}

extern "C" void fn_8005F780(void* p, u8 v) {
    ((ActorNode*)p)->altAlpha = v;
}

extern "C" void fn_8005F5B4(void* node, void* fileName) {
    void* old;
    u8* self;
    u8* clip;
    u8* keys;
    s32 i;
    u8* src;
    u8* dst;
    f32 t;
    old = ((ActorNode*)node)->clip;
    self = (u8*)node;
    clip = (u8*)fn_80063954(fileName, 0);
    if (clip != ((ActorNode*)self)->clip) {
        ((ActorNode*)self)->clip = clip;
        t = (f32)(s32)((AnimClip*)clip)->startFrame;
        clip = (u8*)nodeClip((ActorNode*)self);
        if (clip != 0) {
            ((ActorNode*)self)->flags &= ~0x10u;
            if (t < 0.0f || t > (f32)(s32)((AnimClip*)clip)->endFrame) {
                t = (f32)(s32)((AnimClip*)clip)->endFrame;
                ((ActorNode*)self)->flags |= 0x10;
            }
            if (t <= (f32)(s32)((AnimClip*)clip)->startFrame) {
                t = (f32)(s32)((AnimClip*)clip)->startFrame;
            }
            ((ActorNode*)self)->eventIds[0] = 0xffff;
            ((ActorNode*)self)->eventIds[1] = 0xffff;
            ((ActorNode*)self)->eventIds[2] = 0xffff;
            ((ActorNode*)self)->eventIds[3] = 0xffff;
            keys = (u8*)fn_80065634(clip, (s32)t);
            if (keys != 0) {
                src = keys;
                dst = self;
                for (i = 0; i < ((ClipEvent*)keys)->idCount; i++) {
                    ((ActorNode*)dst)->eventIds[0] = *(u16*)(src + 0x4);
                    src += 2;
                    dst += 2;
                }
            }
            ((ActorNode*)self)->frame = t;
        }
    }
    if (old != 0) {
        fn_80063934(old);
    }
}

extern "C" void fn_8005F554(void* node, void* fileName) {
    void* old = ((ActorNode*)node)->mesh;
    void* n = fn_8006CCBC(fileName, 0);
    if (n != ((ActorNode*)node)->mesh)
        ((ActorNode*)node)->mesh = (u8*)n;
    if (old != 0)
        fn_8006CC6C(old);
}

extern "C" void fn_8005F4F4(void* node, void* fileName) {
    void* old = ((ActorNode*)node)->skeleton;
    void* n = fn_80065E88(fileName, 0);
    if (n != ((ActorNode*)node)->skeleton)
        ((ActorNode*)node)->skeleton = (u8*)n;
    if (old != 0)
        fn_80065E68(old);
}

extern "C" void fn_8005F494(void* node, void* fileName) {
    void* old = (void*)((ActorNode*)node)->sheet;
    void* n = fn_8006D910(fileName, 0);
    if (n != (void*)((ActorNode*)node)->sheet)
        ((ActorNode*)node)->sheet = (u32)n;
    if (old != 0)
        fn_8006D8E8(old);
}

extern "C" void fn_8005F434(ActorNode* actor, void* fileName, void* palette) {
    void* old = (void*)actor->sheet;
    void* n = fn_8006D910(fileName, palette);
    if (n != (void*)actor->sheet)
        actor->sheet = (u32)n;
    if (old != 0)
        fn_8006D8E8(old);
}

extern "C" void* fn_8005F410(void* object) {
    u8* node = (u8*)object;
    for (;;) {
        u8* next = ((ActorNode*)node)->parent;
        if (next == 0) {
            break;
        }
        if (((ActorNode*)next)->afterimage == 0) {
            break;
        }
        node = next;
    }
    return node;
}

extern "C" s32 fn_8005F3B8(void* node) {
    ActorNode* p = (ActorNode*)node;
    for (;;) {
        void* parent = p->parent;
        if (parent == 0)
            break;
        if (((ActorNode*)parent)->afterimage == 0)
            break;
        p = (ActorNode*)parent;
    }
    s32 count = 0;
    for (;;) {
        if (p == node)
            return count;
        void* next = p->afterimage;
        if (next == 0)
            goto zero;
        p = (ActorNode*)next;
        count++;
    }
zero:
    return 0;
}

extern "C" s32 fn_8005F378(void* node) {
    for (;;) {
        void* next = ((ActorNode*)node)->parent;
        if (next == 0)
            break;
        if ((u32)((ActorNode*)next)->afterimage == 0)
            break;
        node = next;
    }
    s32 count = 0;
    for (;;) {
        node = ((ActorNode*)node)->afterimage;
        if (node == 0)
            break;
        count++;
    }
    return count;
}

extern "C" void fn_8005F230(void* node) {
    u8* self = (u8*)node;
    u8* top;
    s32 total;
    s32 depth;
    GXColor col;
    s32 shade;
    u8 alpha;
    top = (u8*)fn_8005F410(self);
    if (top == 0) {
        return;
    }
    total = fn_8005F378(self);
    depth = fn_8005F3B8(self);
    *(u32*)&col = *(u32*)((ActorNode*)top)->tint;
    alpha = ((ActorNode*)top)->colour[3];
    shade = alpha - alpha * depth / (total + 1);
    col.a = shade * col.a / 0xff;
    fn_8005F7B0(self, col.a);
    fn_8005F7E0(self, col.r, col.g, col.b);
}

extern "C" void fn_8005F12C(void* src, void* dst) {
    s32 i;
    Skeleton* desc;
    if (src == 0)
        return;
    if (dst == 0)
        return;
    desc = (Skeleton*)fn_80060690(src);
    for (i = 0; i < desc->jointCount; i++) {
        PSMTXCopy(((ActorNode*)src)->jointMatrices + i * 0x30, ((ActorNode*)dst)->jointMatrices + i * 0x30);
    }
    if ((u32)((ActorNode*)src)->skinMatrices != 0) {
        for (i = 0; i < desc->jointCount; i++) {
            PSMTXCopy(((ActorNode*)src)->skinMatrices + i * 0x30, ((ActorNode*)dst)->skinMatrices + i * 0x30);
        }
        fn_8006D378(dst);
    }
    PSMTXCopy(((ActorNode*)src)->matrix, ((ActorNode*)dst)->matrix);
    if ((u32)((ActorNode*)src)->emitters != 0)
        fn_801505A8(src, dst);
    ((ActorNode*)dst)->frame = ((ActorNode*)src)->frame;
}

#pragma inline_max_size(1000)
extern "C" void fn_8005EC18(u8* self, s32 depth, u32 extra) {
    void* node;
    if (depth - 1 < 0)
        return;
    node = fn_80061870();
    *(u32*)node = *(u32*)node | (*(u32*)self | extra);
    ((ActorNode*)node)->parent = self;
    ((ActorNode*)node)->owner = ((ActorNode*)self)->owner;
    ((ActorNode*)self)->afterimage = (u8*)node;
    fn_8006140C((u8*)node);
    ((ActorNode*)node)->layer = ((ActorNode*)self)->layer;
    fn_8005F12C(self, (u8*)node);
    fn_8005EC18((u8*)node, depth = depth - 1, extra);
    fn_8005F230((u8*)node);
}

#pragma push
#pragma force_active off
extern "C" void posePartTypeInvalid(void) {
    fn_8006DA64("GUtil.h", 0xb8, "GPoseGetMtx():異常なタイプです");
}
#pragma pop
