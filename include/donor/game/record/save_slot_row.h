#ifndef GAME_RECORD_SAVE_SLOT_ROW_H
#define GAME_RECORD_SAVE_SLOT_ROW_H

#include <dolphin/types.h>

typedef struct SaveSlotRow SaveSlotRow;
struct SaveSlotRow {
      s16 flags;
      s16 phase;
      s16 timer;
      s16 duration;
      s16 index;
      s16 x;
      s16 y;
      s16 fromX;
      s16 _10;
      s16 toX;
      s16 _14;
      u8 chapter;
      u8 prevChapter;
      char name[0x10];
      char prevName[0x10];
      u16 look;
      u16 prevLook;
      s16 fade;
      s16 pulse;
      s32 hours;
      s32 minutes;
      s32 seconds;
};
typedef char SaveSlotRowSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct SaveSlotRow) == 0x4c ? 1 : -1];

#endif
