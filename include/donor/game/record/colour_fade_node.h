#ifndef GAME_RECORD_COLOUR_FADE_NODE_H
#define GAME_RECORD_COLOUR_FADE_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct ActorNode;

typedef struct ColourFadeNode ColourFadeNode;
struct ColourFadeNode {
      struct NodeHead node;
      struct ActorNode* target;
      u8 _034[0x4];
      s32 duration;
      s32 frames;
      s32 frame;
      u8 from[4];
      u8 to[4];
      u8 _04c[0x24];
};
typedef char ColourFadeNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ColourFadeNode) == 0x70 ? 1 : -1];

#endif
