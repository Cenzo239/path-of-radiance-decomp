#pragma force_active on
#include <dolphin/types.h>
#include "game/uiframe.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
#include "game/alloc.h"
#include "game/game_data_record.h"

s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern GameData lbl_80330708;

extern "C" {

#pragma dont_inline off

struct UnitListCornerWindow : UiListFrame {
    u32 scrollBar;
    u8 cursorShown;
    s16 cursor, cursorX, cursorY, topRow, columns;
    f32 scrollOffset;
    s16 originX, originY;
    u32 clipTopLeft, clipBottomRight;
    UiChildList rows;
    u32 filter, filterContext;
    CornerOrnament upArrow;
    CornerOrnament downArrow;
    UnitListCornerWindow(const UiPoint& pos, const UiPoint& size, s32 style);
    ~UnitListCornerWindow();
    virtual void destroy(s32);
};

struct UnitListWindow : UnitListCornerWindow {
    u32 party;
    UnitListWindow(s32 left, s32 top, s32 height, s32 style);
    ~UnitListWindow();
    virtual void destroy(s32);
};

UnitListWindow::UnitListWindow(s32 left, s32 top, s32 height, s32 style)
    : UnitListCornerWindow(UiPoint(left, top), UiPoint(0x108, height), style), party(0) {
    layout();
}

UnitListCornerWindow::UnitListCornerWindow(const UiPoint& pos, const UiPoint& size, s32 style)
    : UiListFrame(pos, size, style), scrollBar(0), cursorShown(1), cursor(0), cursorX(-1), cursorY(-1), topRow(0), columns(1),
      scrollOffset(0.0f), originX(0x18), originY(0), filter(0), upArrow(2), downArrow(3) {
    layout();
}

struct StatusBox : UiFrame {
    s16 count;
    s16 points;
    u32 unit;
    CornerOrnament ornament1;
    CornerOrnament ornament2;
    StatusBox(s16 x, s16 y, u16 kind);
    ~StatusBox();
    virtual void destroy(s32);
};

StatusBox::StatusBox(s16 x, s16 y, u16 kind)
    : UiFrame(x, y, 0x130, 0x90, kind), count(lbl_80330708.bonusExp), points(0), unit(0),
      ornament1(2), ornament2(3) {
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
