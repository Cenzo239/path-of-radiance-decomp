#ifndef GAME_RECORD_SCROLL_STRIP_FIELDS_H
#define GAME_RECORD_SCROLL_STRIP_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/record/corner_ornament_fields.h"

typedef struct ScrollStripFields ScrollStripFields;
struct ScrollStripFields {
      struct UiFrameFields frame;
      s16 total;
      s16 shown;
      s16 offset;
      u8 _042[0x2];
      s32 vertical;
      s32 kind;
      struct CornerOrnamentFields head;
      struct CornerOrnamentFields tail;
};
typedef char ScrollStripFieldsSizeIs0x9c[sizeof(void*) != 4 || sizeof(struct ScrollStripFields) == 0x9c ? 1 : -1];

#endif
