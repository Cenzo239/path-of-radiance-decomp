#ifndef GAME_RECORD_SCENERY_ENTRY_H
#define GAME_RECORD_SCENERY_ENTRY_H

#include <dolphin/types.h>
#include "game/record/actor_node.h"

struct SceneryClass;

typedef struct SceneryEntry SceneryEntry;
struct SceneryEntry {
      s8 col;
      s8 row;
      u8 b2;
      u8 b3;
      s8 left;
      s8 top;
      s8 right;
      s8 bottom;
      f32 angle;
      f32 height;
      struct SceneryClass* cls;
      struct ActorNode actor;
};
typedef char SceneryEntrySizeIs0xb4[sizeof(void*) != 4 || sizeof(struct SceneryEntry) == 0xb4 ? 1 : -1];

#endif
