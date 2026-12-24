#ifndef GAME_RECORD_WEATHER_PARTICLE_NODE_H
#define GAME_RECORD_WEATHER_PARTICLE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct WeatherParticleNode WeatherParticleNode;
struct WeatherParticleNode {
      struct NodeHead node;
      u8 _030[0x1c];
      u8 restart;
      u8 flat;
      u8 brightness;
      u8 fade;
      u8 spreadX;
      u8 spreadY;
      u8 slotCount;
      u8 _053;
      u16 pointsPerFrame;
      u16 vertexCount;
      void* sheet;
      u8* positions;
      void* vertexArray;
      u8* slots;
};
typedef char WeatherParticleNodeSizeIs0x68[sizeof(void*) != 4 || sizeof(struct WeatherParticleNode) == 0x68 ? 1 : -1];

#endif
