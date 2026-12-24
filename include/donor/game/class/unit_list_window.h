#ifndef GAME_CLASS_UNIT_LIST_WINDOW_H
#define GAME_CLASS_UNIT_LIST_WINDOW_H

#include <dolphin/types.h>
struct ScreenPoint;

struct UnitListWindow {
    virtual void destroy(s32);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawGrid(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void layout();
    virtual ScreenPoint cursorScreenPos();
    virtual s16 rowCount();
    virtual s32 rowSelectable(void*);
    virtual void drawRow(s16, s16, s32, void*, s32);
    virtual void drawBorder();
};

#endif
