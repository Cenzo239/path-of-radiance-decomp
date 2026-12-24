#ifndef GAME_SYSTEM_WORD_MEMORY_H
#define GAME_SYSTEM_WORD_MEMORY_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

int fn_80006264(u32* a, u32* b, u32 size);
void fn_80006298(u32* dst, u32 value, u32 size);
void fn_800062B0(u32* dst, u32 value, u32 size);
void fn_800062CC(u32* dst, u32* src, u32 size);
void fn_800062EC(u32* dst, u32* src, u32 size);

#ifdef __cplusplus
}
#endif

#endif
