#ifndef GAME_RECORD_ANIM_CLIP_H
#define GAME_RECORD_ANIM_CLIP_H

#include <dolphin/types.h>

typedef struct AnimClip AnimClip;
struct AnimClip {
      void* tracks;
      u32 offset04;
      u8 _008[0x4];
      u32 loadFlags;
      s32 pending;
      s32 startFrame;
      s32 endFrame;
      s32 entryCount;
      u32 offsets[4];
};
typedef char AnimClipSizeIs0x30[sizeof(void*) != 4 || sizeof(struct AnimClip) == 0x30 ? 1 : -1];

#endif
