#ifndef GAME_CLASS_STRIP_CAP_H
#define GAME_CLASS_STRIP_CAP_H

#include <dolphin/types.h>
#include "game/uiframe.h"

struct StripCap {
    virtual void* destroy(s16);
    virtual void load();
    virtual void release();
    virtual s32 textureIndex();
    virtual s32 frameWidth();
    virtual s32 frameHeight();
    virtual s32 width();
    virtual s32 height();
    virtual s32 constant6();
    virtual void updateShake(s32);
    virtual void drawFrame(f32, f32, f32, void*, s32);
};

#endif
