#pragma force_active on
#include <dolphin/types.h>
#include "game/record/actor_node.h"
#include "game/record/splash_proc_node.h"
#include "game/record/entry_pool.h"
#include "game/debug/debug_console_print.h"
#include "game/map/scenery_root.h"
#include "game/model/GActor.h"
#include "game/movie/screen_adjust_reset.h"
#include "sdk/dolphin/os/OSCache.h"
#include "sdk/msl/msl_c/string_strcmp.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void sprintf(void*, ...);
extern u32 lbl_8036B408;
extern u32 lbl_8036B404;
extern u32 lbl_8036B400;
extern u32 lbl_8036B3FC;
extern u32 lbl_8036B3F8;
extern u32 lbl_8036B3F4;
extern u32 lbl_8036B3F0;
extern u32 lbl_8036B3EC;
extern u8 lbl_8027D594[];
#include "game/alloc.h"
extern void* __construct_new_array(void* block, void* ctor, s32 dtor, u32 size, u32 n);

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

static inline void splashPoolLink(EntryPool* pool) {
    pool->count = 0;
    for (s32 i = 0; i < pool->capacity; i++) {
        *(void**)((u8*)pool->freeList + i * 4) = *(u8**)(u8*)pool + i * 0xa8;
    }
    *(u32*)((u8*)pool->freeList + pool->capacity * 4) = 0;
    pool->freeTop = pool->freeList;
    pool->head = 0;
    pool->tail = 0;
}

void fn_801C5B80(SplashProcNode* node);

struct SplashTint {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

#pragma opt_common_subs off
void fn_801C5B80(SplashProcNode* node) {
    SplashProcNode* self = node;
    u8* scene;
    ActorNode* one;
    EntryPool* pool;
    void* name;
    s32 off;
    s32 count;
    s32 span;
    void* raw;
    s32 i;
    u8 work[64];

    SplashTint tint = *(SplashTint*)&lbl_8036B3EC;
    *(SplashTint*)&self->tint[0] = tint;
    scene = (u8*)fn_80040844();
    if (scene != 0) {
        name = scene + 0x3c;
        if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x12c)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B3F0;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x136)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B3F4;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x140)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B3F8;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x14a)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B3FC;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x156)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B400;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x162)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B404;
            *(SplashTint*)&self->tint[0] = tint;
        } else         if (strcmp((const u8*)name, (const u8*)((u8*)lbl_8027D594 + 0x16e)) == 0) {
            SplashTint tint = *(SplashTint*)&lbl_8036B408;
            *(SplashTint*)&self->tint[0] = tint;
        } else {
            ConsoleSetVisible(0);
        }
    }

    pool = (EntryPool*)((u8*)gameAlloc(0x1c));
    if (pool != 0) {
        pool->entries = 0;
        pool->freeList = 0;
        pool->freeTop = 0;
        pool->count = 0;
        pool->head = 0;
        pool->tail = 0;
    }
    *(void**)&self->pool = (u8*)pool;
    pool = (EntryPool*)(self->pool);
    pool->capacity = 0x10;
    count = pool->capacity;
    span = count * 0xa8;
    raw = gameAllocArray(span + 0x10);
    *(void**)&pool->entries = __construct_new_array(raw, fn_801C7BF8, 0, 0xa8,
                                count);
    *(void**)&pool->freeList = gameAllocArray((pool->capacity + 1) * 4);
    DCFlushRange((void*)pool->entries, span);
    DCFlushRange((void*)pool->freeList, (pool->capacity + 1) * 4);
    splashPoolLink(pool);
    self->frame = 0;
    self->step = 0;
    *(void**)&self->splashModel = fn_80061870();
    sprintf(work, (u8*)lbl_8027D594 + 0x17a,
                (u8*)lbl_8027D594 + 0x18e, (u8*)lbl_8027D594 + 0x194);
    fn_8005F554((void*)self->splashModel, work);
    sprintf(work, (u8*)lbl_8027D594 + 0x17a,
                (u8*)lbl_8027D594 + 0x18e, (u8*)lbl_8027D594 + 0x198);
    fn_8005F4F4((void*)self->splashModel, work);
    sprintf(work, (u8*)lbl_8027D594 + 0x17a,
                (u8*)lbl_8027D594 + 0x18e, (u8*)lbl_8027D594 + 0x19b);
    fn_8005F5B4((void*)self->splashModel, work);
    sprintf(work, (u8*)lbl_8027D594 + 0x17a,
                (u8*)lbl_8027D594 + 0x18e, (u8*)lbl_8027D594 + 0x19f);
    fn_8005F494((void*)self->splashModel, work);
    fn_8006140C((void*)self->splashModel);

    i = 0;
    off = 0;
    for (; i < 0x10; i++) {
        one = (ActorNode*)(*(u8**)(self->pool) + off + 0x8);
        fn_80061824(one);
        *(void**)&one->parent = (void*)self->splashModel;
        one->colour[0] = self->tint[0];
        one->colour[1] = self->tint[1];
        one->colour[2] = self->tint[2];
        one->colour[3] = self->tint[3];
        one->layer = 3;
        fn_8006140C(one);
        off = off + 0xa8;
    }
}
#pragma opt_common_subs reset

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
