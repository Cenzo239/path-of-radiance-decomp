#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ter_info_node.h"
#include "game/system/ease_out.h"
#include "game/system/lerp_ease_in.h"
#include "game/script/node_system.h"
extern "C" {

void fn_8009A648(TerInfoNode* terInfo) {
    u8 v = 0;
    float rate = (-255.0f);
    terInfo->fadeFrame = v;
    *(float*)&terInfo->slide = rate;
    terInfo->fadeLevel = v;
}

void fn_8009A660(TerInfoNode* terInfo) {
    u8 v = terInfo->fadeLength;
    float rate = 0.0f;
    terInfo->fadeFrame = v;
    *(float*)&terInfo->slide = rate;
    terInfo->fadeLevel = terInfo->fadeFull;
}

void fn_8009A67C(TerInfoNode* node) {
    TerInfoNode* self = node;

    if (self->fadeFrame != 0) {
        self->fadeFrame--;
    }
    self->fadeLevel = (u8)(s32)fn_80059F64(0.0f, (f32)self->fadeFull, (f32)self->fadeLength, (f32)self->fadeFrame);
    self->slide = fn_8005A028(2, (-200.0f), 0.0f, (f32)self->fadeLength, (f32)self->fadeFrame);
    if (self->fadeFrame == 0) {
        fn_8000C188((u8*)self);
    }
}

void fn_8009A76C(TerInfoNode* node) {
    TerInfoNode* self = node;

    if (self->fadeFrame < self->fadeLength) {
        self->fadeFrame++;
    }
    self->fadeLevel = (u8)(s32)fn_80059F64(0.0f, (f32)self->fadeFull, (f32)self->fadeLength, (f32)self->fadeFrame);
    self->slide = fn_8005A028(2, (-200.0f), 0.0f, (f32)self->fadeLength, (f32)self->fadeFrame);
    if (self->fadeFrame == self->fadeLength) {
        fn_8000C188((u8*)self);
    }
}

}
