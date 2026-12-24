#ifndef GAME_RECORD_LIST_PANE_H
#define GAME_RECORD_LIST_PANE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct ListPane ListPane;
struct ListPane {
      struct NodeHead node;
      u8 lockCount;
      u8 _031[0x3];
      u32 childCount;
      void* childTail;
      void* childHead;
};
typedef char ListPaneSizeIs0x40[sizeof(void*) != 4 || sizeof(struct ListPane) == 0x40 ? 1 : -1];

#endif
