#ifndef GAME_RECORD_SKELETON_H
#define GAME_RECORD_SKELETON_H

#include <dolphin/types.h>

typedef struct Skeleton Skeleton;
struct Skeleton {
      u8 _000[0x4];
      u8* names;
      s32 jointCount;
      u8* joints;
};
typedef char SkeletonSizeIs0x10[sizeof(void*) != 4 || sizeof(struct Skeleton) == 0x10 ? 1 : -1];

#endif
