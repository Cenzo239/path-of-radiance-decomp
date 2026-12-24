#ifndef GAME_RECORD_FILE_MENU_CURSOR_H
#define GAME_RECORD_FILE_MENU_CURSOR_H

#include <dolphin/types.h>

typedef struct FileMenuCursor FileMenuCursor;
struct FileMenuCursor {
      s16 flags;
      s16 phase;
      s16 timer;
      s16 duration;
      s16 x;
      s16 y;
      s16 fromX;
      s16 fromY;
      s16 toX;
      s16 toY;
};
typedef char FileMenuCursorSizeIs0x14[sizeof(void*) != 4 || sizeof(struct FileMenuCursor) == 0x14 ? 1 : -1];

#endif
