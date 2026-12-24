#ifndef GAME_RECORD_CC_CAM_NODE_H
#define GAME_RECORD_CC_CAM_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct ScriptedCameraTrackFields;

typedef struct CcCamNode CcCamNode;
struct CcCamNode {
      struct NodeHead node;
      void* pane;
      struct ScriptedCameraTrackFields* track;
      u8* keys[4];
      u16 step;
      u16 keyCount;
      u16 frames;
      u16 frame;
};
typedef char CcCamNodeSizeIs0x50[sizeof(void*) != 4 || sizeof(struct CcCamNode) == 0x50 ? 1 : -1];

#endif
