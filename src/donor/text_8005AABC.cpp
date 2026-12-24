#pragma force_active on
#include <dolphin/types.h>
#include "game/system/ease_value.h"
#include "sdk/dolphin/os/OSTime_get_time.h"
#include "game/class/gauge_base.h"
extern "C" {

}

struct GlyphColour { u8 rgba[4]; };

struct GaugeBaseViewHead {
    u8 head[0x44];
};
struct GaugeBaseView : GaugeBaseViewHead {
    virtual void preload();
    virtual void loadSheet();
    virtual void releaseSheet();
    virtual void drawGlyph(s32, s32, s32);
    virtual void drawGlyphTimed(s32, s32, s32, u8);
    virtual void drawGlyphTinted(s32 x, s32 y, s32 glyph, GlyphColour colour);
};

extern "C" {

extern const u32 lbl_80369180;

#pragma dont_inline off

static inline GlyphColour greyColour(s32 level) {
    GlyphColour colour = *(GlyphColour*)&lbl_80369180;

    colour.rgba[0] = level;
    colour.rgba[1] = level;
    colour.rgba[2] = level;
    return colour;
}

void fn_8005AABC(u8* r28p, s32 x, s32 y, s32 glyph, u8 flashing) {
    u32 phase;
    s32 level;

    if (!flashing) {
        ((GaugeBase*)r28p)->drawGlyph(x, y, glyph);
        return;
    }
    phase = (u32)(OSGetTime() / (*(u32*)0x800000F8 / 4 / 1000)) % 600;
    if (phase < 300) {
        level = (s32)fn_800067BC(0, 0.0f, 255.0f, (f32)phase, 300.0f);
    } else {
        level = (s32)fn_800067BC(0, 255.0f, 0.0f, (f32)(phase - 300), 300.0f);
    }
    ((GaugeBaseView*)r28p)->drawGlyphTinted(x, y, glyph, greyColour(level));
}

namespace _merged_fn_8005AFA4 {
extern "C" {

void fn_8005ADE4(void);

#pragma init (fn_8005ADE4)

}
}

}
