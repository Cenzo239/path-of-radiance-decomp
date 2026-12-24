#ifndef GAME_UIFRAME_H
#define GAME_UIFRAME_H

#include <dolphin/types.h>

extern "C" void fn_80142060(void*);
extern "C" void fn_8013BBF8(void*);

struct UiPoint {
    s16 x, y;
    UiPoint(s16 x_, s16 y_) : x(x_), y(y_) {}
};

struct UiChildList {
    u32 count;
    void* tail;
    void* head;
    UiChildList() { fn_80142060(this); }
    ~UiChildList();
};

struct UiRowList {
    u32 count;
    void* tail;
    void* head;
    UiRowList() { fn_8013BBF8(this); }
    ~UiRowList();
};

struct UiObject {
    virtual void destroy(s32);
    virtual void findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void layout();
    u32 f4;
    UiObject() : f4(0) {}
    ~UiObject();
};

struct UiRect {
    s16 x, y;
    s16 right, bottom;
    UiRect(s16 x_, s16 y_, s16 r_, s16 b_) : x(x_), y(y_), right(r_), bottom(b_) {}
};

struct UiFrame : UiObject {
    s16 id;
    UiRect rect;
    s16 innerLeft, innerTop;
    s16 innerRight, innerBottom;
    s16 ownerOffsetX, ownerOffsetY;
    u8 r, g, b, a;
    s16 style;
    s16 fadeFrames;
    f32 scale, fade, shade;
    u32 drawFlags, owner;
    UiFrame(const UiPoint& pos, const UiPoint& size, s16 st)
        : id(-1), rect(pos.x, pos.y, pos.x + size.x, pos.y + size.y), innerLeft(0), innerTop(0),
          innerRight(size.x), innerBottom(size.y), ownerOffsetX(0), ownerOffsetY(0), r(0xff), g(0xff), b(0xff), a(0xff),
          style(st), fadeFrames(0), scale(1.0f), fade(1.0f), shade(1.0f), drawFlags(0), owner(0) {}
    UiFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : id(-1), rect(x_, y_, x_ + w, y_ + h), innerLeft(0), innerTop(0), innerRight(w), innerBottom(h), ownerOffsetX(0),
          ownerOffsetY(0), r(0xff), g(0xff), b(0xff), a(0xff), style(st), fadeFrames(0), scale(1.0f), fade(1.0f),
          shade(1.0f), drawFlags(0), owner(0) {}
    ~UiFrame();
    virtual void destroy(s32);
};

struct UiListFrame : UiFrame {
    UiChildList children;
    UiListFrame(const UiPoint& pos, const UiPoint& size, s16 st) : UiFrame(pos, size, st) {}
    UiListFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st) : UiFrame(x_, y_, w, h, st) {}
    ~UiListFrame();
    virtual void destroy(s32);
};

struct UiRowFrame : UiListFrame {
    u8 cursorShown, heldCursor, showPortrait, shadeOtherHalf;
    s16 cursor, heldRow;
    s16 cursorX, cursorY;
    s16 rowHeight;
    s16 f56;
    u32 unit, mode;
    u32 halves;
    s16 rowsX, top;
    u32 f68, f6c, usableFilter;
    UiRowFrame(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiListFrame(x_, y_, w, h, st), cursorShown(1), heldCursor(0), showPortrait(1), shadeOtherHalf(0), cursorX(-1), cursorY(-1),
          rowHeight(0x20), unit(0), mode(0), halves(3), rowsX(0x14), top(0), usableFilter(0) {
        layout();
    }
    ~UiRowFrame();
    virtual void destroy(s32);
};

struct CornerOrnament {
    virtual void destroy();
    virtual void load();
    u32 sheet;
    s32 kind;
    u8 visible, kickNudge;
    s16 x;
    s16 y, depth;
    s16 offsetX, offsetY;
    f32 scaleX, scaleY;
    u8 r, g, b, a;
    f32 depthBias;
    CornerOrnament(s32 k)
        : sheet(0), kind(k), visible(1), kickNudge(1), offsetX(0), offsetY(0), scaleX(1.0f), scaleY(1.0f), r(0xff),
          g(0xff), b(0xff), a(0xff), depthBias(0.0f) {
        load();
    }
    ~CornerOrnament();
};

struct OrnatePanel : UiListFrame {
    u32 scrollBar;
    u8 cursorShown, parkedShown;
    s16 cursor, parkedCursor;
    s16 cursorX, cursorY;
    s16 topLine, columns, rowHeight;
    f32 scrollOffset;
    s16 scrollPixels, originX, originY;
    s16 clipLeft, clipTop, clipRight, clipBottom;
    s16 f6e;
    UiRowList rows;
    u32 rowFilter, filterOwner;
    CornerOrnament upArrow;
    CornerOrnament downArrow;
    OrnatePanel(s32 x, s32 y, s32 h, s32 style);
    OrnatePanel(const UiPoint& pos, const UiPoint& size, s32 style);
    ~OrnatePanel();
    virtual void destroy(s32);
};

#endif
