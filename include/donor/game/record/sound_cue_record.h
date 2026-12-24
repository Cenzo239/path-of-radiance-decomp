#ifndef GAME_RECORD_SOUND_CUE_RECORD_H
#define GAME_RECORD_SOUND_CUE_RECORD_H

#include <dolphin/types.h>

typedef struct SoundCueRecord SoundCueRecord;
struct SoundCueRecord {
      void* name;
      u8 step;
      u8 flags;
      u8 volume;
      u8 pan;
      u32 resource;
      u8 reverb;
      u8 _00d[0x2];
      u8 delay;
      s16 pitch;
      u16 distance;
};
typedef char SoundCueRecordSizeIs0x14[sizeof(void*) != 4 || sizeof(struct SoundCueRecord) == 0x14 ? 1 : -1];

#endif
