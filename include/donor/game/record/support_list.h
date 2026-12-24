#ifndef GAME_RECORD_SUPPORT_LIST_H
#define GAME_RECORD_SUPPORT_LIST_H

#include <dolphin/types.h>
#include "game/record/support_entry.h"

typedef struct SupportList SupportList;
struct SupportList {
      u32 pad0;
      u32 count;
      struct SupportEntry entries;
};
typedef char SupportListSizeIs0x10[sizeof(void*) != 4 || sizeof(struct SupportList) == 0x10 ? 1 : -1];

#endif
