#ifndef GAME_RECORD_JB_SEQ_NODE_H
#define GAME_RECORD_JB_SEQ_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct MessageBox;

typedef struct JbSeqNode JbSeqNode;
struct JbSeqNode {
      struct NodeHead node;
      u8 _030[0x20];
      struct MessageBox* box;
      u8 counter;
      u8 _055[0x1b];
};
typedef char JbSeqNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct JbSeqNode) == 0x70 ? 1 : -1];

#endif
