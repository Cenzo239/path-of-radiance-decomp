#ifndef GAME_CLASS_DEBUG_CAMERA_MODE_H
#define GAME_CLASS_DEBUG_CAMERA_MODE_H

#include <dolphin/types.h>

struct DebugCameraModeHead {
    u8 head[0x74];
};

struct DebugCameraMode : DebugCameraModeHead {
    virtual void* caption();
    virtual void padControl();
    virtual f32 zoomDistance(u32);
    virtual void easeStep();
};

struct CameraModeBase : DebugCameraMode {
};

struct GameCameraMode : CameraModeBase {
};

#endif
