#ifndef GAME_BATTLE_SCENE_WIDGET_INPUT_H
#define GAME_BATTLE_SCENE_WIDGET_INPUT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_800E3F48(void* p);
void fn_800E3F54(void* p);
void* fn_800E3F60(void* sceneButton);
void fn_800E4078(void* self, s32 mouseX, s32 mouseY);
void fn_800E4110(void* self, s32 mouseX, s32 mouseY);
void fn_800E4164(void);
void fn_800E4168(void);
void fn_800E416C(void);
void fn_800E4170(void);
void fn_800E4174(void);
void fn_800E4178(void* self, void* point);
void* fn_800E41B0(void* scenePanel, s32 mouseX, s32 mouseY);
void fn_800E4330(void* self, void* drawArg);
void fn_800E43E8(void);

#ifdef __cplusplus
}
#endif

#endif
