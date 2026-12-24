#ifndef GAME_RECORD_ARAM_SLOT_H
#define GAME_RECORD_ARAM_SLOT_H

#include <dolphin/types.h>

typedef struct AramSlot AramSlot;
struct AramSlot {
      u8 request[0x20];
      void* callback;
      void* callbackArg;
      char name[0x2b];
      u8 flags;
      u32 nameHash;
      u32 timeStamp;
      u8* prev;
      u8* next;
      s32 size;
      u32 aramAddr;
};
typedef char AramSlotSizeIs0x6c[sizeof(void*) != 4 || sizeof(struct AramSlot) == 0x6c ? 1 : -1];

#endif
