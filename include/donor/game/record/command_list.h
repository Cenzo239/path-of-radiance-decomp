#ifndef GAME_RECORD_COMMAND_LIST_H
#define GAME_RECORD_COMMAND_LIST_H

#include <dolphin/types.h>
#include "game/record/path_node.h"

typedef struct CommandList CommandList;
struct CommandList {
      s32 count;
      s32 cursor;
      struct PathNode entries;
};
typedef char CommandListSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct CommandList) == 0x1c ? 1 : -1];

#endif
