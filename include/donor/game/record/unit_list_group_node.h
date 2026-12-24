#ifndef GAME_RECORD_UNIT_LIST_GROUP_NODE_H
#define GAME_RECORD_UNIT_LIST_GROUP_NODE_H

#include <dolphin/types.h>

typedef struct UnitListGroupNode UnitListGroupNode;
struct UnitListGroupNode {
      u8 kind;
      u8 _001[0x3];
      f32 x;
      f32 y;
      s32 count;
      s32 colour;
      char name[0x18];
      void* unit;
      void* _30;
      void* prev;
      void* next;
};
typedef char UnitListGroupNodeSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct UnitListGroupNode) == 0x3c ? 1 : -1];

#endif
