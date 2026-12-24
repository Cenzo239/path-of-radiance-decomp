#ifndef GAME_RECORD_LIST_SUB_PANE_FIELDS_H
#define GAME_RECORD_LIST_SUB_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct ListSubPaneFields ListSubPaneFields;
struct ListSubPaneFields {
      struct UiFrameFields frame;
      s32 value;
      s16 marginX;
      s16 marginY;
};
typedef char ListSubPaneFieldsSizeIs0x44[sizeof(void*) != 4 || sizeof(struct ListSubPaneFields) == 0x44 ? 1 : -1];

#endif
