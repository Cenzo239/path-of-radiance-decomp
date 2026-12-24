#ifndef GAME_RECORD_PAD_RECORD_H
#define GAME_RECORD_PAD_RECORD_H

#include <dolphin/types.h>

typedef struct PadRecord PadRecord;
struct PadRecord {
      u8* raw;
      u32 buttons;
      u32 prevButtons;
      u32 slowRepeat;
      u32 fastRepeat;
      u8 _014[0x4];
      u32 mask;
      u8 port;
      u8 fastDelay;
      u8 slowDelay;
      u8 frames;
      u8 rumblePattern;
      u8 _021[0x3];
};
typedef char PadRecordSizeIs0x24[sizeof(void*) != 4 || sizeof(struct PadRecord) == 0x24 ? 1 : -1];

#endif
