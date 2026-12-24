#ifndef GAME_RECORD_MAP_SHADER_NODE_H
#define GAME_RECORD_MAP_SHADER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapShaderNode MapShaderNode;
struct MapShaderNode {
      struct NodeHead node;
      s32 frame;
      f32 phase;
      f32 strength;
      u32 reflection;
};
typedef char MapShaderNodeSizeIs0x40[sizeof(void*) != 4 || sizeof(struct MapShaderNode) == 0x40 ? 1 : -1];

#endif
