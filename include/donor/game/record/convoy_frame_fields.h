#ifndef GAME_RECORD_CONVOY_FRAME_FIELDS_H
#define GAME_RECORD_CONVOY_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct ConvoyFrameFields ConvoyFrameFields;
struct ConvoyFrameFields {
      struct UiFrameFields frame;
      u8 _03c[0xc];
      u8 cursorShown;
      u8 heldCursor;
      u8 showPortrait;
      u8 shadeOtherHalf;
      s16 cursor;
      s16 heldRow;
      u32 cursorPos;
      s16 rowStep;
      u8 _056[0x2];
      void* unit;
      s32 showEmptySlots;
      s32 halfMask;
      s16 rowsX;
      s16 rowsY;
      s16 clipX;
      s16 clipY;
      s16 clipW;
      s16 clipH;
      void* usableFilter;
      void* filterOwner;
      u8 headerKind;
      u8 _079[0x3];
};
typedef char ConvoyFrameFieldsSizeIs0x7c[sizeof(void*) != 4 || sizeof(struct ConvoyFrameFields) == 0x7c ? 1 : -1];

#endif
