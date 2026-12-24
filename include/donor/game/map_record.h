#ifndef GAME_MAP_RECORD_H
#define GAME_MAP_RECORD_H

#include <dolphin/types.h>

typedef struct Map Map;
struct Map {
      s32 width;
      s32 height;
      s8 left;
      s8 top;
      s8 right;
      s8 bottom;
      u8 _0000c;
      u8 unitIds[0x1000];
      u8 terrain[0x1000];
      u8 plane200d[0x1000];
      u8 squareFlags[0x1000];
      u8 _0400d[0x81];
      u16 walls[0x1000];
      u8 _0608e[0x80];
      s16 scores[0x1000];
      u8 _0810e[0x80];
      u16 plane818e[0x1000];
      u16 danger[0x1000];
      u16 reach[0x1000];
      u16 noStop[0x1000];
      u8 _1018e[0x4002];
      s16* costPlane;
      u8 _14194[0x80];
      s16 terrainCosts[0x4d];
      u8 _142ae[0x8026];
      f32 heightScale;
      u8 _1c2d8[0x8000];
      u8 reachRings[0xc00];
      u8* reachTodo;
      u8* reachNext;
      u8 reachRing;
      u8 reachAdded;
      s16 reachBudget;
      u8 blockingTeams[4];
      u8 rideSkills;
      u8 reachTickCost;
      u8 wallsInverted;
      u8 _24eeb[5];
};
typedef char MapSizeIs0x24ef0[sizeof(void*) != 4 || sizeof(struct Map) == 0x24ef0 ? 1 : -1];

#endif
