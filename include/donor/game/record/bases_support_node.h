#ifndef GAME_RECORD_BASES_SUPPORT_NODE_H
#define GAME_RECORD_BASES_SUPPORT_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesSupportNode BasesSupportNode;
struct BasesSupportNode {
      struct ListPane proc;
      void* vtable;
      void* messages;
};
typedef char BasesSupportNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct BasesSupportNode) == 0x48 ? 1 : -1];

#endif
