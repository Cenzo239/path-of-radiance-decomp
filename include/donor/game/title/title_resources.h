#ifndef GAME_TITLE_TITLE_RESOURCES_H
#define GAME_TITLE_TITLE_RESOURCES_H

#include <dolphin/types.h>
struct PersonData;
struct TitleScreenNode;

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800A8A2C(void* record);
void* fn_800A8A64(PersonData* p);
void* fn_800A8A88(void* person);
void fn_800A8AE4(TitleScreenNode* node);
void fn_800A8B18(TitleScreenNode* titleScreen);
void fn_800A8BA0(void);
void fn_800A8BD8(TitleScreenNode* node);

#ifdef __cplusplus
}
#endif

#endif
