#ifndef GAME_RECORD_SOUND_MANAGER_H
#define GAME_RECORD_SOUND_MANAGER_H

#include <dolphin/types.h>
#include "game/version.h"

struct EffectStreamSlot;

typedef struct SoundAuxSlot SoundAuxSlot;
struct SoundAuxSlot {
      void* callback;
      void* user;
      u8 volume;
      u32 send;
};
typedef char SoundAuxSlotSizeIs0x10[sizeof(void*) != 4 || sizeof(struct SoundAuxSlot) == 0x10 ? 1 : -1];

typedef struct SoundManager SoundManager;
struct SoundManager {
      void* pool[8];
      void* project[8];
      void* sampleDir[8];
      void* seqSetRecords[8];
      void* seqSetFile2[8];
      void* seqSetFile3[8];
      u32 groupsPushed[8];
      u32 bankCount;
      u32 seqSetCount;
      u32 defaultGroupsPushed;
      struct VoiceListNode* seqList;
      void* seqSlots;
      void* handles;
      struct EffectStreamSlot* effectSlots;
      s32 currentSlot;
      SoundAuxSlot aux[2];
      u16 fadeInTime;
      u16 fadeOutTime;
      u16 lockCount;
      u8 _126[0x2];
      s32 savedInterrupts;
      u16 mute;
      u8 _12e[0x2];
      u32 outputMode;
      u32 channelAram[2];
      u16 channelCount;
      u16 channelBusy[2];
      char sampleName[3][0x100];
      u8 _442[0x2];
      u8* uploadBuffer;
      u8* sampleStaging;
};
typedef char SoundManagerSizeIs0x484[sizeof(void*) != 4 || sizeof(struct SoundManager) == BY_VERSION(0x484, 0x44c) ? 1 : -1];

#endif
