#ifndef GAME_RECORD_NAME_KEYBOARD_FIELDS_H
#define GAME_RECORD_NAME_KEYBOARD_FIELDS_H

#include <dolphin/types.h>
#include "game/record/ui_frame_fields.h"

typedef struct NameKeyboardFields NameKeyboardFields;
struct NameKeyboardFields {
      struct UiFrameFields frame;
      u8 cells[0x30];
      u8 _06c[0x4];
      s16 cursor;
      s16 highlightX;
      s16 highlightY;
      u8 _076[0x2];
      s32 icon;
};
typedef char NameKeyboardFieldsSizeIs0x7c[sizeof(void*) != 4 || sizeof(struct NameKeyboardFields) == 0x7c ? 1 : -1];

#endif
