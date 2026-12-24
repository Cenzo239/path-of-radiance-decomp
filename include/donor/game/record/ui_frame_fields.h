#ifndef GAME_RECORD_UI_FRAME_FIELDS_H
#define GAME_RECORD_UI_FRAME_FIELDS_H

#include <dolphin/types.h>

typedef struct UiFrameFields UiFrameFields;
struct UiFrameFields {
      void* vtable;
      s32 refCount;
      s16 id;
      s16 left;
      s16 top;
      s16 right;
      s16 bottom;
      s16 innerLeft;
      s16 innerTop;
      s16 innerRight;
      s16 innerBottom;
      s16 ownerOffsetX;
      s16 ownerOffsetY;
      u8 red;
      u8 green;
      u8 blue;
      u8 alpha;
      s16 depth;
      s16 fadeFrames;
      u8 _026[0x2];
      f32 scale;
      f32 fade;
      f32 shade;
      u32 drawFlags;
      void* owner;
};
typedef char UiFrameFieldsSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct UiFrameFields) == 0x3c ? 1 : -1];

#endif
