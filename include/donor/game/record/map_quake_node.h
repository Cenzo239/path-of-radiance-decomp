#ifndef GAME_RECORD_MAP_QUAKE_NODE_H
#define GAME_RECORD_MAP_QUAKE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapQuakeNode MapQuakeNode;
struct MapQuakeNode {
      struct NodeHead node;
      s32 frame;
      s32 amplitude;
      s32 cycleLength;
      s32 repeats;
      s32 targetAmplitude;
      u8* camera;
};
typedef char MapQuakeNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct MapQuakeNode) == 0x48 ? 1 : -1];

#endif
