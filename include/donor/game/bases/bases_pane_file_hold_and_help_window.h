#ifndef GAME_BASES_BASES_PANE_FILE_HOLD_AND_HELP_WINDOW_H
#define GAME_BASES_BASES_PANE_FILE_HOLD_AND_HELP_WINDOW_H

#include <dolphin/types.h>
struct BasesProcNode;
struct MenuNodeFields;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8016A57C(BasesProcNode* basesProcNode);
void fn_8016A5AC(BasesProcNode* basesProcNode);
void fn_8016A5DC(BasesProcNode* basesProc, void* anim, f32 speed);
void* fn_8016A650(void* self, s16 deleteFlag);
void* fn_8016A6A4(BasesProcNode* basesProcNode);
void* fn_8016A6DC(MenuNodeFields* menuNode, s16 deleteFlag);
void fn_8016A738(void* self);
void fn_8016A788(void* self, void* ignored);
void* fn_8016A7F8(void);
void* fn_8016A824(void);
s32 fn_8016A834(void* self, void* sequencePanel);
void* fn_8016A888(void);
void* fn_8016A8B4(void);
s32 fn_8016A8C4(void* self, void* sequencePanel);
void* fn_8016A918(MenuNodeFields* menuNode, s16 deleteFlag);
s32 fn_8016A984(void);

#ifdef __cplusplus
}
#endif

#endif
