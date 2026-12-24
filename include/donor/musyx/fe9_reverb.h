#ifndef FE9_MUSYX_REVERB_H
#define FE9_MUSYX_REVERB_H

#include <dolphin/types.h>

struct RevStdSettings {
      f32 coloration;
      f32 mix;
      f32 time;
      f32 damping;
      f32 preDelay;
};

struct RevLine {
    u32 wr;
    u32 rd;
    u32 size;
    u8* base;
    f32 last;
};

struct RevStd {
      RevLine ap[6];
      RevLine comb[6];
      f32 apGain;
      f32 combGain[6];
      f32 damp[3];
      f32 mix;
      f32 dampCoef;
      s32 preLen;
      f32* preRing[3];
      f32* preHead[3];
      u8 disabled;
      RevStdSettings set;
};

struct RevHi {
      RevLine ap[9];
      RevLine comb[9];
      f32 apGain;
      f32 combGain[9];
      f32 damp[3];
      f32 mix;
      f32 dampCoef;
      s32 preLen;
      f32 crosstalk;
      f32* preRing[3];
      f32* preHead[3];
};

struct RevHiSettings {
      f32 coloration;
      f32 mix;
      f32 time;
      f32 damping;
      f32 preDelay;
      f32 crosstalk;
};

struct RevHiEffect {
      struct RevHi rv;
      u8 disabled;
      struct RevHiSettings set;
};
typedef char RevHiEffectSizeIs0x1e0[sizeof(void*) != 4 || sizeof(struct RevHiEffect) == 0x1e0 ? 1 : -1];
typedef char RevStdSizeIs0x154[sizeof(void*) != 4 || sizeof(struct RevStd) == 0x154 ? 1 : -1];

struct DelayEffect {
      u32 frames[3];
      u32 pos[3];
      u32 feedbackGain[3];
      u32 outputGain[3];
      s32* buffer[3];
      u32 delayMs[3];
      u32 feedback[3];
      u32 output[3];
};
typedef char DelayEffectSizeIs0x60[sizeof(void*) != 4 || sizeof(struct DelayEffect) == 0x60 ? 1 : -1];

#endif
