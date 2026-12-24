#ifndef GAME_RECORD_MAP_EFFECT_STATE_H
#define GAME_RECORD_MAP_EFFECT_STATE_H

#include <dolphin/types.h>

typedef struct MapEffectState MapEffectState;
struct MapEffectState {
      s16 id;
      u8 _002;
      s8 life;
      s8 trailCount;
      u8 layer;
      u8 _006[0x2];
      u32 flags;
      f32 x;
      f32 y;
      f32 z;
      f32 scale;
      f32 screenDepth;
      f32 rotX;
      f32 heading;
      f32 rotZ;
      u8* desc;
      u8* sourceUnit;
      u8* targetUnit;
      u8 colour[4];
      void* startHook;
      void* placementHook;
      void* endCallback;
      u8* trackedNode;
      u32 slots[4];
      u8* actor;
};
typedef char MapEffectStateSizeIs0x60[sizeof(void*) != 4 || sizeof(struct MapEffectState) == 0x60 ? 1 : -1];

#endif
