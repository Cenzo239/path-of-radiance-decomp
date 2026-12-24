#ifndef GAME_RECORD_UNIT_FIGURE_H
#define GAME_RECORD_UNIT_FIGURE_H

#include <dolphin/types.h>
#include "game/record/actor_node.h"

struct AnimData;

typedef struct UnitFigure UnitFigure;
struct UnitFigure {
      s16 shadowAngle;
      u8 motion;
      u8 animFlags;
      f32 pos[3];
      f32 offset[3];
      struct ActorNode actor;
      struct ActorNode shadow;
      s16 heading;
      s16 scale[3];
      void* resident;
      s8 footBones[2];
      u8 _16a[0x2];
      s8 weaponClass;
      s8 _16d;
      s16 _16e;
      f32 screenPos[3];
      struct AnimData* animEntry;
};
typedef char UnitFigureSizeIs0x180[sizeof(void*) != 4 || sizeof(struct UnitFigure) == 0x180 ? 1 : -1];

#endif
