#ifndef GAME_RECORD_DRAW_LIST_H
#define GAME_RECORD_DRAW_LIST_H

#include <dolphin/types.h>
#include "game/record/draw_state.h"

typedef struct DrawList DrawList;
struct DrawList {
      u8* self;
      u32 size;
      u8* cursor;
      u8* stateNodes;
      u32 _10;
      u32 _14;
      u32 checksum;
      u8 _01c[0x4];
      struct DrawState pending;
      s16 stateNodeCount;
      s16 recordCount;
      f32 depthRange[4];
      u32 frameTicks;
      u8 statePhase;
      u8 drawVolume;
      u8 _0aa[0x2];
};
typedef char DrawListSizeIs0xac[sizeof(void*) != 4 || sizeof(struct DrawList) == 0xac ? 1 : -1];

#endif
