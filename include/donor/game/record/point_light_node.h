#ifndef GAME_RECORD_POINT_LIGHT_NODE_H
#define GAME_RECORD_POINT_LIGHT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct PointLightNode PointLightNode;
struct PointLightNode {
      struct NodeHead node;
      u8 slot;
      u8 kind;
      s8 step;
      u8 _033;
      s16 duration;
      s16 counter;
      u8 colour[4];
      f32 position[3];
      f32 radius;
      u8* light;
};
typedef char PointLightNodeSizeIs0x50[sizeof(void*) != 4 || sizeof(struct PointLightNode) == 0x50 ? 1 : -1];

#endif
