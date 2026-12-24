#ifndef GAME_ITEMSLOT_TYPE_H
#define GAME_ITEMSLOT_TYPE_H

#include <dolphin/types.h>

typedef struct ItemSlot ItemSlot;
struct ItemSlot {
      void* item;
      u8 uses;
      u8 equipped : 1;
      u8 drops : 1;
      u8 forge : 6;
#if defined(__cplusplus) && defined(ITEMSLOT_OBJECTS)
    ItemSlot();
    ~ItemSlot();
#endif
};
typedef char ItemSlotSizeIs0x8[sizeof(void*) != 4 || sizeof(struct ItemSlot) == 0x8 ? 1 : -1];

#endif
