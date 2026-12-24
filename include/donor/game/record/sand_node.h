#ifndef GAME_RECORD_SAND_NODE_H
#define GAME_RECORD_SAND_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"
#include "game/record/sand_layer.h"

typedef struct SandNode SandNode;
struct SandNode {
      struct NodeHead node;
      struct SandLayer layers[2];
      f32 depth;
      u8 _048[0x28];
};
typedef char SandNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct SandNode) == 0x70 ? 1 : -1];

#endif
