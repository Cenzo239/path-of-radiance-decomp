#ifndef GAME_RECORD_SHOP_ITEM_RECORD_H
#define GAME_RECORD_SHOP_ITEM_RECORD_H

#include <dolphin/types.h>

typedef struct ShopItemRecord ShopItemRecord;
struct ShopItemRecord {
    struct {
          void* item;
          u32 _04;
    } slot[9];
};
typedef char ShopItemRecordSizeIs0x48[sizeof(void*) != 4 || sizeof(struct ShopItemRecord) == 0x48 ? 1 : -1];

#endif
