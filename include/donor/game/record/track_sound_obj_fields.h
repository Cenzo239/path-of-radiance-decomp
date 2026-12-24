#ifndef GAME_RECORD_TRACK_SOUND_OBJ_FIELDS_H
#define GAME_RECORD_TRACK_SOUND_OBJ_FIELDS_H

#include <dolphin/types.h>

typedef struct TrackSoundObjFields TrackSoundObjFields;
struct TrackSoundObjFields {
      void* cue;
      s8 slot;
      u8 _005[0x3];
      void* vtable;
      u8 flags;
      u8 volume;
      u8 pan;
      u8 surroundPan;
      u8 reverb;
      u8 startDelay;
      s16 pitchBend;
      s16 rate;
      u8 level;
      u8 appliedLevel;
      u8 _018[0x4];
      f32 posX;
      f32 posY;
      f32 posZ;
      u8 fadeFrom;
      u8 fadeTo;
      u8 savedLevel;
      u8 _02b;
      u16 fadeStep;
      u16 fadeSteps;
};
typedef char TrackSoundObjFieldsSizeIs0x30[sizeof(void*) != 4 || sizeof(struct TrackSoundObjFields) == 0x30 ? 1 : -1];

#endif
