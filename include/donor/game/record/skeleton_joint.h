#ifndef GAME_RECORD_SKELETON_JOINT_H
#define GAME_RECORD_SKELETON_JOINT_H

#include <dolphin/types.h>
#include "game/record/bone_channels.h"

typedef struct SkeletonJoint SkeletonJoint;
struct SkeletonJoint {
      struct SkeletonJoint* parent;
      struct SkeletonJoint* linkA;
      struct SkeletonJoint* linkB;
      u32 flags;
      f32 bindMatrix[12];
      BoneChannels channels;
      f32 matrix[12];
      u16 index;
      u16 rotateOrder;
      char* name;
};
typedef char SkeletonJointSizeIs0xf4[sizeof(void*) != 4 || sizeof(struct SkeletonJoint) == 0xf4 ? 1 : -1];

#endif
