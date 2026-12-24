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

struct ListCursor : UiFrame {
    s32 owner;
    s16 totalRows, visibleRows, keysPerRow, topRow, cursorCol, cursorRow, highlightX, highlightY;
    u32 clipTopLeft, clipBottomRight;
    f32 scroll;
    CornerOrnament ornament1;
    CornerOrnament ornament2;
    ListCursor(s16 x, s16 y, u16 kind, s32 owner);
    ~ListCursor();
    virtual void destroy(s32);
};

ListCursor::ListCursor(s16 x, s16 y, u16 kind, s32 owner_)
    : UiFrame(x, y, 0, 0, kind), owner(owner_), totalRows(0), visibleRows(0), keysPerRow(0), topRow(0), cursorCol(0), cursorRow(0), highlightX(-1),
      highlightY(-1), scroll(0.0f), ornament1(2), ornament2(3) {
    layout();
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
