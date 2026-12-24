#ifndef GAME_RECORD_CAPTION_FRAME_FIELDS_H
#define GAME_RECORD_CAPTION_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct CaptionFrameFields CaptionFrameFields;
struct CaptionFrameFields {
      struct UiFrameFields frame;
      u32 captionLength;
      u32 captionCapacity;
      char* captionText;
      s32 align;
      u8 colour;
      u8 _4d;
      s16 marginLeft;
      s16 marginTop;
      s16 marginRight;
      s16 marginBottom;
      u8 _056[0x2];
};
typedef char CaptionFrameFieldsSizeIs0x58[sizeof(void*) != 4 || sizeof(struct CaptionFrameFields) == 0x58 ? 1 : -1];

#endif
