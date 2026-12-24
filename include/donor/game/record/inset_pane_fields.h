#ifndef GAME_RECORD_INSET_PANE_FIELDS_H
#define GAME_RECORD_INSET_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct InsetPaneFields InsetPaneFields;
struct InsetPaneFields {
      struct UiFrameFields frame;
      u8 active;
      u8 framed;
      s16 cursor;
      s16 cursorX;
      s16 cursorY;
      s16 columns;
      s16 rowHeight;
      s16 marginLeft;
      s16 marginTop;
};
typedef char InsetPaneFieldsSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct InsetPaneFields) == 0x4c ? 1 : -1];

#endif
