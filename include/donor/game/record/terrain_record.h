#ifndef GAME_RECORD_TERRAIN_RECORD_H
#define GAME_RECORD_TERRAIN_RECORD_H

#include <dolphin/types.h>

struct TerrainData;

typedef struct TerrainRecord TerrainRecord;
struct TerrainRecord {
      u8 _000[0x8];
      struct TerrainData* data;
};
typedef char TerrainRecordSizeIs0xc[sizeof(void*) != 4 || sizeof(struct TerrainRecord) == 0xc ? 1 : -1];

#endif
