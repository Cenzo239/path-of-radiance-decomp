#ifndef GAME_SYSTEM_STD_STRING_COMPARE_AND_FILL_REPLACE_H
#define GAME_SYSTEM_STD_STRING_COMPARE_AND_FILL_REPLACE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800C9400(const void* str, u32 pos, u32 count, void* otherData, u32 otherLen);
void* fn_800C94F8(void* strRec, u32 pos, u32 removeCount, u32 fillCount, s32 fillChar);

#ifdef __cplusplus
}
#endif

#endif
