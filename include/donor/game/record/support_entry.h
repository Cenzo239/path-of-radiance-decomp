#ifndef GAME_RECORD_SUPPORT_ENTRY_H
#define GAME_RECORD_SUPPORT_ENTRY_H

#include <dolphin/types.h>

typedef struct SupportEntry SupportEntry;
struct SupportEntry {
      void* partner;
      u8 threshold[4];
};
typedef char SupportEntrySizeIs0x8[sizeof(void*) != 4 || sizeof(struct SupportEntry) == 0x8 ? 1 : -1];

#endif
