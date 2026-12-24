#ifndef GAME_RECORD_TOOL_PREVIEW_SCREEN_H
#define GAME_RECORD_TOOL_PREVIEW_SCREEN_H

#include <dolphin/types.h>

typedef struct ToolPreviewScreen ToolPreviewScreen;
struct ToolPreviewScreen {
      u8 _000[0x4];
      void* scene;
      u8 _008[0x8];
      void* actor;
      u32 _14;
      void* weapon;
      u32 windowVecHead;
      s32 windowVecCount;
      void** windows;
      s32 windowCount;
      s32 windowCursor;
      void* frontWindow;
      u32 classVecHead;
      s32 classCount;
      u8* classNames;
      u32 weaponVecHead;
      s32 weaponCount;
      u8* weaponNames;
      u32 backgroundVecHead;
      s32 backgroundCount;
      u8* backgroundNames;
      u32 skyVecHead;
      s32 skyCount;
      u8* skyNames;
      u32 effectVecHead;
      s32 effectCount;
      u8* effectNames;
      u8 modelName[0xc];
      u8 label[0xc];
      u8 hideFlag;
      u8 exitRequested;
      u8 _08a[0x2];
      void* archive;
};
typedef char ToolPreviewScreenSizeIs0x90[sizeof(void*) != 4 || sizeof(struct ToolPreviewScreen) == 0x90 ? 1 : -1];

#endif
