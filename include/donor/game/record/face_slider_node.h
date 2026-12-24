#ifndef GAME_RECORD_FACE_SLIDER_NODE_H
#define GAME_RECORD_FACE_SLIDER_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"
#include "game/record/face_node.h"

typedef struct FaceSliderNode FaceSliderNode;
struct FaceSliderNode {
      struct NodeHead node;
      f32 startX;
      f32 endX;
      s32 duration;
      s32 frame;
      struct FaceNode* card;
};
typedef char FaceSliderNodeSizeIs0x44[sizeof(void*) != 4 || sizeof(struct FaceSliderNode) == 0x44 ? 1 : -1];

#endif
