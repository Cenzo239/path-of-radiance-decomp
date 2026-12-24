#ifndef GAME_RECORD_CELL_PANEL_FIELDS_H
#define GAME_RECORD_CELL_PANEL_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"
#include "game/record/corner_ornament_fields.h"

typedef struct CellPanelFields CellPanelFields;
struct CellPanelFields {
      struct UiFrameFields frame;
      u8 _03c[0xc];
      void* scrollBar;
      u8 cursorShown;
      u8 parkedShown;
      s16 cursor;
      s16 parkedCursor;
      s16 cursorX;
      s16 cursorY;
      s16 topLine;
      s16 columns;
      s16 rowHeight;
      f32 scrollOffset;
      s16 scrollPixels;
      s16 originX;
      s16 originY;
      s16 clipLeft;
      s16 clipTop;
      s16 clipRight;
      s16 clipBottom;
      u8 _06e[0x2];
      u32 entryCount;
      u8 _074[0x4];
      void* firstEntry;
      void* rowFilter;
      void* filterOwner;
      struct CornerOrnamentFields upArrow;
      struct CornerOrnamentFields downArrow;
      s16 cursorValue;
      u8 _0d6[0x2];
};
typedef char CellPanelFieldsSizeIs0xd8[sizeof(void*) != 4 || sizeof(struct CellPanelFields) == 0xd8 ? 1 : -1];

#endif
