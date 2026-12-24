#ifndef GAME_CLASS_RECORD_PANE_H
#define GAME_CLASS_RECORD_PANE_H

#include <dolphin/types.h>
struct ScreenPoint;

struct RecordPane {
    virtual void destroy(s32);
    virtual s32 findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void update();
    virtual s32 helpAt();
    virtual ScreenPoint cursorScreenPos();
    virtual s32 rowCount();
    virtual void drawCursorBar(s16, s16, s16, s16, u8);
    virtual s32 repaint();
};

#endif
