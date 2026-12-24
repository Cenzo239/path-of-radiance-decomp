#ifndef GAME_RECORD_ANIM_EVENT_TABLE_H
#define GAME_RECORD_ANIM_EVENT_TABLE_H

#include <dolphin/types.h>

typedef struct ClipEvent ClipEvent;
struct ClipEvent {
      u16 time;
      u16 idCount;
};
typedef char ClipEventSizeIs0x4[sizeof(void*) != 4 || sizeof(struct ClipEvent) == 0x4 ? 1 : -1];

typedef struct AnimEventTable AnimEventTable;
struct AnimEventTable {
      u16 count;
      u8 _002[0x2];
      u16* slots;
};
typedef char AnimEventTableSizeIs0x8[sizeof(void*) != 4 || sizeof(struct AnimEventTable) == 0x8 ? 1 : -1];

#endif
