#ifndef GAME_RECORD_LIGHT_CHANGE_PROC_NODE_H
#define GAME_RECORD_LIGHT_CHANGE_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct LightChangeProcNode LightChangeProcNode;
struct LightChangeProcNode {
      struct NodeHead node;
      s32 frame;
      s32 duration;
      s32 priority;
};
typedef char LightChangeProcNodeSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct LightChangeProcNode) == 0x3c ? 1 : -1];

#endif
