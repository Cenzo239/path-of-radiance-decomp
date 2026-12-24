#ifndef GAME_RECORD_TWEEN_VEC3_FIELDS_H
#define GAME_RECORD_TWEEN_VEC3_FIELDS_H

#include <dolphin/types.h>

typedef struct TweenVec3 TweenVec3;
struct TweenVec3 {
      f32 current[3];
      f32 target[3];
      f32 frameCount;
      f32 stepLength;
      f32 _20;
      f32 _24;
      f32 _28;
      s32 framesLeft;
      f32 beforeStart[3];
      f32 start[3];
      f32 end[3];
      f32 afterEnd[3];
};
typedef char TweenVec3SizeIs0x60[sizeof(void*) != 4 || sizeof(struct TweenVec3) == 0x60 ? 1 : -1];

#endif
