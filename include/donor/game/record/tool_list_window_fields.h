#ifndef GAME_RECORD_TOOL_LIST_WINDOW_FIELDS_H
#define GAME_RECORD_TOOL_LIST_WINDOW_FIELDS_H

#include <dolphin/types.h>
#include "game/record/board_window_fields.h"

typedef struct ToolListWindowFields ToolListWindowFields;
struct ToolListWindowFields {
      struct BoardWindowFields base;
      void* listBox;
      void* okBtn;
      void* cancelBtn;
};
typedef char ToolListWindowFieldsSizeIs0x430[sizeof(void*) != 4 || sizeof(struct ToolListWindowFields) == 0x430 ? 1 : -1];

#endif
