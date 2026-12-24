#ifndef GAME_RECORD_FORGE_SHOP_MESSAGES_H
#define GAME_RECORD_FORGE_SHOP_MESSAGES_H

#include <dolphin/types.h>

typedef struct ForgeShopMessages ForgeShopMessages;
struct ForgeShopMessages {
      char* name;
      char* welcome;
      char* askKind;
      char* askType;
      char* askBase;
      char* askParams;
      char* askConfirm;
      char* thanksNext;
      char* askNamed;
      char* named;
      char* askColored;
      char* askWhom;
      char* askWhomConfirm;
      char* askWarehouse;
      char* nomoneyNg;
      char* nomoneyNgNext;
      char* itemmaxNg;
      char* itemmaxNgNext;
      char* animalNg;
      char* animalNgNext;
      char* thanks;
      char* askAbort;
      char* thanksAbort;
      char* capacityNg;
      char* capacityNgNext;
      char* whmaxNg;
      char* whmaxNgNext;
      char* help00;
      char* help01;
      char* help02;
      char* help03;
      char* help04;
      char* help05;
      char* help06;
      char* help07;
      char* help08;
      char* exit;
      u32 _94;
};
typedef char ForgeShopMessagesSizeIs0x98[sizeof(void*) != 4 || sizeof(struct ForgeShopMessages) == 0x98 ? 1 : -1];

#endif
