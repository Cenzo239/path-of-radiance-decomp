#ifndef GAME_RECORD_ANIM_CHANNEL_KEY_H
#define GAME_RECORD_ANIM_CHANNEL_KEY_H

#include <dolphin/types.h>

typedef struct AnimChannelKey AnimChannelKey;
struct AnimChannelKey {
      s32 frame;
      f32 value;
      f32 tangentIn;
      f32 tangentOut;
};
typedef char AnimChannelKeySizeIs0x10[sizeof(void*) != 4 || sizeof(struct AnimChannelKey) == 0x10 ? 1 : -1];

#endif
