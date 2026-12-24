#pragma force_active on
#include <dolphin/types.h>
#include "game/uiframe.h"

#include "game/alloc.h"
#include "game/class/strip_cap.h"

struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();

#pragma dont_inline off

struct GaugeData {
    s32 value;
    u8 f4[0x40];
};
struct GaugeBase : GaugeData {
    virtual void preload();
    virtual void loadSheet();
    virtual void releaseSheet();
    virtual void drawGlyph();
    virtual void drawGlyphTimed();
    virtual void drawGlyphTinted();
    virtual void drawFramePlaced();
    virtual void drawFrame();
    virtual void sheetPath();
    virtual void textureIndex();
    virtual void sheetWidth();
    virtual void sheetHeight();
    virtual void columns();
    virtual void rows();
    virtual void cellWidth();
    virtual s32 cellHeight();
    GaugeBase() {}
};
struct Gauge : GaugeBase {
    Gauge() {}
    virtual void preload();
};
struct ExperienceGauge : Gauge {
    ExperienceGauge() {
        value = 0;
        loadSheet();
    }
    ~ExperienceGauge();
    virtual void preload();
};

struct ExperienceBar : UiFrame {
    u32 selection;
    ExperienceGauge gauge;
    CornerOrnament low;
    CornerOrnament high;
    ExperienceBar(s32 left, s32 top, s32 depth);
    ~ExperienceBar();
    virtual void destroy(s32);
};

ExperienceBar::ExperienceBar(s32 left, s32 top, s32 depth)
    : UiFrame(left, top, 0x108, 0, depth), selection(0), low(0), high(1) {
    s16 span;
    s16 mid;

    rect.bottom = rect.y + (s16)gauge.cellHeight();
    mid = (s16)(rect.bottom - rect.y) >> 1;
    low.x = -((s16)((StripCap*)&low)->width() >> 1);
    low.y = mid;
    low.depth = 0;
    span = rect.right - rect.x;
    high.x = span + ((s16)((StripCap*)&low)->width() >> 1);
    high.y = mid;
    high.depth = 0;
}

#pragma dont_inline on

struct ScrollRow {
    u32 f0, f4, f8;
    ScrollRow();
    ~ScrollRow();
};

struct ScrollListFrame : UiListFrame {
    u32 scrollBar;
    u8 active, heldCursor;
    u8 f4e[0x2e];
    s16 savedX, savedY, rowsShown;
    f32 scrollOffset;
    s16 cursorX, cursorY, originX, originY;
    ScrollRow rows[11];
    u32 clipLeftTop, clipRightBottom;
    u32 itemMode, itemTest;
    ScrollListFrame(s32 x, s32 y, s32 w, s32 h, s32 style);
    ~ScrollListFrame();
    virtual void destroy(s32);
    void resetRows();
};

#pragma dont_inline off

ScrollListFrame::ScrollListFrame(s32 x, s32 y, s32 w, s32 h, s32 style)
    : UiListFrame(x, y, w, h, style), scrollBar(0), active(1), heldCursor(0), savedX(-1), savedY(-1), rowsShown(0), scrollOffset(0.0f),
      cursorX(0), cursorY(0), originX(0), originY(0), itemMode(0), itemTest(0) {
    resetRows();
    layout();
}
