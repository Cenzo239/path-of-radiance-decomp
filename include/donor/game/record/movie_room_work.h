#ifndef GAME_RECORD_MOVIE_ROOM_WORK_H
#define GAME_RECORD_MOVIE_ROOM_WORK_H

#include <dolphin/types.h>
#include "game/record/movie_room_cell.h"

typedef struct MovieRoomWork MovieRoomWork;
struct MovieRoomWork {
      u32 flags;
      s32 kind;
      s16 cursorX;
      s16 cursorY;
      s16 slideFrames;
      s16 fromX;
      s16 fromY;
      s16 toX;
      s16 toY;
      s16 gridX;
      s16 gridY;
      struct MovieRoomCell cells[6];
      u8 _04a[0x2];
      void* sheet;
      u8 buttonHelp[0x60];
};
typedef char MovieRoomWorkSizeIs0xb0[sizeof(void*) != 4 || sizeof(struct MovieRoomWork) == 0xb0 ? 1 : -1];

#endif
