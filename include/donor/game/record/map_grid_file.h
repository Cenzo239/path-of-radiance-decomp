#ifndef GAME_RECORD_MAP_GRID_FILE_H
#define GAME_RECORD_MAP_GRID_FILE_H

#include <dolphin/types.h>

typedef struct MapGridFile MapGridFile;
struct MapGridFile {
      u8 alpha;
      u8 colour[3];
};
typedef char MapGridFileSizeIs0x4[sizeof(void*) != 4 || sizeof(struct MapGridFile) == 0x4 ? 1 : -1];

#endif
