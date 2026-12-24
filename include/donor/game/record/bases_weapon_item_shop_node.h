#ifndef GAME_RECORD_BASES_WEAPON_ITEM_SHOP_NODE_H
#define GAME_RECORD_BASES_WEAPON_ITEM_SHOP_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesWeaponItemShopNode BasesWeaponItemShopNode;
struct BasesWeaponItemShopNode {
      struct ListPane proc;
      u32 stockCount;
      void* stockTail;
      void* stockHead;
      void* pane4c;
      void* pane50;
      void* pane54;
      void* pane58;
      u8 mode;
      u8 returnLabel;
      s16 stripX;
      s16 stripY;
      u8 _062[0x2];
      f32 markup;
      void* messages;
};
typedef char BasesWeaponItemShopNodeSizeIs0x6c[sizeof(void*) != 4 || sizeof(struct BasesWeaponItemShopNode) == 0x6c ? 1 : -1];

#endif
