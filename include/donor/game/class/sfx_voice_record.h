#ifndef GAME_CLASS_SFX_VOICE_RECORD_H
#define GAME_CLASS_SFX_VOICE_RECORD_H

#include <dolphin/types.h>

struct SfxVoiceRecordHead {
    u8 head[0x18];
};

struct SfxVoiceRecord : SfxVoiceRecordHead {
    virtual void start(u8, u8, u8, u16);
    virtual void pushSettings();
    virtual void update();
};

struct VoiceRecordBase : SfxVoiceRecord {
};

struct MusicVoiceRecord : SfxVoiceRecord {
};

struct StreamVoiceRecord : SfxVoiceRecord {
};

#endif
