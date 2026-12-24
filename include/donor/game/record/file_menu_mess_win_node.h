#ifndef GAME_RECORD_FILE_MENU_MESS_WIN_NODE_H
#define GAME_RECORD_FILE_MENU_MESS_WIN_NODE_H

#include <dolphin/types.h>
#include "game/node_record.h"

struct FileMenuState;

typedef struct FileMenuMessWinNode FileMenuMessWinNode;
struct FileMenuMessWinNode {
      struct NodeHead node;
      struct FileMenuState* menu;
      u32 prompt;
      void* acceptSound;
      u8 style;
      u8 _03d[0x3];
      s32 cursorKind;
      u8 flags;
      u8 _045[0x2b];
};
typedef char FileMenuMessWinNodeSizeIs0x70[sizeof(void*) != 4 || sizeof(struct FileMenuMessWinNode) == 0x70 ? 1 : -1];

#endif
