#pragma force_active on
#include <dolphin/types.h>
#include "game/phase.h"
extern "C" {

#include "game/alloc.h"

extern "C" void  sprintf(void*, const void*, ...);

extern u8*   lbl_803672CC;

extern const u8     lbl_8026AB18[];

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

static inline void renderQueueFreeListBuild(RenderQueue* queue) {
    s32 i;
    for (i = 0; i < queue->count; i++) {
        queue->free[i] = queue->pool + i * 0x14;
    }
    queue->free[queue->count] = 0;
}

void fn_80050E14(void) {
    RenderQueue* queue = (RenderQueue*)lbl_803672CC;
    if (!queue) return;

    queue->used = 0;
    renderQueueFreeListBuild(queue);
    queue->next = queue->free;
    queue->head = 0;
    queue->tail = 0;
}

#define ACTOR_FILE_NAME(buf, n, suffix)                                         \
    do {                                                                        \
        if ((n) < 0) {                                                          \
            sprintf(buf, lbl_8026AB18 + 0xa5, lbl_8026AB18 + 0xb0, suffix);     \
        } else {                                                                \
            sprintf(buf, lbl_8026AB18 + 0xba, lbl_8026AB18 + 0xb0, n, suffix);  \
        }                                                                       \
    } while (0)

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

}
