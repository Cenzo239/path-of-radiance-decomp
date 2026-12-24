#ifndef GAME_RECORD_SHOP_MESSAGES_H
#define GAME_RECORD_SHOP_MESSAGES_H

#include <dolphin/types.h>

typedef struct ShopMessages ShopMessages;
struct ShopMessages {
      u32 name;
      u32 welcome;
      u32 askOtherYes;
      u32 askOtherNo;
      u32 askConfirm;
      u32 askWhom;
      u32 askWhomConfirm;
      u32 askWarehouse;
      u32 nomoneyNg;
      u32 nomoneyNgNext;
      u32 itemmaxNg;
      u32 itemmaxNgNext;
      u32 animalNg;
      u32 animalNgNext;
      u32 whmaxNg;
      u32 whmaxNgNext;
      u32 thanks;
      u32 help00;
      u32 help01;
      u32 help02;
      u32 help03;
      u32 help04;
      u32 help05;
      u32 exit;
};
typedef char ShopMessagesSizeIs0x60[sizeof(void*) != 4 || sizeof(struct ShopMessages) == 0x60 ? 1 : -1];

#endif
