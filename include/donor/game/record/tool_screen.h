#ifndef GAME_RECORD_TOOL_SCREEN_H
#define GAME_RECORD_TOOL_SCREEN_H

#include <dolphin/types.h>

typedef struct ToolScreen ToolScreen;
struct ToolScreen {
      u8 _000[0x24];
      u8* windows;
      s32 windowCount;
      s32 current;
      u8* focused;
};
typedef char ToolScreenSizeIs0x34[sizeof(void*) != 4 || sizeof(struct ToolScreen) == 0x34 ? 1 : -1];

#endif
