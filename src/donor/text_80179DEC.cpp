#include <dolphin/types.h>
#include "game/uiframe.h"

#include "game/alloc.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

struct ConvoyFrame : UiRowFrame {
    u32 filterOwner;
    u8 headerKind;
    ConvoyFrame(s32 x, s32 y, s32 style);
    ~ConvoyFrame();
    virtual void destroy(s32);
};

ConvoyFrame::ConvoyFrame(s32 x, s32 y, s32 style) : UiRowFrame(x, y, 0x108, 0x110, style), headerKind(0) {
    rowsX = 0x14;
    top = 0xa;
    rowHeight = 0x1c;
    this->layout();
}

struct CellPanel : OrnatePanel {
    s16 fd4;
    CellPanel(s32 x, s32 y, s32 w, s32 h, s32 style);
    ~CellPanel();
    virtual void destroy(s32);
};

CellPanel::CellPanel(s32 x, s32 y, s32 w, s32 h, s32 style)
    : OrnatePanel(UiPoint(x, y), UiPoint(w, h), style) {
    fd4 = 1;
    layout();
}

OrnatePanel::OrnatePanel(const UiPoint& pos, const UiPoint& size, s32 style)
    : UiListFrame(pos, size, style), scrollBar(0), cursorShown(1), parkedShown(0), cursor(0), cursorX(-1), cursorY(-1), topLine(0),
      columns(1), rowHeight(0x20), scrollOffset(0.0f), scrollPixels(0), originX(0x10), originY(0), rowFilter(0), upArrow(2), downArrow(3) {
    layout();
}
