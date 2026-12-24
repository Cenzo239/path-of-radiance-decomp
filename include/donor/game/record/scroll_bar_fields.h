#ifndef GAME_RECORD_SCROLL_BAR_FIELDS_H
#define GAME_RECORD_SCROLL_BAR_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct ScrollBarFields ScrollBarFields;
struct ScrollBarFields {
      struct UiFrameFields frame;
      s16 total;
      s16 shown;
      s16 at;
      u8 _042[0x2];
      u8 _044[0x4];
      s32 style;
};
typedef char ScrollBarFieldsSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct ScrollBarFields) == 0x4c ? 1 : -1];

#endif
