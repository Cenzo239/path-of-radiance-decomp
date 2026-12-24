#ifndef GAME_UNIT_GROWTH_FOR_DIFFICULTY_H
#define GAME_UNIT_GROWTH_FOR_DIFFICULTY_H

#include <dolphin/types.h>
struct ChapterData;

#ifdef __cplusplus
extern "C" {
#endif

u8 fn_801661CC(ChapterData* chapter);
void fn_80166228(void);
void fn_80166258(u8 chapter);
void* fn_801662F0(void* keyPtr);

#ifdef __cplusplus
}
#endif

#endif
