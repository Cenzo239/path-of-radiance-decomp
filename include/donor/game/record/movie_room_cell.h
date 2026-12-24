#ifndef GAME_RECORD_MOVIE_ROOM_CELL_H
#define GAME_RECORD_MOVIE_ROOM_CELL_H

#include <dolphin/types.h>

typedef struct MovieRoomCell MovieRoomCell;
struct MovieRoomCell {
      s16 x;
      s16 y;
      s16 shade;
      u8 lit;
      u8 _007;
};
typedef char MovieRoomCellSizeIs0x8[sizeof(void*) != 4 || sizeof(struct MovieRoomCell) == 0x8 ? 1 : -1];

#endif
