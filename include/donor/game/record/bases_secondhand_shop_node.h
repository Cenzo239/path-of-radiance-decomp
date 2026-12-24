#ifndef GAME_RECORD_BASES_SECONDHAND_SHOP_NODE_H
#define GAME_RECORD_BASES_SECONDHAND_SHOP_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesSecondhandShopNode BasesSecondhandShopNode;
struct BasesSecondhandShopNode {
      struct ListPane proc;
      void* itemList;
      u8* messages;
};
typedef char BasesSecondhandShopNodeSizeIs0x48[sizeof(void*) != 4 || sizeof(struct BasesSecondhandShopNode) == 0x48 ? 1 : -1];

#endif
