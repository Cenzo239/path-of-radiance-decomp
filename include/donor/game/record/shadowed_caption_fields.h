#ifndef GAME_RECORD_SHADOWED_CAPTION_FIELDS_H
#define GAME_RECORD_SHADOWED_CAPTION_FIELDS_H

#include <dolphin/types.h>
#include "game/record/framed_caption_fields.h"

typedef struct ShadowedCaptionFields ShadowedCaptionFields;
struct ShadowedCaptionFields {
      struct FramedCaptionFields bordered;
      s16 slotId;
      s16 slotX;
};
typedef char ShadowedCaptionFieldsSizeIs0x60[sizeof(void*) != 4 || sizeof(struct ShadowedCaptionFields) == 0x60 ? 1 : -1];

#endif
