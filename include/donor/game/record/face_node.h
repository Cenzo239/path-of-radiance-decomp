#ifndef GAME_RECORD_FACE_NODE_H
#define GAME_RECORD_FACE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"
#include "game/record/portrait_record.h"

typedef struct FaceNode FaceNode;
struct FaceNode {
      struct NodeHead node;
      void* sheet;
      struct PortraitRecord* record;
      f32 x;
      f32 y;
      u8 slot;
      u8 tint;
      u8 alpha;
      s8 faceId;
      u8 _044[0x2];
      u16 flags;
      f32 _48;
      f32 scale;
      u32 mouthNode;
      u32 eyeNode;
      u8 _058[0x18];
};
typedef char FaceNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FaceNode) == 0x70 ? 1 : -1];

#endif
