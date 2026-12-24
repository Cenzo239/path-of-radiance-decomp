#ifndef GAME_RECORD_MENU_ROW_H
#define GAME_RECORD_MENU_ROW_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MenuRow MenuRow;
struct MenuRow {
      struct NodeHead node;
      s16 x;
      s16 y;
      u8* text;
      u8 highlighted;
      u8 state;
      u8 index;
      u8 _03b;
      u8* list;
};
typedef char MenuRowSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MenuRow) == 0x40 ? 1 : -1];

#endif
