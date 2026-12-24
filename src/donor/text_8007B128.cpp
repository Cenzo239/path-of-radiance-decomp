#pragma force_active on
#include <dolphin/types.h>
#include "game/system/ease_value.h"
#include "game/script/node_system.h"
#include "game/record/face_slider_node.h"

#pragma dont_inline off

extern "C" void fn_8007B128(u8* self) {
    FaceSliderNode* slider = (FaceSliderNode*)self;

    slider->card->x =
        fn_800067BC(5, slider->startX, slider->endX, (f32)(s32)slider->frame, (f32)(s32)slider->duration);
    if (slider->frame == slider->duration) {
        fn_8000C188(self);
    } else {
        slider->frame = slider->frame + 1;
    }
}
