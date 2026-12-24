#ifndef GAME_RECORD_ANIM_QUANT_CHANNEL_H
#define GAME_RECORD_ANIM_QUANT_CHANNEL_H

#include <dolphin/types.h>

typedef struct AnimQuantChannel AnimQuantChannel;
struct AnimQuantChannel {
      u16 slot;
      u8 exponent;
      u8 _003;
      u8 _004[0x2];
      u16 keyCount;
      s32 firstKey;
};
typedef char AnimQuantChannelSizeIs0xc[sizeof(void*) != 4 || sizeof(struct AnimQuantChannel) == 0xc ? 1 : -1];

#endif
