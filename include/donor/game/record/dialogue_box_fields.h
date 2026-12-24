#ifndef GAME_RECORD_DIALOGUE_BOX_FIELDS_H
#define GAME_RECORD_DIALOGUE_BOX_FIELDS_H

#include <dolphin/types.h>
#include "game/record/menu_node_fields.h"

typedef struct DialogueBoxFields DialogueBoxFields;
struct DialogueBoxFields {
      struct MenuNodeFields node;
      s16 widest;
      u8 _0a[0x2];
};
typedef char DialogueBoxFieldsSizeIs0xc[sizeof(void*) != 4 || sizeof(struct DialogueBoxFields) == 0xc ? 1 : -1];

#endif
