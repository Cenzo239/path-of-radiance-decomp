#ifndef GAME_RECORD_MESSAGE_WINDOW_FIELDS_H
#define GAME_RECORD_MESSAGE_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/scroll_pane_fields.h"

typedef struct MessageWindowFields MessageWindowFields;
struct MessageWindowFields {
      struct ScrollPaneFields pane;
      s32 caption;
      u8 isConfirm;
      u8 _025[0x3];
};
typedef char MessageWindowFieldsSizeIs0x28[sizeof(void*) != 4 || sizeof(struct MessageWindowFields) == 0x28 ? 1 : -1];

#endif
