#ifndef GAME_RECORD_MAP_SHADOW_TABLE_H
#define GAME_RECORD_MAP_SHADOW_TABLE_H

#include <dolphin/types.h>

typedef struct MapShadowTable MapShadowTable;
struct MapShadowTable {
      u8 _000[0x1c];
      f32 target[3];
      f32 eye[3];
      f32 up[3];
      u8 _040[0xc];
      f32 across[3];
      u8 _058[0x18];
      u32 teamWords[4];
};
typedef char MapShadowTableSizeIs0x80[sizeof(void*) != 4 || sizeof(struct MapShadowTable) == 0x80 ? 1 : -1];

#endif
