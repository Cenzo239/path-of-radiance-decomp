#ifndef GAME_RECORD_BASES_POPUP_HELP_NODE_H
#define GAME_RECORD_BASES_POPUP_HELP_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

typedef struct BasesPopupHelpNode BasesPopupHelpNode;
struct BasesPopupHelpNode {
      struct NodeHead node;
      f32 x;
      f32 y;
      u8 _38[0x1c];
      void* text;
};
typedef char BasesPopupHelpNodeSizeIs0x58[sizeof(void*) != 4 || sizeof(struct BasesPopupHelpNode) == 0x58 ? 1 : -1];

#endif
