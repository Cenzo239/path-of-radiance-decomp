#ifndef GAME_RECORD_MAP_CURSOR_H
#define GAME_RECORD_MAP_CURSOR_H

#include <dolphin/types.h>
#include "game/record/actor_node.h"

typedef struct MapCursor MapCursor;
struct MapCursor {
      u8 _000[0x8];
      struct ActorNode corners[4];
      u8 actor[0x40];
      void* skeleton;
      void* clip;
      void* vertexColours;
      u8 _2d4[0x54];
      struct ActorNode shadows[4];
      u8 _5a8[0x38];
      f32 squareCol;
      f32 squareRow;
      f32 cornerHeight[4];
      f32 cornerTilt[4][4];
      s32 lastFrame;
      u8 steppedByPad;
      u8 _63d[0x1f];
      u8 marker;
      u8 _65d[3];
};
typedef char MapCursorSizeIs0x660[sizeof(void*) != 4 || sizeof(struct MapCursor) == 0x660 ? 1 : -1];

#endif
