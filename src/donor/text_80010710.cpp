#pragma force_active on
#include <dolphin/types.h>
#include "game/text/font_line_height.h"
#include "game/text/character_width_through_pointer.h"
#include "game/text/font_text_source_and_width_row.h"

#define GXPosition3f32(x, y, z) (GXWGFifo.f32 = (x), GXWGFifo.f32 = (y), GXWGFifo.f32 = (z))
#define GXColor4u8(r, g, b, a) (GXWGFifo.u8 = (r), GXWGFifo.u8 = (g), GXWGFifo.u8 = (b), GXWGFifo.u8 = (a))
#define GXTexCoord2f32(s, t) (GXWGFifo.f32 = (s), GXWGFifo.f32 = (t))
#include <dolphin/wgpipe.h>

struct GXColor {
    u8 r, g, b, a;

    GXColor& operator=(const GXColor& o) {
        *(u32*)this = *(const u32*)&o;
        return *this;
    }
};
typedef f32 Mtx[3][4];

class PictureGlyphs {
public:
    virtual void destroy();
    virtual void beforeDraw();
    virtual void afterDraw();
    virtual void textBegin();
    virtual void textBegin2();
    virtual void draw(s32 picture, GXColor* tint, f32 x, f32 y, f32 z);
    virtual void sheetPath();
    virtual void imageIndex();
    virtual void paletteName();
    virtual void fn_800E2E68();
    virtual void fn_800E2E60();
    virtual void tilesPerRow();
    virtual void tilesPerColumn();
    virtual s32 width();
};

extern "C" s32 fn_80010B78(u8*, float, s32);

extern u32* lbl_802AEE20[5];

#include "game/alloc.h"
extern PictureGlyphs* lbl_80367168;
extern GXColor lbl_80367174;

extern "C" {

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

#pragma dont_inline off

static inline s32 fontSlotOf(u32* h) {
    for (s32 i = 0; i < 5; i++) {
        if (lbl_802AEE20[i] == h) return i;
    }
    return -1;
}

static inline s32 fontSelect(s32 n) {
    if (n == -1) n = 0;
    return fontSlotOf(((u32*)fn_8010494C(lbl_802AEE20[n])));
}

static inline s32 hexValue(u8** pp, u32 digits) {
    u8* nibbles = (u8*)__alloca(digits);
    for (u8 i = 0; i < digits; i++) {
        s32 c = (s8)*(*pp)++;
        if (c >= '0' && c <= '9') {
            nibbles[i] = c - '0';
        } else if (c >= 'a' && c <= 'f') {
            nibbles[i] = c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            nibbles[i] = c - 'A' + 10;
        }
    }
    s32 value = 0;
    for (s16 k = digits - 1, shift = 0; k >= 0; k--, shift += 4) {
        value += nibbles[k] << shift;
    }
    return value;
}

#define COLOUR_MODULATE(out, c, m)              \
    do {                                        \
        u8 r = (1.0f / 255) * (c.r * m[0]); \
        u8 g = (1.0f / 255) * (c.g * m[1]); \
        u8 b = (1.0f / 255) * (c.b * m[2]); \
        u8 a = (1.0f / 255) * (c.a * m[3]); \
        lbl_80367174.r = r;                     \
        lbl_80367174.g = g;                     \
        lbl_80367174.b = b;                     \
        lbl_80367174.a = a;                     \
        out = lbl_80367174;                     \
    } while (0)

#define GLYPH_QUAD(tlx, trx, brx, blx, topY, bottomY, z, top, bottom, u0, u1, v0, v1) \
    do {                                                                              \
        GXPosition3f32(tlx, topY, z);                                                 \
        GXColor4u8(top.r, top.g, top.b, top.a);                                       \
        GXTexCoord2f32(u0, v0);                                                       \
        GXPosition3f32(trx, topY, z);                                                 \
        GXColor4u8(top.r, top.g, top.b, top.a);                                       \
        GXTexCoord2f32(u1, v0);                                                       \
        GXPosition3f32(brx, bottomY, z);                                              \
        GXColor4u8(bottom.r, bottom.g, bottom.b, bottom.a);                           \
        GXTexCoord2f32(u1, v1);                                                       \
        GXPosition3f32(blx, bottomY, z);                                              \
        GXColor4u8(bottom.r, bottom.g, bottom.b, bottom.a);                           \
        GXTexCoord2f32(u0, v1);                                                       \
    } while (0)

#pragma dont_inline on

#pragma dont_inline off

s32 fn_80010710(u8* text) {
    if ((s8)*text != 0x23) return 0;
    switch ((s8)text[1]) {
    case 0x41: case 0x42: case 0x43: case 0x46: case 0x47:
    case 0x49: case 0x52: case 0x53: case 0x58: case 0x59:
        return 4;
    case 0x50:
        return 5;
    case 0x23: case 0x44: case 0x63: case 0x65: case 0x69:
    case 0x6f: case 0x73: case 0x78: case 0x79:
        return 2;
    default:
        return -1;
    }
}

s32 fn_80010770(u8* text, s32 font, float scale) {
    s32 prev = fontSelect(font);
    float charScale = 1.0f;
    s32 width = 0;
    while ((s8)*text != 0) {
        if (*text++ == '#') {
            switch ((s8)*text++) {
            case 'A': case 'B': case 'C': case 'G':
            case 'I': case 'R': case 'X': case 'x':
                text += 2;
                break;
            case 'P':
                text += 3;
                break;
            case '#': case 'D': case 'E': case 'O': case 'c':
            case 'e': case 'i': case 'o': case 's': case 'y':
                break;
            case 'F': {
                fontSelect(hexValue(&text, 2));
                break;
            }
            case 'S': case 'Y': {
                float sc = (f32)(u32)hexValue(&text, 2) / 64.0f;
                if (sc > charScale) charScale = sc;
                break;
            }
            }
        } else {
            s32 w = (s32)(scale * (charScale * (f32)(s32)fn_80104E40()));
            if (width < w) width = w;
        }
    }
    fontSelect(prev);
    return width;
}

s32 fn_80010B78(u8* text, float scale, s32 font) {
    s32 prev = fontSelect(font);
    float total = 0.0f;
    float charScale = 1.0f;
    while ((s8)*text != 0) {
        u8 picture = 0;
        if ((s8)*text == '#') {
            s32 code = (s8)text[1];
            text += 2;
            switch (code) {
            case 'A': case 'B': case 'C': case 'G':
            case 'I': case 'R': case 'Y': case 'y':
                text += 2;
                continue;
            case 'S': case 'X':
                charScale = (f32)(u32)hexValue(&text, 2) / 64.0f;
                continue;
            case 'D': case 's': case 'x':
                charScale = 1.0f;
                continue;
            case '#':
                text--;
                break;
            case 'P':
                picture = 1;
                text += 3;
                break;
            case 'F': {
                fontSelect(hexValue(&text, 2));
                continue;
            }
            case 'E': case 'O': case 'c': case 'e': case 'i': case 'o':
                continue;
            }
        }
        float w;
        if (picture == 0) {
            u32 glyphW;
            text = ((u8*)fn_80105124(text, (s32*)&glyphW));
            w = scale * ((f32)(s32)glyphW * charScale);
        } else {
            w = lbl_80367168->width();
        }
        total += w;
    }
    fontSelect(prev);
    return (s32)total;
}

}
