#ifndef GAME_BASES_CONVOY_FRAME_H
#define GAME_BASES_CONVOY_FRAME_H

#include <dolphin/types.h>
struct UiRowFrameFields;
struct UiFrameFields;

#ifdef __cplusplus
extern "C" {
#endif

s16 fn_80164FBC(UiRowFrameFields* uiRowFrame, s16 from);
void fn_801650DC(UiFrameFields* uiFrame);
void* fn_80165100(void* uiRowFrame, s16 deleteFlag);
void* fn_80165160(void* convoyFrame, s16 deleteFlag);
s32 fn_801651D0(void);
s32 fn_801651D8(void);
void* fn_801651E0(void* optionPane, s16 deleteFlag);
s32 fn_80165250(void);
void fn_80165258(void* shadowedCaption, void*);
void fn_80165300(void* borderedCaption, void*);

#ifdef __cplusplus
}
#endif

#endif
