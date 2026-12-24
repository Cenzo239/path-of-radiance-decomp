#ifndef GAME_CLASS_BOARD_WINDOW_CMD_H
#define GAME_CLASS_BOARD_WINDOW_CMD_H

#include <dolphin/types.h>

struct BoardWindowCmdHead {
    u8 head[0xc];
};

struct BoardWindowCmd : BoardWindowCmdHead {
    virtual void begin();
    virtual void padInput(u32, u32, u32);
};

struct BattleWindowCmd : BoardWindowCmd {
};

struct ChapterEventWindowCmd : BoardWindowCmd {
};

struct DebugPanelCmd : BoardWindowCmd {
};

struct DesktopBoardCmd : BoardWindowCmd {
};

struct MoviePlayerScreenCmd : BoardWindowCmd {
};

#endif
