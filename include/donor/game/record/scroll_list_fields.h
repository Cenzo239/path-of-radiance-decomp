#ifndef GAME_RECORD_SCROLL_LIST_FIELDS_H
#define GAME_RECORD_SCROLL_LIST_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_list_frame_fields.h"

typedef struct ScrollListFields ScrollListFields;
struct ScrollListFields {
      struct UiListFrameFields list;
      void* scrollBar;
      u8 active;
      u8 heldCursor;
      s16 topRow[11];
      s16 cursorRow[11];
      s16 heldRow;
      s16 savedX;
      s16 savedY;
      s16 rowsShown;
      u8 _082[0x2];
      f32 scrollOffset;
      s16 cursorX;
      s16 cursorY;
      s16 originX;
      s16 originY;
      u8 _090[0x2];
      s16 edgeA[3];
      u8 _098[0x22];
      s16 edgeB[3];
      u8 _0c0[0x54];
      s16 clipLeft;
      s16 clipTop;
      s16 clipRight;
      s16 clipBottom;
      s32 itemMode;
      void* itemTest;
      void* itemOwner;
      f32 priceMarkup;
};
typedef char ScrollListFieldsSizeIs0x12c[sizeof(void*) != 4 || sizeof(struct ScrollListFields) == 0x12c ? 1 : -1];

#endif
