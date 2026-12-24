#ifndef GAME_RECORD_CARD_IMAGE_H
#define GAME_RECORD_CARD_IMAGE_H

#include <dolphin/types.h>
#include "game/record/card_save_block.h"

typedef struct CardImage CardImage;
struct CardImage {
      u8 banner[0x2000];
      struct CardSaveBlock saves[6];
      u8 suspend[0xc000];
};
typedef char CardImageSizeIs0x26000[sizeof(void*) != 4 || sizeof(struct CardImage) == 0x26000 ? 1 : -1];

#endif
