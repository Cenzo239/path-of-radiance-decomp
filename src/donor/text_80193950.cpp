#pragma force_active on
#include <dolphin/types.h>
#include "game/uiframe.h"

#include "game/alloc.h"

#pragma dont_inline off

struct OptionPane : UiRowFrame {
    OptionPane(s32 x, s32 y, s32 style);
    ~OptionPane();
    virtual void destroy(s32);
};

OptionPane::OptionPane(s32 x, s32 y, s32 style) : UiRowFrame(x, y, 0x108, 0x88, style) {
    rowsX = 0x18;
    top = 0xa;
    rowHeight = 0x1c;
    halves = 1;
    layout();
}

#pragma dont_inline on
