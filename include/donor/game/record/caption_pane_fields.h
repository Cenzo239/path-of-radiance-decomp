#ifndef GAME_RECORD_CAPTION_PANE_FIELDS_H
#define GAME_RECORD_CAPTION_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/dialogue_box_fields.h"

typedef struct CaptionPaneFields CaptionPaneFields;
struct CaptionPaneFields {
      struct DialogueBoxFields box;
      void* caption;
      s16 lineX[2];
};
typedef char CaptionPaneFieldsSizeIs0x14[sizeof(void*) != 4 || sizeof(struct CaptionPaneFields) == 0x14 ? 1 : -1];

#endif
