#ifndef GAME_RECORD_MENU_WINDOW_FIELDS_H
#define GAME_RECORD_MENU_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/menu_node_fields.h"

typedef struct MenuWindowFields MenuWindowFields;
struct MenuWindowFields {
      struct MenuNodeFields node;
      u32 sheet;
      u32 unit;
};
typedef char MenuWindowFieldsSizeIs0x10[sizeof(void*) != 4 || sizeof(struct MenuWindowFields) == 0x10 ? 1 : -1];

#endif
