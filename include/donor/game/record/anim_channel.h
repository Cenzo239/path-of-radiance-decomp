#ifndef GAME_RECORD_ANIM_CHANNEL_H
#define GAME_RECORD_ANIM_CHANNEL_H

#include <dolphin/types.h>

typedef struct AnimChannel AnimChannel;
struct AnimChannel {
      u8 kind[0x4];
      s32 keyCount;
      s32 frameTableIndex;
      s32 firstKey;
      f32 value;
};
typedef char AnimChannelSizeIs0x14[sizeof(void*) != 4 || sizeof(struct AnimChannel) == 0x14 ? 1 : -1];

#endif
