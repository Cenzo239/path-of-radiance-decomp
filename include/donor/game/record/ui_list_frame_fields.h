#ifndef GAME_RECORD_UI_LIST_FRAME_FIELDS_H
#define GAME_RECORD_UI_LIST_FRAME_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct UiListFrameFields UiListFrameFields;
struct UiListFrameFields {
      struct UiFrameFields frame;
      u32 childCount;
      void* childTail;
      void* childHead;
};
typedef char UiListFrameFieldsSizeIs0x48[sizeof(void*) != 4 || sizeof(struct UiListFrameFields) == 0x48 ? 1 : -1];

#endif
