#ifndef GAME_RECORD_PARTNER_LIST_FIELDS_H
#define GAME_RECORD_PARTNER_LIST_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_list_frame_fields.h"

typedef struct PartnerListFields PartnerListFields;
struct PartnerListFields {
      struct UiListFrameFields list;
      void* unit;
      u8 cursorShown;
      u8 _04d;
      s16 cursor;
      s16 highlightX;
      s16 highlightY;
      s16 rowHeight;
      s16 sideMargin;
      s16 marginTop;
      u8 _05a[0x2];
      u32 rowCount;
      void* rowTail;
      void* rowHead;
      s16 clipX;
      s16 clipY;
      s16 clipW;
      s16 clipH;
};
typedef char PartnerListFieldsSizeIs0x70[sizeof(void*) != 4 || sizeof(struct PartnerListFields) == 0x70 ? 1 : -1];

#endif
