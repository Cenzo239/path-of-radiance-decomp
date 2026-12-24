#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ornament_place.h"
#include "game/record/ui_frame_fields.h"

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

static inline s16 windowWidth(UiFrameFields* w) {
    return w->right - w->left;
}

static inline s16 windowHeight(UiFrameFields* w) {
    return w->bottom - w->top;
}

static inline void textRowPlace(u8* row, s16 x, s16 y, s16 z) {
    ((OrnamentPlace*)row)->x = x;
    ((OrnamentPlace*)row)->y = y;
    ((OrnamentPlace*)row)->z = z;
}

extern "C" void fn_8017D8CC(void* self) {
    u8* w = (u8*)self;
    s32 tall = windowHeight((UiFrameFields*)w);
    s32 wide = windowWidth((UiFrameFields*)w);
    s16 innerH = tall - 5;
    s16 innerW = wide - 3;

    ((UiFrameFields*)w)->innerLeft = 3;
    ((UiFrameFields*)w)->innerTop = 5;
    ((UiFrameFields*)w)->innerRight = innerW;
    ((UiFrameFields*)w)->innerBottom = innerH;
    textRowPlace(w + 0x52, windowWidth((UiFrameFields*)w) >> 2, (s16)(0.666666687f * windowHeight((UiFrameFields*)w) - 38.0f), 0);
    textRowPlace(w + 0x7a, windowWidth((UiFrameFields*)w) >> 2, (s16)(0.666666687f * windowHeight((UiFrameFields*)w) + 28.0f), 0);
}
