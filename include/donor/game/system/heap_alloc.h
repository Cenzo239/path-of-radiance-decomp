#ifndef GAME_SYSTEM_HEAP_ALLOC_H
#define GAME_SYSTEM_HEAP_ALLOC_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_800C45B8(s32 size, const char* file, s32 line);
void* fn_800C4604(s32 heap, s32 size, const char* file, s32 line);
void* MemAlloc(s32 p, const char* file, s32 line);
void fn_800C4664(s32 delta);

#ifdef __cplusplus
}
#endif

#endif
