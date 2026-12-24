#ifndef GAME_SYSTEM_TABLE_READER_SELECT_H
#define GAME_SYSTEM_TABLE_READER_SELECT_H

#include <dolphin/types.h>
struct TableReader;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800C8F70(TableReader* tableReader, s32 index);
void fn_800C908C(void* tableReader, void* name, const void* range);
void* fn_800C9120(void* tableReader, s16 flags);
void* fn_800C91EC(void* tableReader, void* path, void* ignored);

#ifdef __cplusplus
}
#endif

#endif
