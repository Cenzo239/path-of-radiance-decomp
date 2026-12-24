#ifndef GAME_RECORD_ANIM_TRACK_ENTRY_H
#define GAME_RECORD_ANIM_TRACK_ENTRY_H

#include <dolphin/types.h>

typedef struct AnimTrackEntry AnimTrackEntry;
struct AnimTrackEntry {
      s32 joint;
      u32 flags;
      s32 firstChannel;
      s32 channelCount;
};
typedef char AnimTrackEntrySizeIs0x10[sizeof(void*) != 4 || sizeof(struct AnimTrackEntry) == 0x10 ? 1 : -1];

#endif
