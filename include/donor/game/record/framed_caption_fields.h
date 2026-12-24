#ifndef GAME_RECORD_FRAMED_CAPTION_FIELDS_H
#define GAME_RECORD_FRAMED_CAPTION_FIELDS_H

#include <dolphin/types.h>
#include "game/record/caption_frame_fields.h"

typedef struct FramedCaptionFields FramedCaptionFields;
struct FramedCaptionFields {
      struct CaptionFrameFields caption;
      u32 backdropMode;
};
typedef char FramedCaptionFieldsSizeIs0x5c[sizeof(void*) != 4 || sizeof(struct FramedCaptionFields) == 0x5c ? 1 : -1];

#endif
