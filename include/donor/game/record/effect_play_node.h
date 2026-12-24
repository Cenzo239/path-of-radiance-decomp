#ifndef GAME_RECORD_EFFECT_PLAY_NODE_H
#define GAME_RECORD_EFFECT_PLAY_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct EffectPlayNode EffectPlayNode;
struct EffectPlayNode {
      struct NodeHead node;
      u8 chain[0x20];
      s32 col;
      s32 row;
};
typedef char EffectPlayNodeSizeIs0x58[sizeof(void*) != 4 || sizeof(struct EffectPlayNode) == 0x58 ? 1 : -1];

#endif
