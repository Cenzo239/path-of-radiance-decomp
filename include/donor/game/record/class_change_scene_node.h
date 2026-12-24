#ifndef GAME_RECORD_CLASS_CHANGE_SCENE_NODE_H
#define GAME_RECORD_CLASS_CHANGE_SCENE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct BattleScene;

typedef struct ClassChangeSceneNode ClassChangeSceneNode;
struct ClassChangeSceneNode {
      struct NodeHead node;
      u8 _030[0x4];
      u32 savedFlag;
      u8 kind;
      u8 rootActive;
      u8 _03a[0x2];
      u16 step;
      u16 wait;
      void* animNode;
      void* cameraNode;
      struct BattleScene* scene;
      u8 _04c[0x24];
};
typedef char ClassChangeSceneNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ClassChangeSceneNode) == 0x70 ? 1 : -1];

#endif
