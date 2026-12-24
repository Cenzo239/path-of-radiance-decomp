#ifndef GAME_RECORD_ANIM_PART_H
#define GAME_RECORD_ANIM_PART_H

#include <dolphin/types.h>

typedef struct AnimPart AnimPart;
struct AnimPart {
      u8 _000[0x4];
      u16* trackOffsets;
};
typedef char AnimPartSizeIs0x8[sizeof(void*) != 4 || sizeof(struct AnimPart) == 0x8 ? 1 : -1];

#endif
