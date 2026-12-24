#ifndef GAME_MODEL_GSHAPE_H
#define GAME_MODEL_GSHAPE_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void* fn_8006A374(void);
void* fn_8006A37C(void);
void fn_8006A384(void* out);
void fn_8006A930(u8* node, u8* self, u8* pose);
void fn_8006B39C(void* shapeRaw, u8* selfRaw, void* poseRaw);
void fn_8006C100(void* src, void* dst);
void fn_8006C2A4(u8* self, s32 kind);
void fn_8006C6F8(void* state);
void fn_8006C748(u8* self, s32 kind);

#ifdef __cplusplus
}
#endif

#endif
