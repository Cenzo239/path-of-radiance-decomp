#ifndef GAME_CLASS_SCENE_TEXT_EFFECT_H
#define GAME_CLASS_SCENE_TEXT_EFFECT_H

#include <dolphin/types.h>
struct ScreenPixel;

struct SceneTextEffectHead {
    u8 head[0x40];
};

struct SceneTextEffect : SceneTextEffectHead {
    virtual void update();
    virtual void rebuildTransform();
    virtual void applyPlacement();
    virtual void draw();
    virtual void* destroy(s16);
    virtual void drawHook();
    virtual void drawText();
    virtual void fillRect(const void*, u8, u8, u8, u8);
    virtual void setPositionFromPair(ScreenPixel);
    virtual void setPosition(s32, s32);
    virtual void getPosition(void*);
    virtual void setTint(s32, s32, s32, u8);
};

struct SceneWidget : SceneTextEffect {
};

struct LevelUpPanel : SceneWidget {
};

struct SceneWindow : SceneTextEffect {
};

struct TalkLabel : SceneTextEffect {
    virtual void dampedSineStep();
};

#endif
