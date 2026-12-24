#pragma force_active on
#include <dolphin/types.h>
#include "game/record/glyph_info.h"
#include "game/record/font_header.h"
#include "sdk/dolphin/gx/GXGeometry_begin.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/s_floor.h"
#include "game/text/font_text_source_and_width_row.h"
#include "game/text/width_row_for.h"
#include "game/unit/unit_status_slots_clear_and_wind_down.h"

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
struct GXTexObj {
    u32 data[8];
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

struct VaElem {
    u8 gpr;
    u8 fpr;
    u8 res[2];
    char* input_arg_area;
    char* reg_save_area;
};
typedef VaElem va_list[1];
struct TextDir {
    f32 x, y, z;
};

extern "C" u64 __div2i(u64, u64);
extern "C" void PSMTXScale(void*, float, float, float);
extern "C" void GXLoadTexMtxImm(void*, int, int);
extern "C" void GXInitTexObj(GXTexObj*, void*, u16, u16, u32, u32, u32, u8);
extern "C" void GXLoadTexObj(void*, int);
extern "C" u8* fn_8018D900(u8 index);
extern "C" void fn_8000E684(float, float, float, float, float, s16, s16, u8, u8*, u8*, u8*);
extern "C" void fn_8000E50C(float, float, float, float, float, s16, s16, u8, u8*, u8*, u8*);
extern "C" void fn_8000E394(float, float, float, float, float, s16, s16, u8, u8*, u8*, u8*);

extern "C" void fn_8000E7FC(float, float, float, float, float, s16, s16, u8, const u8*, const u8*, u8*);
extern u32* lbl_802AEE20[5];

extern "C" u32 fn_80104E40();
extern "C" u8* fn_80104BF4(u8*, void*, void*, void*, void*);
extern "C" s32 GXGetTexObjMinFilt(void*);
extern "C" void GXInitTexObjFilter(void*, int, int);
extern "C" s32 vsprintf(char*, const char*, va_list);
#include "game/alloc.h"

extern GXColor lbl_80368BD8;
extern TextDir lbl_802838E8[8];
extern PictureGlyphs* lbl_80367168;
extern GXColor lbl_80367174;
extern s8 lbl_80367178;

extern "C" {

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

#pragma dont_inline off

enum FontSlot { FONT_NONE = -1, FONT_0, FONT_1, FONT_2, FONT_3, FONT_4 };

static inline FontSlot fontSlotOf(u32* h) {
    for (s32 i = 0; i < 5; i++) {
        if (lbl_802AEE20[i] == h) return (FontSlot)i;
    }
    return FONT_NONE;
}

static inline FontSlot fontSelect(FontSlot n) {
    if (n == FONT_NONE) n = FONT_0;
    return fontSlotOf(((u32*)fn_8010494C(lbl_802AEE20[n])));
}

static inline void textDrawInFont(FontSlot fontNo, s16 a, s16 b, u8 c,
                               float x, float y, float z, float size, float slant,
                               u8* d, u8* e, u8* f) {
    FontSlot prev = fontSelect(fontNo);
    fn_8000E7FC(x, y, z, size, slant, a, b, c, d, e, f);
    fontSelect(prev);
}

void fn_8000E394(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text) {
    textDrawInFont(FONT_3, shadowSize, outlineSize, alpha, x, y, z, size, slant, topColour, bottomColour, text);
}

void fn_8000E50C(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text) {
    textDrawInFont(FONT_2, shadowSize, outlineSize, alpha, x, y, z, size, slant, topColour, bottomColour, text);
}

void fn_8000E684(float x, float y, float z, float size, float slant, s16 shadowSize, s16 outlineSize, u8 alpha, u8* topColour, u8* bottomColour, u8* text) {
    textDrawInFont(FONT_0, shadowSize, outlineSize, alpha, x, y, z, size, slant, topColour, bottomColour, text);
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

static inline u8 colourAlpha(const GXColor& c) { return c.a; }

static inline void paletteColour(GXColor& c, const u8* p) {
    c.r = p[0];
    c.g = p[1];
    c.b = p[2];
    c.a = p[3];
}

#define COLOUR_MODULATE(out, c, m)                        \
    do {                                                  \
        lbl_80367174.r = (1.0f / 255) * (c.r * m[0]); \
        modulated->g = (1.0f / 255) * (c.g * m[1]);   \
        modulated->b = (1.0f / 255) * (c.b * m[2]);   \
        modulated->a = (1.0f / 255) * (c.a * m[3]);   \
        out = lbl_80367174;                               \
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

#pragma opt_loop_invariants off
#pragma opt_common_subs off
void fn_8000E7FC(float x, float y, float z, float size, float slant, s16 shadowSize,
                       s16 outlineSize, u8 alpha, const u8* topSrc, const u8* bottomSrc, u8* text) {
    TextDir* dirs;
    GXColor* modulated;
    s32 pictureTint;
    PictureGlyphs* pictures;
    s32 alphaWide;
    FontHeader* sheet;
    bool shadow;
    bool outline;
    u8 c;
    u32 lastImage;
    u8 savedR;
    u8 savedG;
    u8 savedB;
    u8 savedA;
    float xScale;
    float yScale;
    float curSlant;
    GXColor colour;
    Mtx texMtx;
    GXTexObj tex;
    float penX;
    sheet = (FontHeader*)(((u8*)fn_801047D0()));
    curSlant = slant;
    shadow = shadowSize != 0;
    outline = outlineSize != 0;
    xScale = 1.0f;
    yScale = xScale;
    colour = lbl_80368BD8;
    lastImage = 0;
    if (!shadow) shadowSize = 0x200;
    if (!outline) outlineSize = 0x100;

    pictures = lbl_80367168;
    if (pictures) {
        pictures->textBegin();
        pictures->textBegin2();
    }

    PSMTXScale(texMtx, 1.0f / sheet->texWidth, 1.0f / sheet->texHeight, 1.0f);
    GXLoadTexMtxImm(texMtx, 0x1e, 1);

    alphaWide = alpha;
    pictureTint = (alphaWide * 0xff) >> 7;
    penX = x;
    modulated = &lbl_80367174;
    dirs = lbl_802838E8;
    while ((s8)(c = *text) != 0) {
        s32 picture = -1;
        float advance;
        float width;
        float height;
        float left;
        float topY;
        float topSlant;
        float bottomSlant;
        float u0;
        float u1;
        float v0;
        float v1;
        float xSize;
        float dx;
        float ySize;
        if ((s8)c == '#') {
            s32 code = (s8)text[1];
            text += 2;
            switch (code) {
            case 'C':
                savedR = colour.r;
                savedG = colour.g;
                savedB = colour.b;
                savedA = colour.a;
                paletteColour(colour, fn_8018D900((u8)hexValue(&text, 2)));
                continue;
            case 'R':
                colour.r = hexValue(&text, 2);
                continue;
            case 'G':
                colour.g = hexValue(&text, 2);
                continue;
            case 'B':
                colour.b = hexValue(&text, 2);
                continue;
            case 'A':
                colour.a = hexValue(&text, 2);
                continue;
            case 'c':
                colour.r = savedR;
                colour.g = savedG;
                colour.b = savedB;
                colour.a = savedA;
                continue;
            case 'S':
                xScale = yScale = (f32)(u32)hexValue(&text, 2) / 64.0f;
                continue;
            case 's':
                xScale = yScale = 1.0f;
                continue;
            case 'X':
                xScale = (f32)(u32)hexValue(&text, 2) / 64.0f;
                continue;
            case 'x':
                xScale = 1.0f;
                continue;
            case 'Y':
                yScale = (f32)(u32)hexValue(&text, 2) / 64.0f;
                continue;
            case 'y':
                yScale = 1.0f;
                continue;
            case 'I':
                curSlant = (f32)(u32)hexValue(&text, 2) / 16.0f;
                continue;
            case 'i':
                curSlant = 0.0f;
                continue;
            case 'E':
                shadow = true;
                continue;
            case 'e':
                shadow = false;
                continue;
            case 'O':
                outline = true;
                continue;
            case 'o':
                outline = false;
                continue;
            case 'D':
                paletteColour(colour, fn_8018D900(1));
                xScale = yScale = 1.0f;
                shadow = false;
                outline = false;
                curSlant = 0.0f;
                continue;
            case '#':
                text--;
                break;
            case 'P':
                picture = hexValue(&text, 3);
                break;
            case 'F':
                fontSelect((FontSlot)hexValue(&text, 2));
                sheet = (FontHeader*)(((u8*)fn_801047D0()));
                PSMTXScale(texMtx, 1.0f / sheet->texWidth, 1.0f / sheet->texHeight, 1.0f);
                GXLoadTexMtxImm(texMtx, 0x1e, 1);
                continue;
            }
        }

        GXColor tint;
        tint.r = (colour.r * alphaWide) >> 7;
        tint.g = (colour.g * alphaWide) >> 7;
        tint.b = (colour.b * alphaWide) >> 7;
        tint.a = colour.a;
        GXColor top;
        COLOUR_MODULATE(top, tint, topSrc);
        GXColor bottom;
        COLOUR_MODULATE(bottom, tint, bottomSrc);
        xSize = xScale * size;
        ySize = yScale * size;

        if (picture >= 0) {
            pictures->beforeDraw();
            float height = ySize * (f32)(s32)fn_80104E40();
            tint.r = tint.g = tint.b = pictureTint;
            tint.a = (top.a + bottom.a + 1) >> 1;
            float drop = 0.5f * (height - 24.0f);
            pictures->draw(picture, &tint, penX, y + drop, z);
            pictures->afterDraw();
            advance = pictures->width();
        } else {
            GlyphInfo* glyph = (GlyphInfo*)(((u8*)fn_801047DC(text)));
            u16 ascent = sheet->ascent;
            u8 rows = glyph->height;
            float w = glyph->width;
            float h = rows;
            width = w * xSize;
            height = h * ySize;
            left = (s8)glyph->bearingX * xSize + penX;
            topY = (y + ascent * ySize) - (s8)glyph->bearingY * ySize;
            float slantX = curSlant * xSize;
            topSlant = slantX * ((f32)(s8)glyph->bearingY / ascent);
            bottomSlant = slantX * ((f32)((s8)glyph->bearingY - rows) / ascent);
            bool dirty = false;
            u32 image;
            s32 u, v, step;
            text = fn_80104BF4(text, &image, &u, &v, &step);
            u0 = u;
            u1 = u0 + w;
            v0 = v;
            v1 = v0 + h;
            advance = step * xSize;
            if (lastImage != image) {
                GXInitTexObj(&tex, (void*)image, sheet->texWidth, sheet->texHeight,
                             sheet->texFormat, 0, 0, 0);
                lastImage = image;
                dirty = true;
            }
            if (xSize == 1.0f && ySize == 1.0f) {
                if (GXGetTexObjMinFilt(&tex) != 0) {
                    GXInitTexObjFilter(&tex, 0, 0);
                    dirty = true;
                }
            } else if (GXGetTexObjMinFilt(&tex) != 1) {
                GXInitTexObjFilter(&tex, 1, 1);
                dirty = true;
            }
            if (dirty) GXLoadTexObj(&tex, 0);

            if (shadow) {
                float k = shadowSize / 256.0f;
                dx = k * xSize;
                ySize = k * ySize;
                GXBegin(0x80, 0, 4);
                float tlx = left + topSlant;
                float bottomY = topY + height;
                float blx = left + bottomSlant;
                float trx = width + tlx;
                float brx = width + blx;
                float shadowTop = topY + ySize;
                float shadowBottom = ySize + bottomY;
                GXPosition3f32(dx + tlx, shadowTop, z);
                GXColor4u8(0, 0, 0, 0.5f * top.a);
                GXTexCoord2f32(u0, v0);
                GXPosition3f32(dx + trx, shadowTop, z);
                GXColor4u8(0, 0, 0, 0.5f * top.a);
                GXTexCoord2f32(u1, v0);
                GXPosition3f32(dx + brx, shadowBottom, z);
                GXColor4u8(0, 0, 0, 0.5f * bottom.a);
                GXTexCoord2f32(u1, v1);
                GXPosition3f32(dx + blx, shadowBottom, z);
                GXColor4u8(0, 0, 0, 0.5f * bottom.a);
                GXTexCoord2f32(u0, v1);
                GXBegin(0x80, 0, 4);
                GLYPH_QUAD(tlx, trx, brx, blx, topY, bottomY, z, top, bottom, u0, u1, v0, v1);
            } else if (outline) {
                if (!lbl_80367178) {
                    dirs[4].x = cos(0.7853982f);
                    dirs[4].y = sin(0.7853982f);
                    dirs[5].x = cos(2.3561945f);
                    dirs[5].y = sin(2.3561945f);
                    dirs[6].x = cos(3.926991f);
                    dirs[6].y = sin(3.926991f);
                    dirs[7].x = cos(5.4977875f);
                    dirs[7].y = sin(5.4977875f);
                    lbl_80367178 = 1;
                }
                float k = outlineSize / 256.0f;
                GXBegin(0x80, 0, 32);
                float tlx = left + topSlant;
                float blx = left + bottomSlant;
                float trx = width + tlx;
                float brx = width + blx;
                float bottomY = topY + height;
                u8 topA = colourAlpha(top);
                u8 bottomA = colourAlpha(bottom);
                for (s32 i = 0; i < 8; i++) {
                    float upper;
                    float lower;
                    float dx = k * lbl_802838E8[i].x;
                    float dy = k * lbl_802838E8[i].y;
                    upper = topY + dy;
                    lower = dy + bottomY;
                    GXPosition3f32(dx + tlx, upper, z);
                    GXColor4u8(0, 0, 0, topA);
                    GXTexCoord2f32(u0, v0);
                    GXPosition3f32(dx + trx, upper, z);
                    GXColor4u8(0, 0, 0, topA);
                    GXTexCoord2f32(u1, v0);
                    GXPosition3f32(dx + brx, lower, z);
                    GXColor4u8(0, 0, 0, bottomA);
                    GXTexCoord2f32(u1, v1);
                    GXPosition3f32(dx + blx, lower, z);
                    GXColor4u8(0, 0, 0, bottomA);
                    GXTexCoord2f32(u0, v1);
                }
                GXBegin(0x80, 0, 4);
                GLYPH_QUAD(tlx, trx, brx, blx, topY, bottomY, z, top, bottom, u0, u1, v0, v1);
            } else {
                GXBegin(0x80, 0, 4);
                float tlx = left + topSlant;
                float blx = left + bottomSlant;
                float bottomY = topY + height;
                float trx = width + tlx;
                float brx = width + blx;
                GLYPH_QUAD(tlx, trx, brx, blx, topY, bottomY, z, top, bottom, u0, u1, v0, v1);
            }
        }
        penX += advance;
    }
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

}
