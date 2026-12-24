#ifndef GAME_RECORD_LIST_ITEM_NODE_H
#define GAME_RECORD_LIST_ITEM_NODE_H

#include <dolphin/types.h>

typedef struct ListItemNode ListItemNode;
struct ListItemNode {
      void* prev;
      void* next;
      void* item;
};
typedef char ListItemNodeSizeIs0xc[sizeof(void*) != 4 || sizeof(struct ListItemNode) == 0xc ? 1 : -1];

#endif
