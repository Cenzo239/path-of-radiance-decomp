#ifndef GAME_RECORD_BUILD_ROCK_STATE_H
#define GAME_RECORD_BUILD_ROCK_STATE_H

#include <dolphin/types.h>

typedef struct BuildRockState BuildRockState;
struct BuildRockState {
      void* scenery;
      u32 actor;
      u8 _008[3];
      u8 queueIndex;
      u8 _00c[4];
      f32 x;
      f32 y;
      f32 z;
      f32 _1c;
      f32 axis[3];
      f32 spin;
      f32 _30;
      void* userData;
      f32 turned;
      f32 mtx[3][4];
      char name[0x40];
};
typedef char BuildRockStateSizeIs0xac[sizeof(void*) != 4 || sizeof(struct BuildRockState) == 0xac ? 1 : -1];

#endif
