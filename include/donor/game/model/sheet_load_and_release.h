#ifndef GAME_MODEL_SHEET_LOAD_AND_RELEASE_H
#define GAME_MODEL_SHEET_LOAD_AND_RELEASE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* sheetImageAt(void* p, u32 idx);
void fn_8006D8E8(void* handle);
void* fn_8006D910(void* sheetFile, void* palette);
void* fn_8006D948(void* sheetFile);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
void fn_8006D54C(s32 flags, void* src, void* dst, s32 count);
void fn_8006D66C(s32 flags, void* src, void* dst, s32 count);
void fn_8006D828(void* bones, void* index, void* weight, s32 count);
#endif

#endif
