#ifndef GAME_UI_PORTRAIT_MOUTH_BLINK_AND_RELEASE_H
#define GAME_UI_PORTRAIT_MOUTH_BLINK_AND_RELEASE_H

#include <dolphin/types.h>
struct FaceOverlayNode;
struct FaceNode;

#ifdef __cplusplus
extern "C" {
#endif

void fn_8007ACCC(FaceOverlayNode* faceOverlay);
void fn_8007ACE4(FaceNode* face);
void fn_8007AD08(FaceNode* faceNode, s16 speed, s16 mode);
void fn_8007AD30(FaceNode* face, u16 flags);
void fn_8007AD6C(FaceNode* faceNode);
void fn_8007ADC8(s32 slot);

#ifdef __cplusplus
}
#endif

#endif
