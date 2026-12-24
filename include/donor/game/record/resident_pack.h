#ifndef GAME_RECORD_RESIDENT_PACK_H
#define GAME_RECORD_RESIDENT_PACK_H

#include <dolphin/types.h>

typedef struct ResidentPack ResidentPack;
struct ResidentPack {
      u8 _000[0x4];
      u16 count;
};
typedef char ResidentPackSizeIs0x6[sizeof(void*) != 4 || sizeof(struct ResidentPack) == 0x6 ? 1 : -1];

#endif
