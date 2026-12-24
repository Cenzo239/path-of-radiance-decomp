#ifndef GAME_SYSTEM_GAME_CONTROLLER_WORDS_H
#define GAME_SYSTEM_GAME_CONTROLLER_WORDS_H

#include <dolphin/types.h>
struct GameControllerNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_800060F8();
void fn_80006118();
void fn_80006160(s32 chapter);
void fn_80006198();
void fn_800061CC(GameControllerNode* gameControllerNode);
u32 fn_800061F4();
void fn_80006220(s32 step);

#ifdef __cplusplus
}
#endif

#endif
