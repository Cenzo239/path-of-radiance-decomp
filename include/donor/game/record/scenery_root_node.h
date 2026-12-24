#ifndef GAME_RECORD_SCENERY_ROOT_NODE_H
#define GAME_RECORD_SCENERY_ROOT_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct GCameraFields;

typedef struct SceneryRootNode SceneryRootNode;
struct SceneryRootNode {
      struct NodeHead node;
      u8 _030[0x4];
      u32 model;
      u8 _038[0x1c];
      struct GCameraFields* savedCamera;
      struct GCameraFields* camera;
      u8 _05c[0x14];
};
typedef char SceneryRootNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct SceneryRootNode) == 0x70 ? 1 : -1];

#endif
