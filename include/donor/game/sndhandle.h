#ifndef GAME_SNDHANDLE_H
#define GAME_SNDHANDLE_H

struct SndHandle {
      u16 flags;
      u16 unk2;
      u16 volume;
      u16 pan;
      u8 pad8;
      u8 age;
      u8 padA[2];
      u32 handle;
      u8 pad10[4];
};

#define gSoundHandles (*(SndHandle**)((u8*)lbl_80317338 + 0xf4))

static inline u32 sndTrackVoice(u32 idx) {
    return gSoundHandles[idx].handle;
}

static inline void sndTrackRelease(u32 idx) {
    SndHandle* h = &gSoundHandles[idx];
    if (h->flags != 0) {
        fn_8024B714(h->handle);
        h->flags = 0;
    }
}

#endif
