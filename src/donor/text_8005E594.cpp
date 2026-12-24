#pragma force_active on
#include <dolphin/types.h>
#include "game/record/skeleton.h"
#include "game/record/actor_node.h"
#include "game/effect/particle_system.h"
#include "game/model/model_skin_cache.h"
#include "game/system/heap_slots.h"
#include "game/system/resident_drop_idle.h"
#include "game/model/GActor.h"
#include "game/system/heap_alloc.h"

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void* fn_8005E594(u32, s32, void*);

extern "C" void ConsolePrintf(void*, ...);
#include "game/alloc.h"
extern "C" void PSMTXCopy(void*, void*);
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" long long __div2i(long long, long long);

extern "C" int strlen(void*);

extern u8 lbl_8026B330[];

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline on

extern "C" void* fn_8005E594(u32 heap, s32 size, void* name) {
    void* result;
    ConsolePrintf((u8*)lbl_8026B330 + 0x230);
    fn_8005BC8C((s8)heap);
    if (fn_800C44F4(heap) < (u32)size) {
        result = 0;
    } else {
        s32 clamp = strlen(name) - 0xf;
        if (clamp < 0)
            clamp = 0;
        result = fn_800C4604(heap, size, (const char*)((u8*)name + clamp), size);
    }
    if (result == 0)
        fn_800C4384();
    return result;
}

#pragma dont_inline off

static inline void* ownerSkeleton(ActorNode* p) {
    void* v;
    while (p != 0) {
        v = (void*)p->skeleton;
        if (v != 0) {
            return v;
        }
        p = (ActorNode*)(p->parent);
    }
    return 0;
}

static inline u8* chainRootOf(ActorNode* node) {
    for (;;) {
        ActorNode* next = (ActorNode*)node->parent;
        if (next == 0) {
            break;
        }
        if (next->afterimage == 0) {
            break;
        }
        node = next;
    }
    return (u8*)node;
}

static inline s32 chainCountOf(ActorNode* node) {
    s32 count;
    node = (ActorNode*)chainRootOf(node);
    count = 0;
    for (;;) {
        node = (ActorNode*)(node->afterimage);
        if (node == 0) {
            break;
        }
        count++;
    }
    return count;
}

static inline s32 chainIndexOf(u8* self) {
    u8* p = chainRootOf((ActorNode*)self);
    s32 count = 0;
    for (;;) {
        u8* next;
        if (p == self) {
            return count;
        }
        next = ((ActorNode*)p)->afterimage;
        if (next == 0) {
            goto zero;
        }
        p = next;
        count++;
    }
zero:
    return 0;
}

static inline void poseCopy(ActorNode* src, ActorNode* dst) {
    s32 i;
    Skeleton* desc;
    if (src == 0)
        return;
    if (dst == 0)
        return;
    desc = (Skeleton*)ownerSkeleton(src);
    i = 0;
    while (i < desc->jointCount) {
        PSMTXCopy(src->jointMatrices + i * 0x30, dst->jointMatrices + i * 0x30);
        i++;
    }
    if (src->skinMatrices != 0) {
        i = 0;
        while (i < desc->jointCount) {
            PSMTXCopy(src->skinMatrices + i * 0x30, dst->skinMatrices + i * 0x30);
            i++;
        }
        fn_8006D378(dst);
    }
    PSMTXCopy((u8*)src->matrix, (u8*)dst->matrix);
    if (src->emitters != 0)
        fn_801505A8(src, dst);
    dst->frame = src->frame;
}

static inline void poseCopyDeep(ActorNode* src, ActorNode* dst) {
    s32 i;
    Skeleton* desc;
    if (src == 0)
        return;
    if (dst == 0)
        return;
    desc = (Skeleton*)(fn_80060690(src));
    i = 0;
    while (i < desc->jointCount) {
        PSMTXCopy(src->jointMatrices + i * 0x30, dst->jointMatrices + i * 0x30);
        i++;
    }
    if (src->skinMatrices != 0) {
        i = 0;
        while (i < desc->jointCount) {
            PSMTXCopy(src->skinMatrices + i * 0x30, dst->skinMatrices + i * 0x30);
            i++;
        }
        fn_8006D378(dst);
    }
    PSMTXCopy((u8*)src->matrix, (u8*)dst->matrix);
    if (src->emitters != 0)
        fn_801505A8(src, dst);
    dst->frame = src->frame;
}

extern "C" void fn_8005E644(void* selfRaw);

static inline void attachmentChainPushBelow(ActorNode* obj) {
    u8* inner = obj->afterimage;
    if (inner != 0) {
        fn_8005E644(inner);
        fn_8005F12C(obj, inner);
        fn_8005F230(inner);
    }
}

static inline s32 chainFade(s32 left, u8 a) { return left * a / 0xff; }

extern "C" void fn_8005E644(void* selfRaw) {
    u8* obj;
    u8* node;
    u8* self;
    u8* root;
    GXColor tail;
    GXColor col;
    s32 total;
    s32 depth;
    self = (u8*)selfRaw;
    node = ((ActorNode*)self)->afterimage;
    if (node == 0) {
        return;
    }
    obj = ((ActorNode*)node)->afterimage;
    if (obj != 0) {
        attachmentChainPushBelow((ActorNode*)obj);
        poseCopyDeep((ActorNode*)node, (ActorNode*)obj);
        root = (u8*)fn_8005F410(obj);
        if (root != 0) {
            total = fn_8005F378(obj);
            depth = fn_8005F3B8(obj);
            *(u32*)&col = *(u32*)(root + 0x88);
            col.a = chainFade(root[0xb] - root[0xb] * depth / (total + 1), col.a);
            fn_8005F7B0(obj, col.a);
            fn_8005F7E0(obj, col.r, col.g, col.b);
        }
    }
    poseCopy((ActorNode*)self, (ActorNode*)node);
    root = chainRootOf((ActorNode*)node);
    if (root == 0) {
        return;
    }
    total = chainCountOf((ActorNode*)node);
    depth = chainIndexOf(node);
    *(u32*)&tail = *(u32*)(root + 0x88);
    tail.a = chainFade(root[0xb] - root[0xb] * depth / (total + 1), tail.a);
    ((ActorNode*)node)->colour[3] = tail.a;
    if (tail.a != 0xff) {
        *(u32*)node = *(u32*)node | 0x20;
    } else {
        *(u32*)node = *(u32*)node & ~0x20u;
    }
    ((ActorNode*)node)->colour[0] = tail.r;
    ((ActorNode*)node)->colour[1] = tail.g;
    ((ActorNode*)node)->colour[2] = tail.b;
}

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }

#define MORPH_POS(DST, SRC, F) MORPH_STEP(DST, SRC, F, 3, u16)
#define MORPH_NRM(DST, SRC, F) MORPH_STEP(DST, SRC, F, 4, s8)
