#ifndef GAME_RECORD_MAP_UNIT_NODE_KEY_H
#define GAME_RECORD_MAP_UNIT_NODE_KEY_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct MapUnitNodeKey MapUnitNodeKey;
struct MapUnitNodeKey {
      struct NodeHead node;
      void* key;
      void* found;
};
typedef char MapUnitNodeKeySizeIs0x38[sizeof(void*) != 4 || sizeof(struct MapUnitNodeKey) == 0x38 ? 1 : -1];

#endif
