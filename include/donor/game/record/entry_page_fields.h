#ifndef GAME_RECORD_ENTRY_PAGE_FIELDS_H
#define GAME_RECORD_ENTRY_PAGE_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct EntryPageFields EntryPageFields;
struct EntryPageFields {
      struct UiFrameFields frame;
      void* entry;
      s16 textX;
      s16 textY;
      s16 clipX;
      s16 clipY;
      s16 clipW;
      s16 clipH;
};
typedef char EntryPageFieldsSizeIs0x4c[sizeof(void*) != 4 || sizeof(struct EntryPageFields) == 0x4c ? 1 : -1];

#endif
