#ifndef GAME_RECORD_UI_HELP_FRAME_FIELDS_H
#define GAME_RECORD_UI_HELP_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct UiHelpFrameFields UiHelpFrameFields;
struct UiHelpFrameFields {
      struct UiFrameFields frame;
      s32 mode;
      void* record;
      s16 textLeft;
      s16 lineSpan;
};
typedef char UiHelpFrameFieldsSizeIs0x48[sizeof(void*) != 4 || sizeof(struct UiHelpFrameFields) == 0x48 ? 1 : -1];

#endif
