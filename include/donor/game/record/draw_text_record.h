#ifndef GAME_RECORD_DRAW_TEXT_RECORD_H
#define GAME_RECORD_DRAW_TEXT_RECORD_H

#include <dolphin/types.h>
#include "game/record/draw_record_head.h"

typedef struct DrawTextRecord DrawTextRecord;
struct DrawTextRecord {
      struct DrawRecordHead head;
      f32 x;
      f32 y;
      u8 colour2[4];
      f32 scale;
      f32 slant;
      s16 shadowSize;
      s16 outlineSize;
};
typedef char DrawTextRecordSizeIs0x28[sizeof(void*) != 4 || sizeof(struct DrawTextRecord) == 0x28 ? 1 : -1];

#endif
