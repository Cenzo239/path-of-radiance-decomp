#ifndef GAME_RECORD_PREP_PROC_NODE_H
#define GAME_RECORD_PREP_PROC_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct PrepProcNode PrepProcNode;
struct PrepProcNode {
      struct ListPane proc;
      void* file;
      void* cursorNode;
      u8 returnStep;
      u8 _049[0x3];
};
typedef char PrepProcNodeSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct PrepProcNode) == 0x4c ? 1 : -1];

#endif
