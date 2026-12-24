#ifndef GAME_RECORD_BASES_PROC_NODE_H
#define GAME_RECORD_BASES_PROC_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesProcNode BasesProcNode;
struct BasesProcNode {
      struct ListPane proc;
      void* fileNode;
      void* residentA;
      void* residentB;
      void* statusPanel;
      void* sequencePanel;
};
typedef char BasesProcNodeSizeIs0x54[sizeof(void*) != 4 || sizeof(struct BasesProcNode) == 0x54 ? 1 : -1];

#endif
