#ifndef GAME_RECORD_CONFIRM_BOX_FIELDS_H
#define GAME_RECORD_CONFIRM_BOX_FIELDS_H

#include <dolphin/types.h>
#include "game/record/message_window_fields.h"

typedef struct ConfirmBoxFields ConfirmBoxFields;
struct ConfirmBoxFields {
      struct MessageWindowFields window;
      u32 elapsed;
      u32 timeout;
};
typedef char ConfirmBoxFieldsSizeIs0x30[sizeof(void*) != 4 || sizeof(struct ConfirmBoxFields) == 0x30 ? 1 : -1];

#endif
