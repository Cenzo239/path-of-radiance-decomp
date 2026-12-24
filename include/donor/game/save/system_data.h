#ifndef GAME_SAVE_SYSTEM_DATA_H
#define GAME_SAVE_SYSTEM_DATA_H

#include <dolphin/types.h>
struct PersonData;

struct SystemData;

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_801E33F4(struct SystemData* systemData);
void fn_801E3400(void* systemData, u8 fileNumber);
void fn_801E3560(struct SystemData* systemData, u8 xOffset, u8 yOffset, u8 brightness);
u8 fn_801E3570(void* systemData, void* person);
void fn_801E35BC(void* systemData, s32 index);
void fn_801E35EC(void* systemData, PersonData* person);
s32 fn_801E3620(struct SystemData* systemData);
void fn_801DE338(u32* handles);
s32 systemDataLanguageFromOS(void);

#ifdef __cplusplus
}
#endif

#endif
