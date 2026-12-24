#ifndef GAME_CLASS_SCROLL_LIST_CAPTIONED_H
#define GAME_CLASS_SCROLL_LIST_CAPTIONED_H

#include <dolphin/types.h>
struct ScreenPoint;

struct ScrollListCaptioned {
    virtual void destroy(s32);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawList(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void layout();
    virtual void setSelection(u32);
    virtual s32 getSelection();
    virtual void restoreSelection();
    virtual s32 cursorShape(void*);
    virtual ScreenPoint cursorScreenPos();
    virtual void* rowSelectable(void*);
    virtual void drawRow(s16, s16, s16, void*, void*);
    virtual void drawRowHighlight(s16, s32, s16, s32, u8);
    virtual void drawBorder();
    virtual void openSubPane(s32, s32, s32);
};

struct ScrollListMid : ScrollListCaptioned {
};

struct ScrollList : ScrollListCaptioned {
};

#endif
