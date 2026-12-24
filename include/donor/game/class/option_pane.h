#ifndef GAME_CLASS_OPTION_PANE_H
#define GAME_CLASS_OPTION_PANE_H

#include <dolphin/types.h>
#include "game/uiframe.h"

struct OptionPane : UiListFrame {
    virtual s32 lowerRowsOffset();
    virtual void listCursorScreenPos(const void*);
    virtual void cursorToFirstUsable(void*);
    virtual s32 entryIsUsable(void*);
    virtual void itemEntryDraw(s16, s16, s32, void*, s32);
    virtual void rowHighlightDraw(s16, s16, s16, s16, u8);
};

struct InventoryPane : OptionPane {
};

#endif
