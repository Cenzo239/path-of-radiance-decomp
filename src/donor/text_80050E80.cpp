#pragma force_active on
#include <dolphin/types.h>
#include "game/unit_record.h"
#include "game/record/entry_pool.h"
#include "game/phase.h"
#include "game/map/minimap_clear.h"
#include "game/map/team_colour.h"
#include "game/model/GActor.h"
#include "game/model/GCamera.h"
#include "game/model/sheet_load_and_release.h"
#include "game/unit/team_mask_build.h"
#include "game/unit/units_anim_preload.h"
#include "sdk/dolphin/os/OSCache.h"
#include "game/system/heap_alloc.h"
#include "game/system/heap_slots.h"
#include "sdk/dolphin/gx/GXTexture_init.h"
extern "C" {

extern u8  lbl_802B14E4[];

#include "game/alloc.h"

extern "C" void  sprintf(void*, const void*, ...);

extern u8*   lbl_803672CC;
extern u32   lbl_803672B0;
extern u8    lbl_803672BC;
extern u8    lbl_802EFFE8[];

extern u32    lbl_803672B4;
extern u32    lbl_803672B8;
extern const u8     lbl_8026AB18[];

extern "C" void* __construct_new_array(void* block, void* ctor, s32 dtor, u32 size, u32 n);

#pragma dont_inline off

unsigned long long fn_800378CC(void* unit, f32 biorhythm);

struct RenderQueue {
    u8* pool;
    u8** free;
    u8** next;
    void* head;
    void* tail;
    s32 used;
    s32 count;
};

static inline void effectArrayDelete(void* block) {
    if (block != 0) {
        gameFreeArray((u8*)block - 0x10);
    }
}

static inline void effectQueueDelete(EntryPool* entryPool) {
    if (entryPool != 0) {
        if ((void*)entryPool->entries != 0) {
            effectArrayDelete((void*)entryPool->entries);
            entryPool->entries = 0;
        }
        if ((void*)entryPool->freeList != 0) {
            gameFreeArray((void*)entryPool->freeList);
            entryPool->freeList = 0;
        }
        gameFree(entryPool);
    }
}

void fn_80050E80(void) {
    s32 i;

    fn_800162B8();
    for (i = 0; i < 5; i++) {
        fn_800616A0(lbl_802EFFE8 + i * 0xa0);
    }
    if (lbl_803672B8 != 0) {
        fn_800C4588((u8*)lbl_803672B8);
    }
    lbl_803672B8 = 0;
    if (lbl_803672B4 != 0) {
        fn_800C4588((u8*)lbl_803672B4);
    }
    lbl_803672B4 = 0;
    if (lbl_803672CC != 0) {
        effectQueueDelete((EntryPool*)lbl_803672CC);
    }
    lbl_803672CC = 0;
    fn_8006D8E8((void*)lbl_803672B0);
}

#define ACTOR_FILE_NAME(buf, n, suffix)                                         \
    do {                                                                        \
        if ((n) < 0) {                                                          \
            sprintf(buf, lbl_8026AB18 + 0xa5, lbl_8026AB18 + 0xb0, suffix);     \
        } else {                                                                \
            sprintf(buf, lbl_8026AB18 + 0xba, lbl_8026AB18 + 0xb0, n, suffix);  \
        }                                                                       \
    } while (0)

static inline u8* unitAt(u32 id) {
    return (u8)id ? lbl_802B14E4 + ((u8)id - 1) * 0x280 : 0;
}

static inline void queuePoolLink(RenderQueue* queue) {
    s32 j;
    queue->used = j = 0;
    for (; j < queue->count; j++) {
        queue->free[j] = queue->pool + j * 0x14;
    }
    queue->free[queue->count] = 0;
    queue->next = queue->free;
    queue->head = 0;
    queue->tail = 0;
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
void fn_80050F64(void) {
    lbl_803672B0 = (u32)fn_8006D948((void*)(lbl_8026AB18 + 0x95));

    RenderQueue* queue = (RenderQueue*)gameAlloc(0x1c);
    if (queue) {
        queue->pool = 0;
        queue->free = 0;
        queue->next = 0;
        queue->used = 0;
        queue->head = 0;
        queue->tail = 0;
    }
    lbl_803672CC = (u8*)queue;
    queue->count = 0x40;
    s32 bytes;
    s32 n = queue->count;
    bytes = n * 0x14;
    queue->pool = (u8*)__construct_new_array(gameAllocArray(bytes + 0x10), (void*)fn_80052B44, 0, 0x14, n);
    queue->free = (u8**)gameAllocArray((queue->count + 1) * 4);
    DCFlushRange(queue->pool, bytes);
    DCFlushRange(queue->free, (queue->count + 1) * 4);
    queuePoolLink(queue);

    lbl_803672B4 = (u32)fn_800C45B8((s32)(((void*)GXGetTexBufferSize(0x260, 0x1c0, 0x27, 0, 0))), (const char*)((lbl_8026AB18 + 0x52)), 0);
    lbl_803672B8 = (u32)fn_800C45B8((s32)(((void*)GXGetTexBufferSize(0xa0, 0x78, 0, 0, 0))), (const char*)((lbl_8026AB18 + 0x52)), 0);
    fn_80067708(3, 1, (void*)fn_8004DE78, 0);

    s32 i;
    for (i = 0; i < 5; i++) {
        u8* actor = lbl_802EFFE8 + i * 0xa0;
        char name[0x20];
        fn_80061824(actor);
        ACTOR_FILE_NAME(name, i + 1, (const char*)lbl_8026AB18 + 0xb6);
        fn_8005F554(actor, name);
        ACTOR_FILE_NAME(name, i + 1, (const char*)lbl_8026AB18 + 0xc7);
        fn_8005F4F4(actor, name);
        ACTOR_FILE_NAME(name, i + 1, (const char*)lbl_8026AB18 + 0xca);
        fn_8005F5B4(actor, name);
        sprintf(name, lbl_8026AB18 + 0xa5, lbl_8026AB18 + 0xb0, lbl_8026AB18 + 0xce);
        fn_8005F494(actor, name);
        fn_8006140C(actor);
    }

    u8 teams[8];
    fn_80015320(5, teams);
    for (u32 id = 1; id < 0xa0; id++) {
        u8* unit = unitAt(id);
        if ((u32)((Unit*)unit)->person == 0) continue;
        if (!teams[(((Unit*)unit)->team)[8]]) continue;
        ((Unit*)unit)->figure.animFlags = 0;
        ((Unit*)unit)->figure.heading = 0;
        ((Unit*)unit)->figure.shadowAngle = 0;
        ((Unit*)unit)->figure._16e = -1;
        ((Unit*)unit)->figure._16d = -1;
        ((Unit*)unit)->figure.weaponClass = -1;
        ((Unit*)unit)->figure.screenPos[0] = 0.0f;
        ((Unit*)unit)->figure.screenPos[1] = 0.0f;
        ((Unit*)unit)->figure.screenPos[2] = 0.0f;
        ((Unit*)unit)->figure.animEntry = 0;
    }
    lbl_803672BC = 1;
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

}
