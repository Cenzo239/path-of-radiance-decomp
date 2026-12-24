#ifndef GAME_RECORD_FILE_MENU_BUTTON_H
#define GAME_RECORD_FILE_MENU_BUTTON_H

#include <dolphin/types.h>

typedef struct FileMenuButton FileMenuButton;
struct FileMenuButton {
      s16 flags;
      s16 phase;
      s16 timer;
      s16 duration;
      s16 action;
      s16 position;
      s16 x;
      s16 y;
      s16 fromX;
      u8 _012[0x2];
      s16 toX;
      u8 _016[0x2];
      char label[0x1c];
};
typedef char FileMenuButtonSizeIs0x34[sizeof(void*) != 4 || sizeof(struct FileMenuButton) == 0x34 ? 1 : -1];

#endif
