#ifndef GAME_EVENT_EVENT_KIND5_KIND9_H
#define GAME_EVENT_EVENT_KIND5_KIND9_H

#include <dolphin/types.h>
struct ScriptNode;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800BE968(u8 chapter, s8 x, s8 y);
s32 fn_800BEAC0(void* parent, u8 chapter, s8 x, s8 y);
s32 fn_800BEC5C(u8* obj);
s32 fn_800BED64(void);
s32 fn_800BEEF4(void* parent);
s32 fn_800BF0A8(ScriptNode* script);

#ifdef __cplusplus
}
#endif

#endif
