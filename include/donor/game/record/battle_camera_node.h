#ifndef GAME_RECORD_BATTLE_CAMERA_NODE_H
#define GAME_RECORD_BATTLE_CAMERA_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BattleCameraNode BattleCameraNode;
struct BattleCameraNode {
      struct NodeHead node;
      f32 savedAngleGoal;
      u8 _34[0x2c];
      u32 savedZoomLevel;
};
typedef char BattleCameraNodeSizeIs0x64[sizeof(void*) != 4 || sizeof(struct BattleCameraNode) == 0x64 ? 1 : -1];

#endif
