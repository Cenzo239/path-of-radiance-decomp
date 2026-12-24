#ifndef GAME_RECORD_SCENE_BINDING_H
#define GAME_RECORD_SCENE_BINDING_H

#include <dolphin/types.h>
#include "game/record/str_rec.h"

typedef struct SceneBinding SceneBinding;
struct SceneBinding {
      struct StrRec name;
      struct StrRec motion;
      s32 frame;
};
typedef char SceneBindingSizeIs0x1c[sizeof(void*) != 4 || sizeof(struct SceneBinding) == 0x1c ? 1 : -1];

#endif
