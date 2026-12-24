#ifndef GAME_RECORD_BONE_CHANNELS_H
#define GAME_RECORD_BONE_CHANNELS_H

#include <dolphin/types.h>

typedef struct BoneChannels BoneChannels;
struct BoneChannels {
      f32 scale[3];
      f32 rotate[3];
      f32 translate[3];
      f32 rotateBefore[3];
      f32 rotatePivot[3];
      f32 scalePivot[3];
      f32 rotatePivotOffset[3];
      f32 scalePivotOffset[3];
      f32 rotateAfter[3];
      f32 quat[4];
};
typedef char BoneChannelsSizeIs0x7c[sizeof(void*) != 4 || sizeof(struct BoneChannels) == 0x7c ? 1 : -1];

#endif
