#ifndef GAME_MOVIE_THP_PLAYER_US_H
#define GAME_MOVIE_THP_PLAYER_US_H

#include <dolphin/types.h>
struct GXRenderModeObj;

#ifdef __cplusplus
extern "C" {
#endif

s32 fn_800A3A68(s32 level, s32 ms);
void fn_800A3B90(void);
u32 fn_800A3D08(void);
s32 fn_800A3D2C(void* dst);
s32 fn_800A3D74(void* dst);
void fn_800A3DBC(s16* out, s16* mix, u32 count);
s32 fn_800A41B4(GXRenderModeObj* rmode, s16 x, s16 y, s16 polyW, s16 polyH);
s32 fn_800A424C(s32 track);
s32 fn_800A45C4(void);
void fn_800A46CC(void);
void fn_800A46E0(void);
s32 fn_800A46F4(s32 loop);
void fn_800A4878(s32 result, u8* fileInfo);
s32 fn_800A49F4(u8* buffer);
u32 fn_800A4BC4(void);
s32 fn_800A4C48(void);
s32 fn_800A4CD8(const char* path);
void fn_800A4FF8(void);
s32 fn_800A5048(s32 audioSystem);

#ifdef __cplusplus
}
#endif

#endif
