#ifndef GAME_RECORD_CONVERSATION_LIST_WINDOW_FIELDS_H
#define GAME_RECORD_CONVERSATION_LIST_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/corner_ornament_fields.h"
#include "game/record/ui_list_frame_fields.h"

typedef struct ConversationListWindowFields ConversationListWindowFields;
struct ConversationListWindowFields {
      struct UiListFrameFields list;
      void* scrollBar;
      u8 cursorShown;
      u8 _04d;
      s16 cursor;
      s16 arrowX;
      s16 arrowY;
      s16 topRow;
      s16 rowHeight;
      s16 rowsShown;
      u8 _05a[0x2];
      f32 scrollOffset;
      s16 rowLeft;
      s16 listTop;
      s16 clipX;
      s16 clipY;
      s16 clipRight;
      s16 clipBottom;
      u32 rowCount;
      void* rowTail;
      void* rowHead;
      struct CornerOrnamentFields arrowUp;
      struct CornerOrnamentFields arrowDown;
};
typedef char ConversationListWindowFieldsSizeIs0xc8[sizeof(void*) != 4 || sizeof(struct ConversationListWindowFields) == 0xc8 ? 1 : -1];

#endif
