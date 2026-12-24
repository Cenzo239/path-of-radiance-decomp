#ifndef GAME_RECORD_BOARD_WINDOW_FIELDS_H
#define GAME_RECORD_BOARD_WINDOW_FIELDS_H

#include <dolphin/types.h>

typedef struct BoardWindowFields BoardWindowFields;
struct BoardWindowFields {
      s32 cursorX;
      s32 cursorY;
      u8 pressing;
      u8 _009[0x3];
      void* vtable;
      u8* layout;
      void* widgets[0x100];
      void* focus;
      void* confirm;
      void* cancel;
      u8 shown;
      u8 _421[0x3];
};
typedef char BoardWindowFieldsSizeIs0x424[sizeof(void*) != 4 || sizeof(struct BoardWindowFields) == 0x424 ? 1 : -1];

#endif
