#ifndef GAME_RECORD_FACE_OVERLAY_NODE_H
#define GAME_RECORD_FACE_OVERLAY_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct FaceNode;

typedef struct FaceOverlayNode FaceOverlayNode;
struct FaceOverlayNode {
      struct NodeHead node;
      struct FaceNode* card;
      s16 speed;
      s16 mode;
      s16 eyePhase;
      u8 _03a[0x2];
      s32 blinkDelay;
      u8 _040[0x30];
};
typedef char FaceOverlayNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FaceOverlayNode) == 0x70 ? 1 : -1];

#endif
