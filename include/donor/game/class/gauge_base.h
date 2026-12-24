#ifndef GAME_CLASS_GAUGE_BASE_H
#define GAME_CLASS_GAUGE_BASE_H

#include <dolphin/types.h>

struct GaugeBaseHead {
    u8 head[0x44];
};

struct GaugeBase : GaugeBaseHead {
    virtual void preload();
    virtual void loadSheet();
    virtual void releaseSheet();
    virtual void drawGlyph(s32, s32, s32);
    virtual void drawGlyphTimed(s32, s32, s32, u8);
    virtual void drawGlyphTinted();
    virtual void drawFramePlaced(s32, s32, float, float);
    virtual void drawFrame(s32, s32, float, float, float, s32);
    virtual void* sheetPath();
    virtual void* textureIndex();
    virtual s32 sheetWidth();
    virtual s32 sheetHeight();
    virtual s32 columns();
    virtual s32 rows();
    virtual s32 cellWidth();
    virtual s32 cellHeight();
};

struct Gauge : GaugeBase {
};

struct WindowIcon : GaugeBase {
};

struct ExperienceGauge : Gauge {
    virtual void* destroy(s16);
    virtual void gridFrameDraw(s32, s32, s32, void*, void*, s32);
};

#endif
