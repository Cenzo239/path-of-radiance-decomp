#ifndef GAME_RECORD_ITEM_DATA_H
#define GAME_RECORD_ITEM_DATA_H

#include <dolphin/types.h>

typedef struct ItemData ItemData;
struct ItemData {
      char* id;
      char* name;
      char* help;
      u16 effectiveTags;
      u16 number;
      u16 price;
      u8 weaponType;
      u8 attackType;
      u8 useKind;
      u8 icon;
      u8 rank;
      u8 weaponExp;
      u8 uses;
      u8 might;
      u8 hit;
      u8 weight;
      u8 critical;
      u8 minRange;
      u8 maxRange;
      s8 statBonus[8];
      s8 moveBonus;
      s8 buildBonus;
      u8 category;
      s8 growthBonus[8];
      u8 _032[0x6];
      u64 flags;
      u32 attackEffect;
      u32 weaponEffect;
};
typedef char ItemDataSizeIs0x48[sizeof(void*) != 4 || sizeof(struct ItemData) == 0x48 ? 1 : -1];

#endif
