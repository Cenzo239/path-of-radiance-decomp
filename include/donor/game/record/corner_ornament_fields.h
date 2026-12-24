#ifndef GAME_RECORD_CORNER_ORNAMENT_FIELDS_H
#define GAME_RECORD_CORNER_ORNAMENT_FIELDS_H

#include <dolphin/types.h>

typedef struct CornerOrnamentFields CornerOrnamentFields;
struct CornerOrnamentFields {
      void* vtable;
      s32 sheet;
      s32 kind;
      u8 visible;
      u8 kickNudge;
      s16 x;
      s16 y;
      s16 depth;
      s16 offsetX;
      s16 offsetY;
      f32 scaleX;
      f32 scaleY;
      u8 red;
      u8 green;
      u8 blue;
      u8 alpha;
      f32 depthBias;
};
typedef char CornerOrnamentFieldsSizeIs0x28[sizeof(void*) != 4 || sizeof(struct CornerOrnamentFields) == 0x28 ? 1 : -1];

#endif
