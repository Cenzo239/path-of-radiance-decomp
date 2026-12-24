#ifndef GAME_RECORD_ANIM_KEY_TRACK_H
#define GAME_RECORD_ANIM_KEY_TRACK_H

#include <dolphin/types.h>

typedef struct AnimKeyTrack AnimKeyTrack;
struct AnimKeyTrack {
      u16 count;
      u16 kind;
};
typedef char AnimKeyTrackSizeIs0x4[sizeof(void*) != 4 || sizeof(struct AnimKeyTrack) == 0x4 ? 1 : -1];

#endif
