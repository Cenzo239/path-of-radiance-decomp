#pragma force_active on
#include <dolphin/types.h>

extern "C" void fn_800E8AA0(void* track, s32 frames, f32 scale, f32 phaseStep, u8 secondAxis);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/scene_camera_track_fields.h"

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E8AA0(void* track, s32 frames, f32 scale, f32 phaseStep, u8 secondAxis) {
    if ((s32)((SceneCameraTrackFields*)track)->shakeFrames > 999)
        return;
    ((SceneCameraTrackFields*)track)->shakeAmplitude = 1.79999995f * scale;
    if (frames != -1) {
        ((SceneCameraTrackFields*)track)->shakeDecay = (-0.0599999987f) * scale;
    } else {
        ((SceneCameraTrackFields*)track)->shakeDecay = 0.0f;
        frames = 9999999;
    }
    ((SceneCameraTrackFields*)track)->shakeStep = phaseStep;
    ((SceneCameraTrackFields*)track)->shakeFrames = frames;
    ((SceneCameraTrackFields*)track)->shakeSecondAxis = secondAxis;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
