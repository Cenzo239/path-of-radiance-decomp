#ifndef GAME_RECORD_BUILD_DESTRUCTION_NODE_H
#define GAME_RECORD_BUILD_DESTRUCTION_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct SceneryEntry;

typedef struct BuildDestructionNode BuildDestructionNode;
struct BuildDestructionNode {
      struct NodeHead node;
      s32 col;
      s32 row;
      struct SceneryEntry* intact;
      struct SceneryEntry* destroyed;
      s32 frame;
};
typedef char BuildDestructionNodeSizeIs0x44[sizeof(void*) != 4 || sizeof(struct BuildDestructionNode) == 0x44 ? 1 : -1];

#endif
