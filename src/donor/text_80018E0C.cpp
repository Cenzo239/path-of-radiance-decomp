#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_camera_fields.h"
#include "game/sound/sound_cue_manager.h"
#include "game/model/GCamera.h"
#include "game/render/screen_to_world.h"
#include "game/class/debug_camera_mode.h"
#include "game/game_data_record.h"
extern "C" {

extern "C" void fn_800193D8(MapCameraFields* camera);

extern GameData lbl_80330708;
extern const u8 lbl_80268330[];
extern u32 lbl_803671C4;
extern u8 lbl_803671C8;
extern u8 lbl_803671C0;
extern u8 lbl_803671C1;
extern u8 lbl_8036728B;

u32 lbl_802CA2C8[0x1E];
u32 g_debugMapCamera[0x1E];
u32 g_todayMapCamera[0x1F];
u32 lbl_802CA434[0x1F];

void fn_80018E0C(void) {
    s32 next;

    if (lbl_803671C0)
        return;
    next = (lbl_803671C8 + 1) % 2;
    lbl_803671C8 = next;
    switch (next) {
    case 0:
        lbl_803671C4 = (u32)lbl_802CA2C8;
        break;
    case 1:
        lbl_803671C4 = (u32)g_debugMapCamera;
        break;
    case 2:
        lbl_803671C4 = (u32)g_todayMapCamera;
        break;
    case 3:
        lbl_803671C4 = (u32)lbl_802CA434;
        break;
    }
    fn_801475FC((void*)(lbl_80268330 + 0x18c), 0x64);
}

void fn_80018EC0(void) {
    MapCameraFields* mapCameraFields = (MapCameraFields*)lbl_803671C4;
    if (!mapCameraFields)
        return;
    *(float*)&mapCameraFields->boundsLoX = (-1000.0f);
    *(float*)&mapCameraFields->boundsHiX = (-1000.0f);
    *(float*)&mapCameraFields->lookOffsetX = 0.0f;
    *(float*)&mapCameraFields->lookOffsetY = 0.0f;
    *(float*)&mapCameraFields->lookOffsetZ = 0.0f;
    *(float*)&mapCameraFields->centreOffsetX = 0.0f;
    *(float*)&mapCameraFields->centreOffsetY = 0.0f;
    *(float*)&mapCameraFields->centreOffsetZ = 0.0f;
    mapCameraFields->_1c = 0;
    *(float*)&mapCameraFields->gain = 1.0f;
}

extern u8 lbl_802841DC[];
extern u8 lbl_8028423C[];
extern u8 lbl_80284224[];
extern u8 lbl_8028420C[];
extern u8 lbl_802841F4[];

struct MapCamera {
    void* camera;
    f32 eyeX, eyeY, eyeZ;
    f32 atX, atY, atZ;
    u32 f1c;
    s32 zoom;
    u8 active;
    f32 boundsLoX, boundsLoY, boundsLoZ;
    f32 boundsHiX, boundsHiY, boundsHiZ;
    f32 lookX, lookY, lookZ;
    f32 lookGoalX, lookGoalY, lookGoalZ;
    f32 lookOffsetX, lookOffsetY, lookOffsetZ, centreOffsetX, centreOffsetY, centreOffsetZ;
    f32 gain;
    virtual void caption();
    virtual void update();
    virtual f32 zoomDistance(s32 level);

    void reset() {
        zoom = 0;
        camera = ((void*)fn_80068548());
        eyeX = atX = 0.0f;
        eyeY = atY = 40.0f;
        eyeZ = atZ = zoomDistance(zoom);
        active = 1;
        lbl_803671C0 = 0;
        lbl_803671C1 = 0;
        lookGoalX = lookX = 0.0f;
        lookGoalY = lookY = 0.0f;
        lookGoalZ = lookZ = 0.0f;
        boundsHiX = boundsLoX = (-1000.0f);
        lookOffsetX = 0.0f;
        lookOffsetY = 0.0f;
        lookOffsetZ = 0.0f;
        centreOffsetX = 0.0f;
        centreOffsetY = 0.0f;
        centreOffsetZ = 0.0f;
        f1c = 0;
        gain = 1.0f;
    }
};

void fn_80018F08(void) {
    ((MapCamera*)lbl_802CA2C8)->reset();
    ((MapCamera*)g_debugMapCamera)->reset();
    ((MapCamera*)g_todayMapCamera)->reset();
    ((MapCamera*)lbl_802CA434)->reset();
    lbl_803671C8 = 0;
    lbl_803671C4 = (u32)lbl_802CA2C8;
}

void fn_80019208(void* camera) {
    MapCameraFields* cam = (MapCameraFields*)camera;
    if (!lbl_803671C0) {
        u32 flags = lbl_8036728B;
        if (!(flags & (1 << (31 - 29)))) {
            ((CameraModeBase*)camera)->padControl();
        }
    }

    float seven = 7.0f;
    float one = 1.0f;
    float tick = 0.125f;
    float rateXY = 13.0f;
    float rateZ = 23.0f;
    float gain = *(float*)&cam->gain;
    float eased = (float)(seven * gain + one);
    float newGain = (float)(eased * tick);
    *(float*)&cam->gain = newGain;
    float gainNow = *(float*)&cam->gain;
    float weight = (float)(seven * gainNow);
    float centreX = *(float*)&cam->distance;
    float goalX = *(float*)&cam->distanceGoal;
    *(float*)&cam->distance = (float)((centreX * weight + goalX) / (one + weight));
    float centreY = *(float*)&cam->tilt;
    float goalY = *(float*)&cam->tiltGoal;
    *(float*)&cam->tilt = (float)((centreY * weight + goalY) / (one + weight));
    float centreZ = *(float*)&cam->angle;
    float goalZ = *(float*)&cam->angleGoal;
    *(float*)&cam->angle = (float)((centreZ * weight + goalZ) / (one + weight));

    *(float*)&cam->focusGoalX = *(float*)&lbl_80330708.cameraGoalX;
    *(float*)&cam->focusGoalY = *(float*)&lbl_80330708.cameraGoalY;
    *(float*)&cam->focusGoalZ = *(float*)&lbl_80330708.cameraGoalZ;

    float gainLook = *(float*)&cam->gain;
    float weightXY = (float)(rateXY * gainLook);
    float weightZ = (float)(rateZ * gainLook);

    u8 flag = lbl_803671C1;
    u32 goal[3];
    u32 cur[3];
    goal[0] = *(u32*)&cam->focusGoalX;
    goal[1] = *(u32*)&cam->focusGoalY;
    goal[2] = *(u32*)&cam->focusGoalZ;
    cur[0] = *(u32*)&cam->focusX;
    cur[1] = *(u32*)&cam->focusY;
    cur[2] = *(u32*)&cam->focusZ;

    if (flag) {
        weightXY = (float)(6.0f * gainLook);
        weightZ = (float)(11.0f * gainLook);
    }

    float unit = 1.0f;
    *(float*)&cam->focusX = (*(float*)&cur[0] * weightXY + *(float*)&goal[0]) / (unit + weightXY);
    *(float*)&cam->focusY = (*(float*)&cur[1] * weightXY + *(float*)&goal[1]) / (unit + weightXY);
    *(float*)&cam->focusZ = (*(float*)&cur[2] * weightZ + *(float*)&goal[2]) / (unit + weightZ);
}

void fn_80019384(MapCameraFields* camera, s32 level) {
    MapCameraFields* mapCameraFields = camera;
    mapCameraFields->zoomLevel = (u32)(level & 3);
    u32 zoom = (u32)mapCameraFields->zoomLevel;
    float distance = ((CameraModeBase*)mapCameraFields)->zoomDistance(zoom);
    *(float*)&mapCameraFields->distanceGoal = distance;
}

void fn_800193CC(MapCameraFields* mapCamera, float distance) {
    *(float*)&mapCamera->distanceGoal = distance;
    *(float*)&mapCamera->distance = distance;
}

struct ViewVec {
    f32 x, y, z;
};

static inline void cameraSetBounds(MapCameraFields* cam, ViewVec lo, ViewVec hi) {
    cam->boundsLoX = lo.x;
    cam->boundsLoY = lo.y;
    cam->boundsLoZ = lo.z;
    cam->boundsHiX = hi.x;
    cam->boundsHiY = hi.y;
    cam->boundsHiZ = hi.z;
}

void fn_800193D8(MapCameraFields* camera) {
    ViewVec ground;
    ViewVec lo;
    ViewVec hi;
    ViewVec corners[4] = {
        { -1.0f, -1.0f, 0.0f },
        { 1.0f, -1.0f, 0.0f },
        { 1.0f, 1.0f, 0.0f },
        { -1.0f, 1.0f, 0.0f },
    };
    lo.y = lo.x = 1000.0f;
    hi.y = hi.x = (-1000.0f);
    for (s32 i = 0; i < 4; i++) {
        fn_8005A0E0((void*)(0), &corners[i], &ground);
        if (lo.x > ground.x) lo.x = ground.x;
        if (lo.y > ground.y) lo.y = ground.y;
        if (hi.x < ground.x) hi.x = ground.x;
        if (hi.y < ground.y) hi.y = ground.y;
    }
    cameraSetBounds(camera, lo, hi);
}

void fn_80019558(void) {
    ((MapCameraFields*)lbl_802CA2C8)->vtable = (void*)lbl_802841DC;
    ((MapCameraFields*)lbl_802CA2C8)->vtable = (void*)lbl_8028423C;
    ((MapCameraFields*)g_debugMapCamera)->vtable = (void*)lbl_802841DC;
    ((MapCameraFields*)g_debugMapCamera)->vtable = (void*)lbl_80284224;
    ((MapCameraFields*)g_todayMapCamera)->vtable = (void*)lbl_802841DC;
    ((MapCameraFields*)g_todayMapCamera)->vtable = (void*)lbl_8028420C;
    ((MapCameraFields*)lbl_802CA434)->vtable = (void*)lbl_802841DC;
    ((MapCameraFields*)lbl_802CA434)->vtable = (void*)lbl_802841F4;
}

__declspec(section ".ctors") static void (*_ctor)(void) = fn_80019558;

}
