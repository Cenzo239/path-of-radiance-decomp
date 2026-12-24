#ifndef GAME_RECORD_BOARD_VIEW_WINDOW_FIELDS_H
#define GAME_RECORD_BOARD_VIEW_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/board_window_fields.h"

typedef struct BoardViewWindowFields BoardViewWindowFields;
struct BoardViewWindowFields {
      struct BoardWindowFields base;
      void* classList;
      void* lightBox;
      void* okBtn;
      void* cancelBtn;
};
typedef char BoardViewWindowFieldsSizeIs0x434[sizeof(void*) != 4 || sizeof(struct BoardViewWindowFields) == 0x434 ? 1 : -1];

#endif
