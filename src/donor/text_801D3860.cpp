#pragma force_active on
#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/uiframe.h"

class Row {};
typedef void (Row::*RowDraw)(void*);

extern "C" {

#include "game/alloc.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

struct MapBackdrop : UiFrame {
    s16 textX, textY, topRow;
    f32 scroll;
    u32 clipTopLeft, clipRightBottom;
    CornerOrnament ornament1;
    CornerOrnament ornament2;
    MapBackdrop(s32 x, s32 y, s32 style);
    ~MapBackdrop();
    virtual void destroy(s32);
};

MapBackdrop::MapBackdrop(s32 x, s32 y, s32 style)
    : UiFrame(x, y, 0x1e0, 0x100, style), textX(0x20), textY(8), topRow(0), scroll(0.0f), ornament1(2),
      ornament2(3) {
    this->layout();
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
