#ifndef GAME_AI_AI_DECISION_H
#define GAME_AI_AI_DECISION_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800FB918(void* first, void* last, s32* keyPtr, void*);
void fn_800FB96C(s32 kind, s8 destCol, s8 destRow, void* target, s8 targetCol, s8 targetRow, s8 slot, s32 extra0, u8 extra1);
void fn_800FB9C0(u8 kind, void* target, s32 targetCol, s32 targetRow, s32 slot, s32 extra0, s32 extra1);

#ifdef __cplusplus
}
#endif

#endif
