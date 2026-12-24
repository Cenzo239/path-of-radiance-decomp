#ifndef GAME_RECORD_MAP_OBJ_ENTRY_H
#define GAME_RECORD_MAP_OBJ_ENTRY_H

#include <dolphin/types.h>

typedef struct MapObjEntry MapObjEntry;
struct MapObjEntry {
      s8 col;
      s8 row;
      u8 kind;
      u8 param;
      u8 itemId;
      u8 uses;
      u8 _6[0x2];
};
typedef char MapObjEntrySizeIs0x8[sizeof(void*) != 4 || sizeof(struct MapObjEntry) == 0x8 ? 1 : -1];

#endif
