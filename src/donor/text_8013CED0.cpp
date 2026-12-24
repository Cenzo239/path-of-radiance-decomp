#include <dolphin/types.h>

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

#pragma dont_inline on

#pragma dont_inline off

struct MenuNode {
    const char** lines;
    MenuNode(const char** l) : lines(l) {}
    ~MenuNode();
    virtual void text();
};

struct ScrollPane : MenuNode {
    s16 x, y, width, height;
    s16 scrollX, scrollY, scrollW, scrollH;
    f32 scale;
    s16 rowHeight, rowGap;
    ScrollPane(const char** l)
        : MenuNode(l), x(0x80), y(0x9c), width(0x160), height(0x88), scrollX(0), scrollY(0),
          scrollW(0), scrollH(0), scale(10.0f), rowHeight(0x20), rowGap(4) {}
    ~ScrollPane();
    virtual void text();
};

struct StripPane : ScrollPane {
    s32 selected;
    u8 open;
    StripPane(const char** l);
    ~StripPane();
    virtual void text();
};

StripPane::StripPane(const char** l) : ScrollPane(l), selected(0), open(0) {}
#pragma dont_inline on
