#ifndef GAME_RECORD_SCENERY_CLASS_H
#define GAME_RECORD_SCENERY_CLASS_H

#include <dolphin/types.h>
#include "game/record/actor_node.h"

typedef struct SceneryClass SceneryClass;
struct SceneryClass {
      char* name;
      struct ActorNode model;
      f32 bounds[6];
      u32 flags;
};
typedef char SceneryClassSizeIs0xc0[sizeof(void*) != 4 || sizeof(struct SceneryClass) == 0xc0 ? 1 : -1];

#endif
