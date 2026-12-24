#ifndef GAME_CLASS_CONVOY_FRAME_H
#define GAME_CLASS_CONVOY_FRAME_H

#include <dolphin/types.h>
struct ScreenPoint;

struct ConvoyFrame {
    virtual void* destroy(s16);
    virtual void* findChildById(s16, u8);
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void update();
    virtual void layout();
    virtual s16 lowerRowsOffset();
    virtual ScreenPoint cursorScreenPos();
    virtual void cursorToFirstUsable(void*);
    virtual s32 isUsable(void*);
    virtual void drawRow(s32, s32, s32, void*, s32);
    virtual void drawRowHighlight(s16, s32, s16, s16, u8);
};

#endif
