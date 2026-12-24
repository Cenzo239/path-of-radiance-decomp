#ifndef GAME_RECORD_EFFECT_STREAM_SLOT_H
#define GAME_RECORD_EFFECT_STREAM_SLOT_H

#include <dolphin/types.h>

typedef struct EffectStreamHalf EffectStreamHalf;
struct EffectStreamHalf {
      void* handle;
      u8 arq[0x20];
      void* stream;
      u32 streamBuf;
      u32 buf[2];
      u32 pos;
      u32 queuePos;
      u32 bufLen[2];
      u32 used;
      s32 chunk;
      u16 flip;
      u8 _4e[0x6];
      u16 busy;
      u8 _56[0xa];
      u32 size;
      u32 loopPos;
      u8 coefs[0x20];
};
typedef char EffectStreamHalfSizeIs0x88[sizeof(void*) != 4 || sizeof(struct EffectStreamHalf) == 0x88 ? 1 : -1];

typedef struct EffectStreamSlot EffectStreamSlot;
struct EffectStreamSlot {
      u16 state;
      u16 channel;
      u16 dataStart;
      u16 pan;
      u16 surround;
      u8 _00a[0x2];
      f32 fullVolume;
      f32 volume;
      f32 targetVolume;
      f32 volumeStep;
      u16 sampleRate;
      u16 streams;
      u32 loopEnd;
      u32 loopStart;
      s32 samplesOut;
      void* buffer1;
      u8 arq1[0x20];
      void* stream1;
      u32 streamBuf1;
      u32 pcmA1;
      u32 pcmB1;
      u32 readPos1;
      u32 queuePos1;
      u8 _068[0x8];
      u32 refillWanted1;
      s32 chunk1;
      u16 bufIdx1;
      u8 _07a[0x6];
      s16 aramBusy1;
      s16 arqDone1;
      u16 _84;
      u16 _86;
      u16 _88;
      u8 _08a[0x2];
      u32 size1;
      u32 loopPos1;
      u8 coefs1[0x20];
      void* buffer2;
      u8 arq2[0x20];
      void* stream2;
      u32 streamBuf2;
      u32 pcmA2;
      u32 pcmB2;
      u32 readPos2;
      u32 queuePos2;
      u8 _0f0[0x8];
      u32 refillWanted2;
      s32 chunk2;
      u16 bufIdx2;
      u8 _102[0x6];
      s16 aramBusy2;
      s16 arqDone2;
      u16 _10c;
      u16 _10e;
      u16 _110;
      u8 _112[0x2];
      u32 size2;
      u32 loopPos2;
      u8 coefs2[0x20];
};
typedef char EffectStreamSlotSizeIs0x13c[sizeof(void*) != 4 || sizeof(struct EffectStreamSlot) == 0x13c ? 1 : -1];

#endif
