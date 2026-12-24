#ifndef GAME_RECORD_BASES_STRING_EDITOR_NODE_H
#define GAME_RECORD_BASES_STRING_EDITOR_NODE_H

#include <dolphin/types.h>
#include "game/record/list_pane.h"

typedef struct BasesStringEditorNode BasesStringEditorNode;
struct BasesStringEditorNode {
      struct ListPane proc;
      void* keyPane;
      void* nameStrip;
      void* listCursor;
      s32 icon;
      char* tag;
      u32 textLength;
      u32 textCapacity;
      char* text;
};
typedef char BasesStringEditorNodeSizeIs0x60[sizeof(void*) != 4 || sizeof(struct BasesStringEditorNode) == 0x60 ? 1 : -1];

#endif
