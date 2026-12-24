#ifndef GAME_RECORD_MENU_NODE_FIELDS_H
#define GAME_RECORD_MENU_NODE_FIELDS_H

#include <dolphin/types.h>

typedef struct MenuNodeFields MenuNodeFields;
struct MenuNodeFields {
      u32 listVtable;
      void* vtable;
};
typedef char MenuNodeFieldsSizeIs0x8[sizeof(void*) != 4 || sizeof(struct MenuNodeFields) == 0x8 ? 1 : -1];

#endif
