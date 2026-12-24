#ifndef GAME_RECORD_BUILD_ROCK_NODE_H
#define GAME_RECORD_BUILD_ROCK_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"
#include "game/record/build_rock_state.h"

typedef struct BuildRockNode BuildRockNode;
struct BuildRockNode {
      struct NodeHead node;
      struct BuildRockState* state;
};
typedef char BuildRockNodeSizeIs0x34[sizeof(void*) != 4 || sizeof(struct BuildRockNode) == 0x34 ? 1 : -1];

#endif
