#ifndef GAME_RECORD_EXP_WINDOW_NODE_H
#define GAME_RECORD_EXP_WINDOW_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ExpWindowNode ExpWindowNode;
struct ExpWindowNode {
      struct NodeHead node;
      u8 _030[0x9];
      s8 fade;
      u8 baseActive;
      u8 _03b;
      s16 frame;
      s16 shown;
      void* sheet;
      void* combatant;
      s16 before;
      s16 gain;
      u8 statUps;
      u8 _04d;
      s8 scriptVars[0xa];
      u8 _058[0x18];
};
typedef char ExpWindowNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct ExpWindowNode) == 0x70 ? 1 : -1];

#endif
