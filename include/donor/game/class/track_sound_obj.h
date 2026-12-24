#ifndef GAME_CLASS_TRACK_SOUND_OBJ_H
#define GAME_CLASS_TRACK_SOUND_OBJ_H

#include <dolphin/types.h>

struct TrackSoundObjHead {
    u8 head[0x8];
};

struct TrackSoundObj : TrackSoundObjHead {
    virtual s32 isPlaying();
    virtual void start(s32, s32, s32, s16);
    virtual void stop();
    virtual void pause();
    virtual void resume();
    virtual s32 findFreeSlot();
    virtual void setPan(u8);
    virtual void setSurroundPan(u8);
    virtual void setVolume(u8);
    virtual void noop2c();
    virtual void setSurround();
    virtual void setFrequency();
    virtual void setPitchBend(s16);
    virtual void setReverb(u8);
    virtual void setChorus(s32);
    virtual void setSendLevel(s16);
    virtual void noop48();
    virtual void noop4c();
    virtual u8 cuePan();
    virtual s32 cueVolume();
    virtual void cueStartDelay();
    virtual s32 cuePitchBend();
    virtual s32 cueReverb();
    virtual s32 cueResource();
    virtual s32 cueFileName();
    virtual s32 isPaused();
};

struct NullSoundObj : TrackSoundObj {
};

struct SeqSoundObj : NullSoundObj {
};

struct EffectSoundObj : SeqSoundObj {
};

#endif
