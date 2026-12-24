#ifndef GAME_RECORD_DEPLOY_ROSTER_FIELDS_H
#define GAME_RECORD_DEPLOY_ROSTER_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct DeployRosterFields DeployRosterFields;
struct DeployRosterFields {
      struct UiFrameFields frame;
      u8 selecting;
      u8 _03d;
      s16 cursor;
      s16 cursorX;
      s16 cursorY;
      s16 clipX;
      s16 clipY;
      s16 clipW;
      s16 clipH;
      void* unit;
      f32 capacityUsed;
      u8 headerMode;
      u8 _055[0x3];
      s32 animMode;
      s32 animEntry;
      f32 animProgress;
};
typedef char DeployRosterFieldsSizeIs0x64[sizeof(void*) != 4 || sizeof(struct DeployRosterFields) == 0x64 ? 1 : -1];

#endif
