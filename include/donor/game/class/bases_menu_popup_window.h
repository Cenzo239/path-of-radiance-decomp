#ifndef GAME_CLASS_BASES_MENU_POPUP_WINDOW_H
#define GAME_CLASS_BASES_MENU_POPUP_WINDOW_H

#include <dolphin/types.h>

struct BasesMenuPopupWindowHead {
    u8 head[0x4];
};

struct BasesMenuPopupWindow : BasesMenuPopupWindowHead {
    virtual void* text();
    virtual s32 startUnselected();
    virtual void draw();
    virtual void onOpen();
    virtual void onClose();
    virtual void layoutRows(void*);
    virtual void cancel(void*, void*);
    virtual void helpToggle(void*, void*);
    virtual s32 pressZ();
    virtual s32 pressStart();
    virtual void drawCursor();
    virtual void moveCursor(void*);
    virtual void sideInput(void*, void*);
    virtual void rowlessInput();
    virtual u8 pollInput(void*, u8*);
    virtual void* rowAt(void*, s32);
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s16 width();
    virtual s16 height();
    virtual s16 rowHeight();
    virtual s16 posX();
    virtual s16 posY();
    virtual s16 openFrames();
    virtual s16 closeFrames();
    virtual f32 depth();
    virtual s32 openCue();
    virtual s32 closeCue();
    virtual void* selectCue();
    virtual void* destroy(s16);
    virtual void openDrawState(void*);
    virtual s16 rowOffsetX();
    virtual s16 rowOffsetY();
    virtual s32 rowCount(void*);
    virtual s32 itemsPerRow();
    virtual s16 innerWidth();
};

struct BasesBackWindow : BasesMenuPopupWindow {
};

#endif
