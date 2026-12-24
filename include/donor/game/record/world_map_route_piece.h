#ifndef GAME_RECORD_WORLD_MAP_ROUTE_PIECE_H
#define GAME_RECORD_WORLD_MAP_ROUTE_PIECE_H

#include <dolphin/types.h>

typedef struct WorldMapRoutePiece WorldMapRoutePiece;
struct WorldMapRoutePiece {
      u16 flags;
      s16 points[8];
      u8 dot[4];
};
typedef char WorldMapRoutePieceSizeIs0x16[sizeof(void*) != 4 || sizeof(struct WorldMapRoutePiece) == 0x16 ? 1 : -1];

#endif
