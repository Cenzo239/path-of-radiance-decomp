#pragma force_active on
#include <dolphin/types.h>

#include "game/alloc.h"
#include "game/record/move_arrow.h"

#pragma dont_inline on

extern "C" void fn_8019588C(MoveArrow* moveArrow, s32 length) {
    f32 rest;
    moveArrow->startLength = moveArrow->length;
    rest = 0.0f;
    moveArrow->endLength = (f32)(s32)length;
    moveArrow->elapsed = rest;
}
