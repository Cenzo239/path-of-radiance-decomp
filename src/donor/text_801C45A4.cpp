#pragma force_active on
#include "game/record/actor_node.h"
#include <dolphin/types.h>
#include "game/record/splash_proc_node.h"
#include "game/record/entry_pool.h"
#include "game/record/pool_entry_links.h"
#include "game/system/lerp_ease_in.h"
#include "game/system/rand_stir.h"
#include "game/model/GActor.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern u8 lbl_8027D594[];
#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

void fn_801C45A4(SplashProcNode* self);

static inline u8* pushSplash(u8* pool) {
    PoolEntryLinks* node = (PoolEntryLinks*)(*(u8**)*(u8**)&((EntryPool*)pool)->freeTop);

    if (node == 0) {
        return 0;
    }
    node->prev = ((EntryPool*)pool)->tail;
    node->next = 0;
    if (((EntryPool*)pool)->tail != 0) {
        *(u8**)((EntryPool*)pool)->tail = (u8*)node;
    }
    if (((EntryPool*)pool)->head == 0) {
        ((EntryPool*)pool)->head = (u8*)node;
    }
    ((EntryPool*)pool)->tail = (u8*)node;
    *(u8**)&((EntryPool*)pool)->freeTop = *(u8**)&((EntryPool*)pool)->freeTop + 4;
    ((EntryPool*)pool)->count = ((EntryPool*)pool)->count + 1;
    return (u8*)node;
}

static inline void popSplash(u8* pool, u8* node) {
    if (node == 0) {
        return;
    }
    if (((PoolEntryLinks*)node)->next != 0) {
        ((PoolEntryLinks*)((PoolEntryLinks*)node)->next)->prev = ((PoolEntryLinks*)node)->prev;
    }
    if (((PoolEntryLinks*)node)->prev != 0) {
        ((PoolEntryLinks*)((PoolEntryLinks*)node)->prev)->next = ((PoolEntryLinks*)node)->next;
    }
    if (node == ((EntryPool*)pool)->head) {
        ((EntryPool*)pool)->head = ((PoolEntryLinks*)node)->next;
    }
    if (node == ((EntryPool*)pool)->tail) {
        ((EntryPool*)pool)->tail = ((PoolEntryLinks*)node)->prev;
    }
    *(u8**)&((EntryPool*)pool)->freeTop = *(u8**)&((EntryPool*)pool)->freeTop - 4;
    ((EntryPool*)pool)->count = ((EntryPool*)pool)->count - 1;
    *((EntryPool*)pool)->freeTop = node;
}

static inline u8* nextSplash(EntryPool* pool, u8* node) {
    if (node == 0) {
        return pool->head;
    }
    return *(u8**)node;
}

static inline u8 splashAlive(u8* drop) {
    return ((*(u32*)drop >> 4) & 1) ^ 1;
}

static inline void startSplash(u8* drop, Vec3 at) {
    f32 dx;
    f32 dz;
    f32 size;
    f32 spin;
    f32 move[12];
    f32 scale[12];
    f32 turn[12];
    f32 work[12];

    dx = fn_80059F64((-0.00999999978f), 0.00999999978f, 1000.0f,
                     (f32)(u32)(fn_8000CD60() % 1000));
    dz = fn_80059F64((-0.00999999978f), 0.00999999978f, 1000.0f,
                     (f32)(u32)(fn_8000CD60() % 1000));
    size = fn_80059F64(0.200000003f, 0.300000012f, 1000.0f,
                       (f32)(u32)(fn_8000CD60() % 1000));
    spin = fn_80059F64(0.0f, 360.0f, 1000.0f,
                       (f32)(u32)(fn_8000CD60() % 1000));
    at.x = at.x + dx;
    at.y = 2.4000001f;
    at.z = at.z + dz;
    PSMTXRotRad(turn, 0x59, 0.0174532924f * spin);
    PSMTXScale(scale, size, size, size);
    PSMTXTrans(move, at.x, at.y, at.z);
    PSMTXConcat(scale, turn, work);
    PSMTXConcat(move, work, (f32*)(drop + 0x10));
    fn_8005FEE8(drop, 0.0f);
}

static inline void dropSplash(SplashProcNode* self, Vec3 at) {
    u8* node = pushSplash(self->pool);

    if (node == 0) {
        return;
    }
    startSplash(node + 0x8, at);
}

void fn_801C45A4(SplashProcNode* self) {
    u8* drop;
    s32 root;
    s32 lfoot;
    s32 rfoot;
    s32 lfoot2;
    s32 rfoot2;
    s32 tail;
    Vec3 at;
    Vec3 lpos;
    Vec3 rpos;
    Vec3 l2pos;
    Vec3 r2pos;
    Vec3 tpos;

    if (((ActorNode*)self->model)->colour[3] == 0xff &&
        self->frame % 6 == 0) {
        root = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0x127)));
        if (root < 0) {
            return;
        }
        fn_80060F70((u8*)self->model, root, &at);
        if (at.y < 2.69999981f) {
            dropSplash(self, at);
        }

        lfoot = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0xde)));
        rfoot = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0xe4)));
        lfoot2 = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0xea)));
        rfoot2 = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0xf1)));
        tail = fn_8006135C((void*)self->model, (void*)((s32)((u8*)lbl_8027D594 + 0xf8)));
        if (lfoot < 0 ||
            rfoot < 0) {
            return;
        }
        fn_80060F70((u8*)self->model, lfoot, &lpos);
        fn_80060F70((u8*)self->model, rfoot, &rpos);
        fn_80060F70((u8*)self->model, lfoot2, &l2pos);
        fn_80060F70((u8*)self->model, rfoot2, &r2pos);
        fn_80060F70((u8*)self->model, tail, &tpos);

        if (lfoot2 < 0 || rfoot2 < 0) {

            if ((self->step & 1) != 0) {
                if (lpos.y < 2.69999981f) {
                    lpos.x = fn_80059F64(lpos.x, at.x, 1.0f,
                                         0.25f);
                    lpos.z = fn_80059F64(lpos.z, at.z, 1.0f,
                                         0.25f);
                    dropSplash(self, lpos);
                }
            } else {
                if (rpos.y < 2.69999981f) {
                    rpos.x = fn_80059F64(rpos.x, at.x, 1.0f,
                                         0.25f);
                    rpos.z = fn_80059F64(rpos.z, at.z, 1.0f,
                                         0.25f);
                    dropSplash(self, rpos);
                }
            }
        } else {

            if ((self->step & 1) != 0) {
                if (lpos.y < 2.69999981f) {
                    dropSplash(self, lpos);
                }
                if (r2pos.y < 2.69999981f) {
                    dropSplash(self, r2pos);
                }
            } else {
                if (rpos.y < 2.69999981f) {
                    dropSplash(self, rpos);
                }
                if (l2pos.y < 2.69999981f) {
                    dropSplash(self, l2pos);
                }
            }
        }

        if (tail >= 0 && tpos.y < 2.69999981f) {
            dropSplash(self, tpos);
        }
        self->step = self->step + 1;
    }

    u8* node = 0;
    while ((node = nextSplash((EntryPool*)(self->pool), node)) != 0) {
        drop = node + 0x8;
        fn_80060060(drop);
        fn_800606BC(drop);
        if (!splashAlive(drop)) {
            popSplash(self->pool, node);
        }
    }
    self->frame = self->frame + 1;
}

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
