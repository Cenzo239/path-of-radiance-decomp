#ifndef GAME_RECORD_MAP_BACKDROP_FIELDS_H
#define GAME_RECORD_MAP_BACKDROP_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct MapBackdropFields MapBackdropFields;
struct MapBackdropFields {
      struct UiFrameFields frame;
      s16 textX;
      s16 textY;
      s16 topRow;
      u8 _042[0x2];
      f32 scroll;
      s16 clipX;
      s16 clipY;
      s16 clipRight;
      s16 clipBottom;
      u8 upArrow[0xc];
      u8 upArrowLit;
      u8 _05d;
      s16 upArrowX;
      s16 upArrowY;
      s16 upArrowZ;
      u8 _064[0x14];
      u8 downArrow[0xc];
      u8 downArrowLit;
      u8 _085;
      s16 downArrowX;
      s16 downArrowY;
      s16 downArrowZ;
      u8 _08c[0x14];
};
typedef char MapBackdropFieldsSizeIs0xa0[sizeof(void*) != 4 || sizeof(struct MapBackdropFields) == 0xa0 ? 1 : -1];

#endif
