#ifndef GAME_SYSTEM_HEAP_ALLOC_CHECKED_H
#define GAME_SYSTEM_HEAP_ALLOC_CHECKED_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8005E594(u32 heap, s32 size, void* name);
void fn_8005E644(void* selfRaw);

#ifdef __cplusplus
}
#endif

#endif
