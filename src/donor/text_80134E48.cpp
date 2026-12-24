#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/uiframe.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

#include "game/alloc.h"

#pragma dont_inline off

struct InsetPane : UiFrame {
    u8 active, framed;
    s16 cursor, cursorX, cursorY, columns, rowHeight, marginLeft, marginTop;
    s16 frameWidth() const { return rect.right - rect.x; }
    s16 frameHeight() const { return rect.bottom - rect.y; }
    void setInner(s16 ix, s16 iy, s16 iw, s16 ih) {
        innerLeft = ix;
        innerTop = iy;
        innerRight = iw;
        innerBottom = ih;
    }
    InsetPane(s32 x, s32 y, s32 w, s32 h, s32 style);
    ~InsetPane();
    virtual void destroy(s32);
};

InsetPane::InsetPane(s32 x, s32 y, s32 w, s32 h, s32 style)
    : UiFrame(x, y, w, h, style), active(1), framed(1), cursor(0), cursorX(-1), cursorY(-1), columns(2), rowHeight(0x30), marginLeft(0x10),
      marginTop(0) {
    setInner(2, 8, frameWidth() - 2, frameHeight() - 8);
}
#pragma dont_inline on

#pragma dont_inline on
