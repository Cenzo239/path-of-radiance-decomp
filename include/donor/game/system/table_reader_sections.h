#ifndef GAME_SYSTEM_TABLE_READER_SECTIONS_H
#define GAME_SYSTEM_TABLE_READER_SECTIONS_H

#include <dolphin/types.h>
struct TableReader;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800C7F10(void* parser, void* table, s32 line);
s32 fn_800C802C(void* selfRaw, s32 index);
s32 fn_800C8A9C(TableReader* tableReader, void* textRaw);

#ifdef __cplusplus
}
#endif

#endif
