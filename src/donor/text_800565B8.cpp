#pragma force_active on
#include <dolphin/types.h>
#include "game/record/screen_blur_node.h"
#include "game/model/GCamera.h"
#include "game/text/screen_blur_pass_run.h"
#include "game/script/node_system.h"

extern "C" {

#include "game/alloc.h"

extern float lbl_80369108;

#pragma opt_propagation off
void fn_800565B8(ScreenBlurNode* node) {
    ScreenBlurNode* self = node;
    fn_80067708(4, 4, fn_800566D4, self);

    s8 step = (s8)self->step;
    f32 dur = 10.0f;
    f32 sq = dur * dur;
    f32 left = dur - (f32)step;
    self->strength = (u8)(s32)(lbl_80369108 + (128.0f - 128.0f * (left * left) / sq));

    *(u8*)&self->step += *(u8*)&self->stepDelta;
    if ((s8)self->step > 0xa)
        self->step = 0xa;
    if ((s8)self->step < 0) {
        self->step = 0;
        fn_8000C188((u8*)self);
    }
}
#pragma opt_propagation reset

}
