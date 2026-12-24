#ifndef GAME_CLASS_CELL_PANEL_H
#define GAME_CLASS_CELL_PANEL_H

#include <dolphin/types.h>
#include "game/uiframe.h"
struct ScreenPoint;

struct CellPanel : OrnatePanel {
    virtual ScreenPoint selectedCellPos();
    virtual void noop30();
    virtual s32 columnCount();
    virtual void setCursor(s32);
    virtual s32 getCursor();
    virtual void* cellSelectable(void*);
    virtual void rowNameDraw(s32, s32, s32, void*, void*);
    virtual void barDrawCentred(s16, s16, s32, s32, u8);
    virtual void drawBackdrop(void*);
    virtual void drawParkedCursor(void*);
};

struct DeployPanel : CellPanel {
};

struct UnitListPanel : CellPanel {
};

#endif
