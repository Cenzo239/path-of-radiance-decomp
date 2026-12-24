#ifndef GAME_RECORD_LIST_CURSOR_FIELDS_H
#define GAME_RECORD_LIST_CURSOR_FIELDS_H

#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/ui_frame_fields.h"

typedef struct ListCursorFields ListCursorFields;
struct ListCursorFields {
      struct UiFrameFields frame;
      s32 layout;
      s16 totalRows;
      s16 visibleRows;
      s16 keysPerRow;
      s16 topRow;
      s16 cursorCol;
      s16 cursorRow;
      s16 highlightX;
      s16 highlightY;
      s16 clipX;
      s16 clipY;
      s16 clipRight;
      s16 clipBottom;
      f32 scroll;
      struct CornerOrnamentFields arrowUp;
      struct CornerOrnamentFields arrowDown;
};
typedef char ListCursorFieldsSizeIs0xac[sizeof(void*) != 4 || sizeof(struct ListCursorFields) == 0xac ? 1 : -1];

#endif
