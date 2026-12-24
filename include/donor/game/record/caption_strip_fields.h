#ifndef GAME_RECORD_CAPTION_STRIP_FIELDS_H
#define GAME_RECORD_CAPTION_STRIP_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct CaptionStripFields CaptionStripFields;
struct CaptionStripFields {
      struct UiFrameFields frame;
      u8 tint[4];
      void* caption;
      s16 textX;
      s16 textY;
      s16 clip[4];
};
typedef char CaptionStripFieldsSizeIs0x50[sizeof(void*) != 4 || sizeof(struct CaptionStripFields) == 0x50 ? 1 : -1];

#endif
