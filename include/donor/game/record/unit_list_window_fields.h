#ifndef GAME_RECORD_UNIT_LIST_WINDOW_FIELDS_H
#define GAME_RECORD_UNIT_LIST_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/ui_list_frame_fields.h"

typedef struct UnitListWindowFields UnitListWindowFields;
struct UnitListWindowFields {
      struct UiListFrameFields list;
      void* scrollBar;
      u8 cursorShown;
      u8 _04d;
      s16 cursor;
      s16 cursorX;
      s16 cursorY;
      s16 topRow;
      s16 columns;
      f32 scrollOffset;
      s16 originX;
      s16 originY;
      s16 clipLeft;
      s16 clipTop;
      s16 clipRight;
      s16 clipBottom;
      u32 rowCount;
      void* rowTail;
      void* rowHead;
      void* filter;
      u32 filterContext;
      struct CornerOrnamentFields upArrow;
      struct CornerOrnamentFields downArrow;
      void* party;
};
typedef char UnitListWindowFieldsSizeIs0xd0[sizeof(void*) != 4 || sizeof(struct UnitListWindowFields) == 0xd0 ? 1 : -1];

#endif
