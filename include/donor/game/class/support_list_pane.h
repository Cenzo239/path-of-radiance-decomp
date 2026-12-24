#ifndef GAME_CLASS_SUPPORT_LIST_PANE_H
#define GAME_CLASS_SUPPORT_LIST_PANE_H

#include <dolphin/types.h>

struct YellListPaneHead {
    u8 head[0x40];
};

struct SupportListPane : YellListPaneHead {
    virtual void destroy(s32);
};

#endif
