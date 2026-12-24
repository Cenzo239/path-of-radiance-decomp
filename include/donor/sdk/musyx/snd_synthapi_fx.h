#ifndef SDK_MUSYX_SND_SYNTHAPI_FX_H
#define SDK_MUSYX_SND_SYNTHAPI_FX_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

u32 fn_8024B654(u32 vid, u8 ctrl, u8 value);
u32 fn_8024B6B4(u32 vid, u8 ctrl, u16 value);
s32 fn_8024B714(u32 vid);
u32 fn_8024B754(u16 fid, u8 vol, u8 pan, u8 studio);
s32 fn_8024B7DC(s32 vid);

#ifdef __cplusplus
}
#endif

#endif
