#ifndef GAME_RECORD_UI_ROW_FRAME_FIELDS_H
#define GAME_RECORD_UI_ROW_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_list_frame_fields.h"

typedef struct UiRowFrameFields UiRowFrameFields;
struct UiRowFrameFields {
      struct UiListFrameFields list;
      u8 cursorShown;
      u8 heldCursor;
      u8 showPortrait;
      u8 shadeOtherHalf;
      s16 cursor;
      s16 heldRow;
      u32 cursorPos;
      s16 rowHeight;
      s16 _56;
      void* unit;
      s32 mode;
      u32 halves;
      s16 rowsX;
      s16 top;
      u32 _68;
      u32 _6c;
      void* usableFilter;
};
typedef char UiRowFrameFieldsSizeIs0x74[sizeof(void*) != 4 || sizeof(struct UiRowFrameFields) == 0x74 ? 1 : -1];

#endif
