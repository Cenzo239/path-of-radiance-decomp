#ifndef GAME_CLASS_SCENE_PLACEMENT_H
#define GAME_CLASS_SCENE_PLACEMENT_H

#include <dolphin/types.h>
struct Point;
struct Vec3;

struct ScenePlacementHead {
    u8 head[0x40];
};

struct ScenePlacement : ScenePlacementHead {
    virtual void update();
    virtual void rebuildTransform();
    virtual void applyPlacement();
    virtual void draw();
    virtual void* destroy(s16);
    virtual void drawHook();
    virtual void stepMove();
    virtual void setPosition(f32, f32, f32);
    virtual void setPositionFromPtr(void*);
    virtual void setRotation(f32, f32, f32);
    virtual void setDirection(f32, f32, f32);
    virtual void setScale(f32, f32, f32);
    virtual Vec3 lookTarget(bool);
    virtual Vec3 groundPosition();
    virtual void moveTo(Vec3, f32, f32);
    virtual void moveToInFrames(Point, s32);
    virtual u8 isMoving();
    virtual u32 moveFramesLeft();
};

struct LensFlare : ScenePlacement {
};

struct NamedEffectSub : ScenePlacement {
};

struct SceneCameraTrack : ScenePlacement {
    virtual void tick();
};

struct WeaponActor : ScenePlacement {
    virtual void tick();
};

struct BattleActor : WeaponActor {
};

struct SceneActor : WeaponActor {
};

#endif
