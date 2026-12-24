#ifndef GAME_RECORD_MOVE_ARROW_H
#define GAME_RECORD_MOVE_ARROW_H

#include <dolphin/types.h>

typedef struct MoveArrowPoint MoveArrowPoint;
struct MoveArrowPoint {
    f32 x;
    f32 y;
    f32 z;
};
typedef char MoveArrowPointSizeIs0xC[sizeof(struct MoveArrowPoint) == 0xc ? 1 : -1];

typedef struct MoveArrow MoveArrow;
struct MoveArrow {
      u8 rgba[4];
      u8 follow;
      u8 _005;
      s16 fadeFrames;
      u8 ctrlCount;
      u8 _009;
      s16 splineCount;
      f32 reach;
      f32 length;
      f32 startLength;
      f32 endLength;
      f32 elapsed;
      s32 keys[32];
      MoveArrowPoint ctrl[32];
      MoveArrowPoint spline[514];
      MoveArrowPoint normals[514];
};
typedef char MoveArrowSizeIs0x3250[sizeof(void*) != 4 || sizeof(struct MoveArrow) == 0x3250 ? 1 : -1];

#endif
