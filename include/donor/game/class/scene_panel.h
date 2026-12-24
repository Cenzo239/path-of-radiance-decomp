#ifndef GAME_CLASS_SCENE_PANEL_H
#define GAME_CLASS_SCENE_PANEL_H

#include <dolphin/types.h>
struct Box;
struct SizeXY;

struct ScenePanelHead {
    u8 head[0x40];
};

struct ScenePanel : ScenePanelHead {
    virtual void update();
    virtual void rebuildTransform();
    virtual void applyPlacement();
    virtual void draw(void*);
    virtual void* destroy(s16);
    virtual void drawHook(void*);
    virtual void drawText(s32, s32, void*, s32, s32, f32);
    virtual void fillRect(Box, s32, s32, s32, s32);
    virtual void setPositionFromPair(void*);
    virtual void setPosition(void*, void*);
    virtual SizeXY getPosition();
    virtual void setTint(u8, u8, u8, u8);
    virtual void onPress();
    virtual void onDrag();
    virtual void onRelease(s32, s32);
    virtual void onEnter(s32, s32);
    virtual void onLeave(s32, s32);
    virtual void* hitTest(s32, s32);
    virtual void hitTestPoint(void*);
    virtual void* childUnderCursor();
    virtual void scroll(void*, void*, void*);
};

struct ListWindow : ScenePanel {
};

struct SceneButton : ScenePanel {
};

struct SceneListBox : ScenePanel {
};

struct SceneSubObject : ScenePanel {
};

struct SceneWindowEffect : ScenePanel {
};

struct BattleWindowSlider : ScenePanel {
};

#endif
