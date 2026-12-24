#ifndef GAME_RECORD_NAME_ENTRY_SUB_PANE_FIELDS_H
#define GAME_RECORD_NAME_ENTRY_SUB_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct NameEntrySubPaneFields NameEntrySubPaneFields;
struct NameEntrySubPaneFields {
      struct UiFrameFields frame;
      s16 row;
      s16 highlightX;
      s16 highlightY;
      u8 _042[0x2];
};
typedef char NameEntrySubPaneFieldsSizeIs0x44[sizeof(void*) != 4 || sizeof(struct NameEntrySubPaneFields) == 0x44 ? 1 : -1];

#endif
