#ifndef GAME_RECORD_MAP_OBJ_TABLE_H
#define GAME_RECORD_MAP_OBJ_TABLE_H

#include <dolphin/types.h>
#include "game/record/map_obj_entry.h"

typedef struct MapObjTable MapObjTable;
struct MapObjTable {
      struct MapObjEntry entries[64];
      u32 count;
};
typedef char MapObjTableSizeIs0x204[sizeof(void*) != 4 || sizeof(struct MapObjTable) == 0x204 ? 1 : -1];

#endif
