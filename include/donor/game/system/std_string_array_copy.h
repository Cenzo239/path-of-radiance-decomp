#ifndef GAME_SYSTEM_STD_STRING_ARRAY_COPY_H
#define GAME_SYSTEM_STD_STRING_ARRAY_COPY_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_800CA59C(void* dest, u32 count, void* src);
void fn_800CA5FC(void* dest, void* src);
void fn_800CA61C(void* dest, void* src);
void fn_800CA644(void* first, void* last, void* destEnd);
void* fn_800CA664(void* first, void* last, void* destEnd);
void* fn_800CA6C8(void* strRec, s16 flags);
void fn_800CA728(void* strRec, void* first, void* last, void*, void*);

#ifdef __cplusplus
}
#endif

#endif
