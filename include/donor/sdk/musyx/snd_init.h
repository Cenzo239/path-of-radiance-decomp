#ifndef SDK_MUSYX_SND_INIT_H
#define SDK_MUSYX_SND_INIT_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_8025EC10(u32 x);
s32 fn_8025EC48(u8 lbl_8035BE18, u8 music, u8 sfx, u8 studios, u32 flags, s32 aramSize);
u8 fn_8025ED80(void);

#ifdef __cplusplus
}
#endif

#endif
