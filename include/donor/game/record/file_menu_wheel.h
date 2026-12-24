#ifndef GAME_RECORD_FILE_MENU_WHEEL_H
#define GAME_RECORD_FILE_MENU_WHEEL_H

#include <dolphin/types.h>

typedef struct FileMenuWheel FileMenuWheel;
struct FileMenuWheel {
      s16 flags;
      s16 phase;
      s16 timer;
      s16 duration;
      s16 x;
      s16 y;
      f32 frame;
      u16 angle;
      u8 _012[0x2];
      f32 scale;
      u8 brightness;
      u8 _019[0x3];
};
typedef char FileMenuWheelSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct FileMenuWheel) == 0x1c ? 1 : -1];

#endif
