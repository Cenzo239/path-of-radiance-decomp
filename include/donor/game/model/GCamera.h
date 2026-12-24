#ifndef GAME_MODEL_GCAMERA_H
#define GAME_MODEL_GCAMERA_H

#include <dolphin/types.h>
struct LightRecord;

#ifdef __cplusplus
extern "C" {
#endif

void fn_80066124(void* camera);
void fn_800661A8(void* scene);
void fn_80066D00(s32 mode);
void fn_80066F64(void);
void fn_80067058(void);
void fn_8006720C(void* matrix);
void fn_80067304(LightRecord* light);
void fn_800673E4(LightRecord* s, void* destLight);
void* fn_80067440(s32 index);
void fn_80067460(void* lights);
void*fn_80067478(void);
void fn_80067480(void);
void fn_80067490(s32 mode);
void fn_800675C8(void* fog);
void*fn_800675E0(void);
void fn_800675E8(void* camera);
void fn_80067708(s32 kind, s32 idx, void* a, void* b);
void fn_8006785C(s32 kind, void* a, void* b);
void fn_80067984(void* camera);
void fn_80067C48(void* camera, f32 width, f32 height);
void fn_80067DA4(void* camera);
void fn_80067EDC(void* camera);
void* fn_80067FD0(void);
void* fn_80067FDC(void);
void fn_80067FE8(void* eye, void* up, void* target);
void fn_8006805C(f32 nearPlane, f32 farPlane);
void fn_80068070(f32 x, f32 y, f32 width, f32 height);
void fn_800680AC(s16 x, s16 y, s16 width, s16 height);
void fn_800680D0(void* out, u8 perspective);
void fn_80068124(void* srcCamera, void* dstCamera);
void* fn_8006826C(s32 count);
void*fn_80068548(void);
void fn_80068550(void* v);

#ifdef __cplusplus
}
#endif

#endif
