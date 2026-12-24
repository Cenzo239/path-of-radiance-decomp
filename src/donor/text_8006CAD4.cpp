#pragma force_active on
#include <dolphin/types.h>
#include "game/record/actor_node.h"
#include "game/record/actor_mesh_data.h"
#include "game/effect/effect_emitters_queue.h"
#include "game/model/model_layers_draw.h"
#include "game/model/GActor.h"
#include "game/model/GCamera.h"

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_8006CAD4(ActorNode* node);

#include "game/alloc.h"
extern "C" long long __div2i(long long, long long);

extern "C" void* fn_8005B448(void* first, void* last, void* keyptr, u8 (*comp)(void*, u32));

#pragma dont_inline off

#pragma warn_uninitializedvar off

#pragma dont_inline on

#pragma dont_inline off

static inline void nodeQueueDrawBody(ActorNode* self) {
    ActorMeshData* mat;
    u32 flags;
    u8 layer;
    s32 passC;
    s32 passB;
    s32 passA;
    if (self->afterimage != 0) {
        fn_8006CAD4((ActorNode*)self->afterimage);
    }
    mat = (ActorMeshData*)((u8*)fn_80060638(self));
    if (self->colour[3] == 0) {
        return;
    }
    flags = self->flags;
    layer = self->layer;
    passA = 0;
    passB = 1;
    passC = 2;
    if ((flags & 0x00380020) != 0) {
        if ((flags & 0x00080000) != 0) {
            passA = passB = passC = 0;
        }
        if ((flags & 0x00100000) != 0) {
            passA = passB = passC = 1;
        }
        if ((flags & 0x00200020) != 0) {
            passA = passB = passC = 2;
        }
    }
    if ((flags & 0x20) != 0 && (flags & 0x70000000) == 0x60000000) {
        if (mat->layerList[0] != 0) {
            fn_80067708(2, layer, fn_8006C9E8, self);
        }
        if (mat->layerList[1] != 0) {
            fn_80067708(2, layer, fn_8006C944, self);
        }
    }
    if (mat->layerList[0] != 0) {
        fn_80067708(passA, layer, fn_8006CAB0, self);
    }
    if (mat->layerList[1] != 0) {
        fn_80067708(passB, layer, fn_8006CA8C, self);
    }
    if (mat->layerList[2] != 0) {
        fn_80067708(passC, layer, fn_8006CA68, self);
    }
    if (self->emitters != 0) {
        fn_8014E824(self);
    }
}

#pragma auto_inline off
extern "C" void fn_8006CAD4(ActorNode* node) {
    nodeQueueDrawBody(node);
}
#pragma auto_inline reset
#pragma dont_inline on
