#ifndef GAME_RECORD_MAP_WEATHER_NODE_H
#define GAME_RECORD_MAP_WEATHER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapWeatherNode MapWeatherNode;
struct MapWeatherNode {
      struct NodeHead node;
      u8 _030[0x8];
      f32 wind[3];
      u8 _044[0x4];
      u8 spawnCount;
      u8 peakAlpha;
      u8 _04a[0x2];
      u8 kind;
      u8 strength;
      u8 warmedUp;
      u8 _04f;
      f32 rate;
      void* sheet;
      u8* pool;
};
typedef char MapWeatherNodeSizeIs0x5c[sizeof(void*) != 4 || sizeof(struct MapWeatherNode) == 0x5c ? 1 : -1];

#endif
