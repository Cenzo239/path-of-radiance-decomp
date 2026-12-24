#ifndef SDK_MUSYX_HARDWARE_SAMPLE_MEM_H
#define SDK_MUSYX_HARDWARE_SAMPLE_MEM_H

#include <dolphin/types.h>

#ifdef __cplusplus
extern "C" {
#endif

void fn_80262354(void* r3, u32 r4);
void fn_80262410(void* p, u32 size);
void fn_80262430(void* header, void* addr, void* aramInfo);
void fn_802624B8(void);
void fn_802624D8(void);
void fn_802624DC(void* p);
void fn_802624F8(void);
void fn_80262504(void);
s32 fn_80262510(s32 i);
u32 fn_80262538(s32 i);

#ifdef __cplusplus
}
#endif

#endif
