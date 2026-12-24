#ifndef GAME_RECORD_CURSOR_PLATE_BOX_FIELDS_H
#define GAME_RECORD_CURSOR_PLATE_BOX_FIELDS_H

#include <dolphin/types.h>
#include "game/record/menu_node_fields.h"

typedef struct CursorPlateBoxFields CursorPlateBoxFields;
struct CursorPlateBoxFields {
      struct MenuNodeFields node;
      u8 _08[0x4];
      s16 widest;
      s16 x;
      s16 y;
      u8 _12[0x2];
};
typedef char CursorPlateBoxFieldsSizeIs0x14[sizeof(void*) != 4 || sizeof(struct CursorPlateBoxFields) == 0x14 ? 1 : -1];

#endif
