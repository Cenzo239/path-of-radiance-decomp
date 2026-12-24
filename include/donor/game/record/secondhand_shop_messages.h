#ifndef GAME_RECORD_SECONDHAND_SHOP_MESSAGES_H
#define GAME_RECORD_SECONDHAND_SHOP_MESSAGES_H

#include <dolphin/types.h>

typedef struct SecondhandShopMessages SecondhandShopMessages;
struct SecondhandShopMessages {
      u32 name;
      u32 welcome;
      u32 askWhich;
      u32 askOtherYes;
      u32 askOtherNo;
      u32 askConfirm;
      u32 rejectValuable;
      u32 rejectValuableNext;
      u32 thanks;
      u32 help00;
      u32 help01;
      u32 help02;
      u32 help03;
      u32 help04;
      u32 exit;
};
typedef char SecondhandShopMessagesSizeIs0x3c[sizeof(void*) != 4 || sizeof(struct SecondhandShopMessages) == 0x3c ? 1 : -1];

#endif
