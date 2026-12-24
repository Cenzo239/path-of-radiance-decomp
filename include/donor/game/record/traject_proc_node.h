#ifndef GAME_RECORD_TRAJECT_PROC_NODE_H
#define GAME_RECORD_TRAJECT_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct TrajectEvaluateNode;

typedef struct TrajectProcNode TrajectProcNode;
struct TrajectProcNode {
      struct NodeHead node;
      struct TrajectEvaluateNode* evaluator;
      u32 model;
      u8 colour[4];
      u8 fadeColour[4];
      u8* ring;
      void* out;
      u16 head;
      u16 visible;
      u16 count;
      u16 capacity;
      u8 _050;
      u8 samplesPerEntry;
      u8 _052;
      u8 fadeCounter;
      u16 flags;
      char bone0[8];
      char bone1[8];
      u8 _066[0xa];
};
typedef char TrajectProcNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct TrajectProcNode) == 0x70 ? 1 : -1];

#endif
