#ifndef GAME_RECORD_MAP_SAND_STORM_NODE_H
#define GAME_RECORD_MAP_SAND_STORM_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapSandStormNode MapSandStormNode;
struct MapSandStormNode {
      struct NodeHead node;
      u8 _030[0x8];
      f32 speed[2];
      u8 _040[0x9];
      u8 peakAlpha;
      u8 _04a[0x2];
      u8 soundStarted;
      u8 fixedCamera;
      u8 _04e[0x2];
      f32 scrollX[2];
      f32 scrollY[2];
      f32 lastCamera[3];
      void* sheet;
};
typedef char MapSandStormNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct MapSandStormNode) == 0x70 ? 1 : -1];

#endif
