#ifndef GAME_UI_SPRITE_BLIT_H
#define GAME_UI_SPRITE_BLIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80151EDC(s16 x, s16 y, u16 flags);
void fn_80152010(s16 x, s16 y, s16 w, u8 tint, u16 blend);
void fn_80152414(s16 x, s16 y, u16 flags);
void fn_80152548(s16 x, s16 y, u16 flags);
void fn_8015267C(s16 x, s16 y, u16 flags);
void fn_801527B0(s16 x, s16 y, u16 flags);
void fn_801528E4(s16 x, s16 y, u16 flags);
void fn_80152A18(s16 x, s16 y, u16 flags);
void fn_80152B4C(s16 x, s16 y, s32 count, s32 blend);
void fn_80152CAC(s16 x, s16 y, u16 flags);
void fn_80152DE0(s16 x, s16 y, s32 a, s32 b, u16 blend);
void fn_80152F28(s16 x, s16 y, u8 id, u16 blend);
void fn_80153190(s16 x, s16 y, u8 id, u16 blend);
void fn_801533F8(s16 x, s16 y, u8 wide, u16 blend);
void fn_80153634(s16 x, s16 y, u16 blend);
void fn_80154004(s16 x, s16 y, u16 flags);
void fn_80154138(s16 x, s16 y, u16 blend);
void fn_80154370(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_801546B0(s16 x, s16 y, s32 unusedA, s32 unusedB, u16 flags);
void fn_801547E4(s16 x, s16 y, s16 w, s16 h, f32 amount, void* gauge, u8 tint, u16 blend);
void fn_80154A74(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_80154BE4(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_80154C04(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_80154F1C(s16 x, s16 y, s32 align, u32 value, u32 blend);
void fn_8015512C(s16 x, s16 y, u8 mirror, u16 blend);
void fn_801552D4(s16 x, s16 y, u8 mirror, u16 blend);
void fn_8015547C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_80155F20(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_801569C4(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_80157700(s16 x, s16 y, u8 count, u16 blend);
void fn_80157930(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_801583D0(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_80158DD8(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_80159898(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015A2D8(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015AD7C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015B820(s16 x, s16 y, u16 flags);
void fn_8015B954(s16 x, s16 y, u16 flags);
void fn_8015BA88(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015BAA8(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_8015C674(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_8015D240(s16 x, s16 y, s16 w, s16 h, u32 unused, u16 blend);
void fn_8015DE0C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015F24C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8015FC7C(s16 x, s16 y, s16 w, s16 h, u8 tint, u16 blend);
void fn_8016070C(s32 x, s32 y, s16 w, s16 h, u8 tint, u32 blend);
void fn_80160F00(s16 x, s16 y, u8 wide, u16 blend);
void fn_801610A8(s16 x, s16 y, s16 w, s16 h, s32 blend);
void fn_80161364(s16 x, s16 y, s16 w, s16 h, s32 blend);
void fn_80161778(s32 x, s32 y, s16 w, u32 blend);
void fn_80161F7C(void);
u8 fn_80161FB8(void);
void fn_80162018(void);
void fn_80162054(void);
const char* fn_801620AC(void);
void fn_801620BC(void);
void fn_80163200(void* p, u8 a, u8 b, u8 c, u8 d);
void fn_80163214(void* p, u16 a, u16 b, u16 c, u16 d);

#ifdef __cplusplus
}
#endif

#endif
