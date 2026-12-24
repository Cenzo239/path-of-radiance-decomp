#ifndef GAME_UNIT_DATA_RECORD_LOOKUP_H
#define GAME_UNIT_DATA_RECORD_LOOKUP_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_80019DA8(u8 id);
void* fn_80019DBC(u8 id);
void* fn_80019DD0(const char* name);
void* fn_80019DF0(u8 id);
void* fn_80019E04(s32 name);
void* fn_80019E24(s32 id);
void* fn_80019E48(const char* name);
void* fn_80019E68(s32 id);
void* fn_80019E8C(s32 name);
void* fn_80019EAC(s32 id);
void* fn_80019ED0(s32 index);

#ifdef __cplusplus
}
#endif

#endif
