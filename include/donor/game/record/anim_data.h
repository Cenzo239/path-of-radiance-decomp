#ifndef GAME_RECORD_ANIM_DATA_H
#define GAME_RECORD_ANIM_DATA_H

#include <dolphin/types.h>

typedef struct AnimData AnimData;
struct AnimData {
      char* id;
      char* name;
      u8 weaponClass;
      u8 pace;
      s8 anchor[2];
      u8 _00c[0x4];
      u32 motions;
};
typedef char AnimDataSizeIs0x14[sizeof(void*) != 4 || sizeof(struct AnimData) == 0x14 ? 1 : -1];

#endif
