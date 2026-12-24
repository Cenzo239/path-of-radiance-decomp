#ifndef GAME_RECORD_BASES_MANAGE_NODE_H
#define GAME_RECORD_BASES_MANAGE_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesManageNode BasesManageNode;
struct BasesManageNode {
      struct ListPane proc;
      void* backdropVtable;
      u8 view;
      u8 _045[0x3];
      void* unitGrid;
      void* infoPanel;
      void* captionStrip;
      void* statPage;
      void* supplyList;
      void* statusBox;
      void* skillList;
      void* entryPlate;
      void* skillWindow;
      void* supplyRow;
};
typedef char BasesManageNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct BasesManageNode) == 0x70 ? 1 : -1];

#endif
