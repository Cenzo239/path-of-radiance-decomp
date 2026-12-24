#ifndef GAME_RECORD_FORGE_RECORD_PANE_FIELDS_H
#define GAME_RECORD_FORGE_RECORD_PANE_FIELDS_H

#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/record/inset_pane_fields.h"

typedef struct ForgeRecordPaneFields ForgeRecordPaneFields;
struct ForgeRecordPaneFields {
      struct InsetPaneFields inset;
      s32 editing;
      u8 cornerMarkShown;
      s8 might;
      s8 hit;
      s8 critical;
      s8 weight;
      s8 mightMax;
      s8 hitMax;
      s8 criticalMax;
      s8 weightMax;
      s8 mightMin;
      s8 hitMin;
      s8 criticalMin;
      s8 weightMin;
      u8 _05d[0x3];
      struct ItemSlot slot;
};
typedef char ForgeRecordPaneFieldsSizeIs0x68[sizeof(void*) != 4 || sizeof(struct ForgeRecordPaneFields) == 0x68 ? 1 : -1];

#endif
