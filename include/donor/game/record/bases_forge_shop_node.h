#ifndef GAME_RECORD_BASES_FORGE_SHOP_NODE_H
#define GAME_RECORD_BASES_FORGE_SHOP_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

struct ForgeShopMessages;

typedef struct BasesForgeShopNode BasesForgeShopNode;
struct BasesForgeShopNode {
      struct ListPane proc;
      void* kindPanel;
      void* baseList;
      void* recordPane;
      void* itemStrip;
      void* previewPane;
      void* roster;
      void* colourPicker;
      u32 _5c;
      void* unitItemPane;
      void* convoyPane;
      u8 returnLabel;
      u8 _069[0x3];
      struct ForgeShopMessages* messages;
};
typedef char BasesForgeShopNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct BasesForgeShopNode) == 0x70 ? 1 : -1];

#endif
