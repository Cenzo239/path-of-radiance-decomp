#ifndef GAME_RECORD_BASES_OUTFIT_PROC_NODE_H
#define GAME_RECORD_BASES_OUTFIT_PROC_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BasesOutfitProcNode BasesOutfitProcNode;
struct BasesOutfitProcNode {
      struct NodeHead node;
      u8 _030[0x10];
      void* roster;
      void* unitPanel;
      void* captionStrip;
      void* itemList;
      void* partnerList;
      void* tradeList;
      void* detailBox;
      void* shopPane;
      void* pane60;
      s8 menuRow;
      u8 returnLabel;
      u8 _066[0x2];
};
typedef char BasesOutfitProcNodeSizeIs0x68[sizeof(void*) != 4 || sizeof(struct BasesOutfitProcNode) == 0x68 ? 1 : -1];

#endif
