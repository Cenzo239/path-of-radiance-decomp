#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/pad_record.h"
#include "game/system_data_record.h"

#include "game/rankletters.h"
#include "game/record/help_balloon.h"
#include "game/node_record.h"

#pragma push
#pragma force_active off
static const char* s_languageNames[] = { "日本語", "English", "German", "French", "Spanish", "Italian", "Dutch" };
#pragma pop

extern "C" s32 fn_80166D8C(void*);
extern "C" void fn_80166DD0(void*, f32, f32, void*);
extern "C" void fn_80167190(void*, f32, f32, void*);
extern "C" void fn_80168DE0(void);

extern "C" f32 fn_800067BC(s32, f32, f32, f32, f32);
extern "C" void fn_800075D8(void);
extern "C" void fn_800076AC(u8, u8, u8, u8);

extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B8C(u8);
extern "C" void fn_80009B98(void);

extern "C" void fn_80009BC0(void*, void*);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" void* fn_8000C0C0(void*);
extern "C" void fn_8000C188(void*);
extern "C" void* fn_8000CAA0(void*, void*);
extern "C" void* fn_8000CAF0(void*, void*);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, const void*, ...);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" void* fn_8001CB64(void*);
extern "C" s32 fn_8001CDE4(s32);
extern "C" u8 fn_8001D37C(void*);
extern "C" u8 fn_8001D3FC(void*);
extern "C" u8 fn_8001D47C(void*);
extern "C" s32 fn_8001D500(void*);
extern "C" u8 fn_8001DDB4(void*);
extern "C" u8 fn_8001DDBC(void*);
extern "C" void* fn_8001E5D0(s32, void*);
extern "C" void* fn_8001ED1C(void*);
extern "C" u32 fn_8005C6A0(void*);
extern "C" void fn_8005C8B4(void*);
extern "C" void* fn_8006EDD8(void*, s32);
extern "C" void fn_8006EEFC(void*, void*);
extern "C" void textureNameBuild(void*, void*, void*);
extern "C" void fn_8008BF68(s32, s32, u8);

extern "C" void fn_801475FC(void*, s32);
extern "C" void* fn_8018D900(u8);
extern "C" void GXSetScissor(s32, s32, s32, s32);
extern "C" s32 __cvt_fp2unsigned(f32);
extern "C" void sprintf(char*, const char*, ...);
extern "C" s32 strcmp(void*, void*);
extern "C" void strcpy(void*, void*);
extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memset(void*, int, u32);

extern u32 lbl_80367240;
extern const u32 lbl_80368DC4;

extern "C" void fn_80166CB0(void* node);
extern "C" void fn_80168D68(void* node);
extern "C" void fn_80168D3C(void* p);

extern "C" u32 lbl_80293D20[8] = {
    0x00002003,
    (u32)"E_Help",
    0x00001007,
    0x0000201A,
    (u32)fn_80168D68,
    0x0000201A,
    (u32)fn_80168D3C,
    0x00000000,
};

extern "C" u32 lbl_80293D40[4] = {
    0x0001100A,
    0x0000201A,
    (u32)fn_80166CB0,
    0x00000000,
};

#pragma cplusplus off
struct BalloonRgba {
    u8 r, g, b, a;
};
#pragma cplusplus reset
static const BalloonRgba lbl_8036A928 = {0xE9, 0xB7, 0x99, 0xFF};
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_80330D68[];
extern SystemData lbl_80331FB8;

extern "C" void fn_80166AE8(s32 x, s32 y, void* name, void* owner) {
    void* text;
    void* screen;
    u8 busy;
    fn_8000CAA0(lbl_80293D40, owner);
    text = fn_8000E0E4(name);
    screen = fn_8000C0C0(lbl_80293D20);
    if (screen == 0) {
        busy = 0;
    } else if (((Node*)screen)->suspends != 0) {
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy == 0) {
        fn_8000CAF0(lbl_80293D20, owner);
        memset(lbl_80330D68, 0, 0x124);
        ((HelpBalloon*)lbl_80330D68)->anchorX = (f32)(s32)x;
        ((HelpBalloon*)lbl_80330D68)->anchorY = (f32)(s32)y;
        ((HelpBalloon*)lbl_80330D68)->boxX = (f32)(s32)x;
        ((HelpBalloon*)lbl_80330D68)->boxY = (f32)(s32)y;
        ((HelpBalloon*)lbl_80330D68)->boxW = 0.0f;
        ((HelpBalloon*)lbl_80330D68)->boxH = 0.0f;
        fn_8005C8B4((u8*)"window/help.tpl");
        fn_801475FC((u8*)"SFX_SYS_HELP_WINDOW_OPEN1", 0x64);
        fn_80167190(lbl_80330D68, (f32)(s32)x, (f32)(s32)y, text);
    }
    ((HelpBalloon*)lbl_80330D68)->style = 1;
    ((HelpBalloon*)lbl_80330D68)->flags |= lbl_80368DC4;
}
extern "C" void fn_80166AE8(s32 x, s32 y, void* name, void* owner);

struct BalloonFlag {
    u32 bits;
};
static const BalloonFlag lbl_8036A938 = {1};

extern "C" void fn_80166CB0(void* node) {
    u32 cur;
    u8* pad;
    HelpBalloon* view;
    pad = *(u8**)&lbl_80367240;
    cur = ((PadRecord*)pad)->buttons;
    if ((cur & (((PadRecord*)pad)->prevButtons ^ cur) & 0xf001f7f) != 0) {
        view = (HelpBalloon*)lbl_80330D68;
        if ((view->flags & 1) == 0) {
            view->flags |= lbl_8036A938.bits;
            view->boxFromX = view->boxX;
            view->boxFromY = view->boxY;
            view->boxToX = 24.0f + view->anchorX;
            view->boxToY = 25.0f + view->anchorY;
            view->boxFromW = view->boxW;
            view->boxFromH = view->boxH;
            view->boxToW = 0.0f;
            view->boxToH = 0.0f;
            *(u32*)((u8*)view + 0xcc) = 8;
            fn_801475FC((u8*)"SFX_SYS_HELP_WINDOW_CLOSE1", 0x64);
        }
        fn_8000C188(node);
    }
}

extern "C" s32 fn_80166D8C(void*) {
    void* p = fn_8000C0C0(lbl_80293D20);
    if (p == 0)
        return 0;
    return (s32)((u32)__cntlzw(((Node*)p)->suspends) >> 5);
}

static inline void balloonTextRows(u8* self, void* item) {
    u8* row;
    s32 lines;
    s32 len;
    u8* start;
    s32 width;
    s32 maxW;
    s8* p;

    p = (s8*)fn_8000E0E4(fn_8001ED1C(*(void**)item));
    self[0x84] = self[0x44] = self[0x4] = lines = len = maxW = 0;
    start = (u8*)p;
    for (;;) {
        if (*p == 0 || *p == 0xa) {
            row = self + lines * 0x40;
            if (len > 0) {
                memcpy(row + 0x4, start, len);
            }
            row[len + 0x4] = 0;
            width = fn_80010B78(row + 0x4, 1.0f, -1);
            lines++;
            if (width > maxW) {
                maxW = width;
            }
            if (*p == 0) {
                break;
            }
            p++;
            len = 0;
            start = (u8*)p;
        } else {
            p++;
            len++;
        }
    }
    ((HelpBalloon*)self)->lineCount = lines;
    ((HelpBalloon*)self)->textWidth = maxW;
}

extern "C" void fn_80166DD0(void* helpBalloon, f32 newAnchorX, f32 newAnchorY, void* item) {
    u32 kind;
    f32 wideA;
    f32 wideB;
    f32 wideC;
    f32 bx;
    f32 by;
    f32 w;
    f32 h;

    if ((((HelpBalloon*)helpBalloon)->flags & 1) != 0) {
        return;
    }
    ((HelpBalloon*)helpBalloon)->anchorFromX = ((HelpBalloon*)helpBalloon)->anchorX;
    ((HelpBalloon*)helpBalloon)->anchorFromY = ((HelpBalloon*)helpBalloon)->anchorY;
    ((HelpBalloon*)helpBalloon)->anchorToX = newAnchorX;
    ((HelpBalloon*)helpBalloon)->anchorToY = newAnchorY;
    ((HelpBalloon*)helpBalloon)->item = item;
    balloonTextRows((u8*)helpBalloon, item);

    kind = (u8)(*(void**)item != 0 ? *(u8*)(*(u8**)item + 0x12) : 0xc);
    if (kind == 0x7) {
        if ((*(unsigned long long*)fn_8001CB64(item) & 4ULL) != 0) {
            wideA = 313.0f;
            if ((f32)(s32) ((HelpBalloon*)helpBalloon)->textWidth < wideA) {
                ((HelpBalloon*)helpBalloon)->textWidth = (s32)wideA;
            }
            ((HelpBalloon*)helpBalloon)->lineCount = ((HelpBalloon*)helpBalloon)->lineCount + 1;
            goto layout;
        }
    }
    kind = (u8)(*(void**)item != 0 ? *(u8*)(*(u8**)item + 0x12) : 0xc);
    if (kind == 0xb) {
        goto layout;
    }
    kind = (u8)(*(void**)item != 0 ? *(u8*)(*(u8**)item + 0x12) : 0xc);
    if (kind == 0xa) {
        goto layout;
    }
    kind = (u8)(*(void**)item != 0 ? *(u8*)(*(u8**)item + 0x12) : 0xc);
    if (kind == 0x9) {
        wideB = 412.0f;
        if ((f32)(s32) ((HelpBalloon*)helpBalloon)->textWidth < wideB) {
            ((HelpBalloon*)helpBalloon)->textWidth = (s32)wideB;
        }
    } else {
        wideC = 515.0f;
        if ((f32)(s32) ((HelpBalloon*)helpBalloon)->textWidth < wideC) {
            ((HelpBalloon*)helpBalloon)->textWidth = (s32)wideC;
        }
    }
    ((HelpBalloon*)helpBalloon)->lineCount = ((HelpBalloon*)helpBalloon)->lineCount + 1;
layout:
    w = (f32)(s32)(((HelpBalloon*)helpBalloon)->textWidth + 0x1e);
    h = 24.0f * (f32)(s32) ((HelpBalloon*)helpBalloon)->lineCount + 64.0f;
    if (w < 128.0f) {
        w = 128.0f;
    }
    if (h < 64.0f) {
        h = 64.0f;
    }
    bx = 16.0f + newAnchorX - 0.5f * w;
    by = 25.0f + newAnchorY;
    if (bx < 32.0f) {
        bx = 16.0f;
    }
    if (bx + w > 592.0f) {
        bx = 592.0f - w;
    }
    if (by + h > 450.0f) {
        by = (by - 25.0f) - h;
    }
    ((HelpBalloon*)helpBalloon)->boxFromX = ((HelpBalloon*)helpBalloon)->boxX;
    ((HelpBalloon*)helpBalloon)->boxFromY = ((HelpBalloon*)helpBalloon)->boxY;
    ((HelpBalloon*)helpBalloon)->boxToX = bx;
    ((HelpBalloon*)helpBalloon)->boxToY = by;
    ((HelpBalloon*)helpBalloon)->boxFromW = ((HelpBalloon*)helpBalloon)->boxW;
    ((HelpBalloon*)helpBalloon)->boxFromH = ((HelpBalloon*)helpBalloon)->boxH;
    ((HelpBalloon*)helpBalloon)->boxToW = w;
    ((HelpBalloon*)helpBalloon)->boxToH = h;
    ((HelpBalloon*)helpBalloon)->frames = 0x8;
}

static inline void balloonTextRowsFrom(u8* self, void* text) {
    u8* row;
    s32 lines;
    s32 len;
    s32 maxW;
    u8* start;
    s32 width;
    s8* p;

    p = (s8*)fn_8000E0E4(text);
    self[0x84] = self[0x44] = self[0x4] = lines = len = maxW = 0;
    row = self + lines * 0x40;
    start = (u8*)p;
    for (;;) {
        if (*p == 0 || *p == 0xa) {
            if (len > 0) {
                memcpy(row + 0x4, start, len);
            }
            row[len + 0x4] = 0;
            width = fn_80010B78(row + 0x4, 1.0f, -1);
            row = row + 0x40;
            lines++;
            if (width > maxW) {
                maxW = width;
            }
            if (*p == 0) {
                break;
            }
            p++;
            len = 0;
            start = (u8*)p;
        } else {
            p++;
            len++;
        }
    }
    ((HelpBalloon*)self)->lineCount = lines;
    ((HelpBalloon*)self)->textWidth = maxW;
}

#pragma opt_propagation off
extern "C" void fn_80167190(void* helpBalloon, f32 newAnchorX, f32 newAnchorY, void* text) {
    f32 bx;
    f32 by;
    f32 w;
    f32 h;

    if ((((HelpBalloon*)helpBalloon)->flags & 1) != 0) {
        return;
    }
    ((HelpBalloon*)helpBalloon)->anchorFromX = ((HelpBalloon*)helpBalloon)->anchorX;
    ((HelpBalloon*)helpBalloon)->anchorFromY = ((HelpBalloon*)helpBalloon)->anchorY;
    ((HelpBalloon*)helpBalloon)->anchorToX = newAnchorX;
    ((HelpBalloon*)helpBalloon)->anchorToY = newAnchorY;
    ((HelpBalloon*)helpBalloon)->item = 0;
    if (text != 0) {
        balloonTextRowsFrom((u8*)helpBalloon, text);
    } else {
        ((HelpBalloon*)helpBalloon)->rows[0][0] = 0;
    }
    w = (f32)(s32)(((HelpBalloon*)helpBalloon)->textWidth + 0x1e);
    h = 24.0f * (f32)(s32) ((HelpBalloon*)helpBalloon)->lineCount + 64.0f;
    if (w < 128.0f) {
        w = 128.0f;
    }
    if (h < 64.0f) {
        h = 64.0f;
    }
    bx = 16.0f + newAnchorX - 0.5f * w;
    by = 25.0f + newAnchorY;
    if (bx < 32.0f) {
        bx = 16.0f;
    }
    if (bx + w > 592.0f) {
        bx = 592.0f - w;
    }
    if (by + h > 450.0f) {
        by = (by - 25.0f) - h;
    }
    ((HelpBalloon*)helpBalloon)->boxFromX = ((HelpBalloon*)helpBalloon)->boxX;
    ((HelpBalloon*)helpBalloon)->boxFromY = ((HelpBalloon*)helpBalloon)->boxY;
    ((HelpBalloon*)helpBalloon)->boxToX = bx;
    ((HelpBalloon*)helpBalloon)->boxToY = by;
    ((HelpBalloon*)helpBalloon)->boxFromW = ((HelpBalloon*)helpBalloon)->boxW;
    ((HelpBalloon*)helpBalloon)->boxFromH = ((HelpBalloon*)helpBalloon)->boxH;
    ((HelpBalloon*)helpBalloon)->boxToW = w;
    ((HelpBalloon*)helpBalloon)->boxToH = h;
    ((HelpBalloon*)helpBalloon)->frames = 0x8;
}
#pragma opt_propagation reset

extern "C" void fn_801673D0(void* helpBalloon) {
    u32 flags = *(u32*)helpBalloon;
    if ((flags & 1) == 0) {
        f32 dx = 24.0f;
        f32 dy = 25.0f;
        f32 zero = 0.0f;
        *(u32*)helpBalloon = flags | lbl_8036A938.bits;
        ((HelpBalloon*)helpBalloon)->boxFromX = ((HelpBalloon*)helpBalloon)->boxX;
        ((HelpBalloon*)helpBalloon)->boxFromY = ((HelpBalloon*)helpBalloon)->boxY;
        ((HelpBalloon*)helpBalloon)->boxToX = dx + ((HelpBalloon*)helpBalloon)->anchorX;
        ((HelpBalloon*)helpBalloon)->boxToY = dy + ((HelpBalloon*)helpBalloon)->anchorY;
        ((HelpBalloon*)helpBalloon)->boxFromW = ((HelpBalloon*)helpBalloon)->boxW;
        ((HelpBalloon*)helpBalloon)->boxFromH = ((HelpBalloon*)helpBalloon)->boxH;
        ((HelpBalloon*)helpBalloon)->boxToW = zero;
        ((HelpBalloon*)helpBalloon)->boxToH = zero;
        ((HelpBalloon*)helpBalloon)->frames = 8;
        fn_801475FC((u8*)"SFX_SYS_HELP_WINDOW_CLOSE1", 0x64);
    }
}

extern "C" void fn_8016746C(void* helpBalloon, f32 x, f32 y, void* owner, void* target) {
    void* screen;
    u8 busy;
    f32 one;
    screen = fn_8000C0C0(lbl_80293D20);
    if (screen == 0) {
        busy = 0;
    } else if (((Node*)screen)->suspends != 0) {
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) {
        return;
    }
    fn_8000CAF0(lbl_80293D20, owner);
    memset(lbl_80330D68, 0, 0x124);
    ((HelpBalloon*)helpBalloon)->anchorX = x;
    one = 0.0f;
    ((HelpBalloon*)helpBalloon)->anchorY = y;
    ((HelpBalloon*)helpBalloon)->boxX = x;
    ((HelpBalloon*)helpBalloon)->boxY = y;
    ((HelpBalloon*)helpBalloon)->boxW = one;
    ((HelpBalloon*)helpBalloon)->boxH = one;
    fn_8005C8B4((u8*)"window/help.tpl");
    fn_801475FC((u8*)"SFX_SYS_HELP_WINDOW_OPEN1", 0x64);
    fn_80166DD0(helpBalloon, x, y, target);
}

extern "C" void fn_8016758C(void* helpBalloon, f32 x, f32 y, void* owner, void* target) {
    void* screen;
    u8 busy;
    f32 one;
    screen = fn_8000C0C0(lbl_80293D20);
    if (screen == 0) {
        busy = 0;
    } else if (((Node*)screen)->suspends != 0) {
        busy = 0;
    } else {
        busy = 1;
    }
    if (busy != 0) {
        return;
    }
    fn_8000CAF0(lbl_80293D20, owner);
    memset(lbl_80330D68, 0, 0x124);
    ((HelpBalloon*)helpBalloon)->anchorX = x;
    one = 0.0f;
    ((HelpBalloon*)helpBalloon)->anchorY = y;
    ((HelpBalloon*)helpBalloon)->boxX = x;
    ((HelpBalloon*)helpBalloon)->boxY = y;
    ((HelpBalloon*)helpBalloon)->boxW = one;
    ((HelpBalloon*)helpBalloon)->boxH = one;
    fn_8005C8B4((u8*)"window/help.tpl");
    fn_801475FC((u8*)"SFX_SYS_HELP_WINDOW_OPEN1", 0x64);
    fn_80167190(helpBalloon, x, y, target);
}

static inline s32 slotKind(void* slot) {
    return *(void**)slot != 0 ? *(u8*)(*(u8**)slot + 0x12) : 0xc;
}

static inline void* slotData(void* slot) {
    return *(void**)slot;
}

static inline s32 slotWeaponRank(void* slot) {
    return *(void**)slot != 0 ? *(u8*)(*(u8**)slot + 0x16) : 0;
}

static inline s32 slotMinRange(void* slot) {
    return *(void**)slot != 0 ? *(u8*)(*(u8**)slot + 0x1d) : 0;
}

static inline u8 slotMaxRange(void* slot) {
    return *(void**)slot != 0 ? (u8)fn_8001DDBC(*(void**)slot) : 0;
}

static inline void* slotName(void* slot) {
    return *(void**)slot != 0 ? *(void**)(*(u8**)slot + 0x0) : 0;
}

static inline s16 labelWidth(char* label) {
    return fn_80010B78(label, 1.0f, -1);
}

static inline void balloonPanelDraw(u8* self, s32 part, f32 x, f32 y, f32 w, f32 h, BalloonRgba tint) {
    u8* entry;
    u32 high;
    u32 wide;

    entry = *(u8**)fn_8006EDD8(((HelpBalloon*)self)->sheet, part);
    high = *(u16*)(entry + 0x2);
    wide = *(u16*)(entry + 0x0);
    fn_8000A258();
    fn_80009F90(((HelpBalloon*)self)->sheet, part, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818(x + w, y + h, (f32)high, (f32)wide);
    fn_800076AC(tint.r, tint.g, tint.b, 0xff);
    fn_800075D8();
    fn_80007884();
}

extern "C" void fn_801676AC(void* self, void* node) {
    BalloonRgba tint;
    BalloonRgba raw;
    char label[24];
    void* pal;
    void* item;
    u8* at;
    s32 lineY;
    s32 step;
    s16 col;
    s16 row;
    s32 span;
    s16 base;
    s32 k;
    f32 sy;
    f32 sx;
    f32 wide;
    f32 tall;

    if ((((HelpBalloon*)self)->flags & 1) != 0 && ((HelpBalloon*)self)->frames <= 0) {
        memset(lbl_80330D68, 0, 0x124);
        fn_8000C188(node);
        return;
    }
    if (((HelpBalloon*)self)->frames > 0) {
        ((HelpBalloon*)self)->frames = ((HelpBalloon*)self)->frames - 1;
        step = 8 - ((HelpBalloon*)self)->frames;
        ((HelpBalloon*)self)->anchorX =
            fn_800067BC(4, ((HelpBalloon*)self)->anchorFromX, ((HelpBalloon*)self)->anchorToX, (f32)(s32)step, 8.0f);
        ((HelpBalloon*)self)->anchorY =
            fn_800067BC(4, ((HelpBalloon*)self)->anchorFromY, ((HelpBalloon*)self)->anchorToY, (f32)(s32)step, 8.0f);
        ((HelpBalloon*)self)->boxX =
            fn_800067BC(4, ((HelpBalloon*)self)->boxFromX, ((HelpBalloon*)self)->boxToX, (f32)(s32)step, 8.0f);
        ((HelpBalloon*)self)->boxY =
            fn_800067BC(4, ((HelpBalloon*)self)->boxFromY, ((HelpBalloon*)self)->boxToY, (f32)(s32)step, 8.0f);
        ((HelpBalloon*)self)->boxW =
            fn_800067BC(4, ((HelpBalloon*)self)->boxFromW, ((HelpBalloon*)self)->boxToW, (f32)(s32)step, 8.0f);
        ((HelpBalloon*)self)->boxH =
            fn_800067BC(4, ((HelpBalloon*)self)->boxFromH, ((HelpBalloon*)self)->boxToH, (f32)(s32)step, 8.0f);
    }
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
    if ((((HelpBalloon*)self)->flags & 1) == 0 && (*(u32*)self & 2) == 0) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 3.0f, 1.0f);
        fn_8000A248();
        fn_8008BF68((s32)((36.0f + ((HelpBalloon*)self)->anchorX) - 8.0f),
                    (s32)(3.0f + ((HelpBalloon*)self)->anchorY), 1);
    }
    sx = 1.0f;
    sy = sx;
    wide = ((HelpBalloon*)self)->boxW;
    tall = ((HelpBalloon*)self)->boxH;
    switch (((HelpBalloon*)self)->style) {
    case 1: {
            raw = lbl_8036A928;
            ((u8*)&tint)[0] = ((u8*)&raw)[0];
            ((u8*)&tint)[1] = ((u8*)&raw)[1];
            ((u8*)&tint)[2] = ((u8*)&raw)[2];
            ((u8*)&tint)[3] = ((u8*)&raw)[3];
            break;
        }
    default: {
            pal = fn_8018D900(1);
            ((u8*)&tint)[0] = ((u8*)pal)[0];
            ((u8*)&tint)[1] = ((u8*)pal)[1];
            ((u8*)&tint)[2] = ((u8*)pal)[2];
            ((u8*)&tint)[3] = ((u8*)pal)[3];
            break;
        }
    }
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 2.0f, 1.0f);
    fn_8000A248();
    if (((HelpBalloon*)self)->boxW < 128.0f) {
        wide = 128.0f;
        sx = ((HelpBalloon*)self)->boxW / 128.0f;
    }
    if (((HelpBalloon*)self)->boxH < 64.0f) {
        tall = 64.0f;
        sy = ((HelpBalloon*)self)->boxH / 64.0f;
    }

    if (((HelpBalloon*)self)->style == 1) {
        balloonPanelDraw((u8*)self, 9, ((HelpBalloon*)self)->boxX, ((HelpBalloon*)self)->boxY, 64.0f * sx, 32.0f * sy, tint);
    } else {
        balloonPanelDraw((u8*)self, 0, ((HelpBalloon*)self)->boxX, ((HelpBalloon*)self)->boxY, 64.0f * sx, 32.0f * sy, tint);
    }
    balloonPanelDraw((u8*)self, 1, 64.0f * sx + ((HelpBalloon*)self)->boxX, ((HelpBalloon*)self)->boxY, (wide - 96.0f) * sx, 32.0f * sy, tint);
    balloonPanelDraw((u8*)self, 2, ((HelpBalloon*)self)->boxX + (wide - 32.0f) * sx, ((HelpBalloon*)self)->boxY, 32.0f * sx, 32.0f * sy, tint);
    balloonPanelDraw((u8*)self, 3, ((HelpBalloon*)self)->boxX, ((HelpBalloon*)self)->boxY + 32.0f * sy, 32.0f * sx, (tall - 64.0f) * sy, tint);
    balloonPanelDraw((u8*)self, 4, ((HelpBalloon*)self)->boxX + 32.0f * sx, ((HelpBalloon*)self)->boxY + 32.0f * sy, (wide - 64.0f) * sx, (tall - 64.0f) * sy, tint);
    balloonPanelDraw((u8*)self, 5, ((HelpBalloon*)self)->boxX + (wide - 32.0f) * sx, ((HelpBalloon*)self)->boxY + 32.0f * sy, 32.0f * sx, (tall - 64.0f) * sy, tint);
    balloonPanelDraw((u8*)self, 6, ((HelpBalloon*)self)->boxX, ((HelpBalloon*)self)->boxY + (tall - 32.0f) * sy, 32.0f * sx, 32.0f * sy, tint);
    balloonPanelDraw((u8*)self, 7, ((HelpBalloon*)self)->boxX + 32.0f * sx, ((HelpBalloon*)self)->boxY + (tall - 32.0f) * sy, (wide - 64.0f) * sx, 32.0f * sy, tint);
    balloonPanelDraw((u8*)self, 8, ((HelpBalloon*)self)->boxX + (wide - 32.0f) * sx, ((HelpBalloon*)self)->boxY + (tall - 32.0f) * sy, 32.0f * sx, 32.0f * sy, tint);
    if ((((HelpBalloon*)self)->flags & 1) != 0) {
        return;
    }
    col = (s16)(15.0f + ((HelpBalloon*)self)->boxX);
    row = (s16)(33.0f + ((HelpBalloon*)self)->boxY);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 1.0f, 1.0f);
    fn_8000A174(0, 0x13);
    fn_80009BC0((void*)fn_80168DE0, 0);
    fn_8000A248();
    item = ((HelpBalloon*)self)->item;
    if (item == 0) {
        goto plain;
    }
    if ((u8)slotKind(item) == 7 && (*(unsigned long long*)fn_8001CB64(item) & 4ULL) != 0) {
        fn_8001003C(col, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4(fn_8001E5D0((u8)slotKind(((HelpBalloon*)self)->item), 0)));
        span = fn_80010B78(fn_8000E0E4(fn_8001E5D0((u8)slotKind(((HelpBalloon*)self)->item), 0)), 1.0f, -1);
        base = col;
        base += span + 0x6;
        fn_8001003C(base, row, 2, 0, 0, 1.0f, 0.0f, (u8*)"%s", fn_8001CDE4((u8)slotWeaponRank(((HelpBalloon*)self)->item)));
        sprintf(label, "%d",
                    (u8)fn_8001D37C(((HelpBalloon*)self)->item));
        span = labelWidth(label);
        fn_8001003C(base + 0x1e, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_WGT"));
        fn_8001003C((s16)(base + 0x55) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, (u8*)"%d", (u8)fn_8001D37C(((HelpBalloon*)self)->item));
        fn_8001003C(base + 0x6e, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_RNG"));
        base += 0xb4;
        if (strcmp(slotName(((HelpBalloon*)self)->item),
                        (u8*)"IID_GODDESSROD") == 0) {
            strcpy(label, fn_8000E0E4((u8*)"MP_RNG_ALL"));
        } else if ((u8)slotMinRange(((HelpBalloon*)self)->item) ==
                   (u8)fn_8001DDB4(*(void**)((HelpBalloon*)self)->item)) {
            sprintf(label, " %d",
                        (u8)slotMinRange(((HelpBalloon*)self)->item));
        } else {
            if ((u8)fn_8001DDB4(*(void**)((HelpBalloon*)self)->item) != 0xff) {
                sprintf(label, "%d‐%d",
                            (u8)slotMinRange(((HelpBalloon*)self)->item),
                            (u8)fn_8001DDB4(slotData(((HelpBalloon*)self)->item)));
            } else {
                sprintf(label, "%d‐%s",
                            (u8)slotMinRange(((HelpBalloon*)self)->item),
                            fn_8000E0E4((u8*)"MP_MPOW_HF"));
            }
            base += 0xc;
        }
        span = labelWidth(label);
        fn_8001003C(base - span / 2, row, 2, 0, 0, 1.0f, 0.0f, label);
        at = (u8*)self;
        lineY = row;
        for (k = 0; k < 2; k++, at += 0x40) {
            if ((u32)at + 0x4 != 0) {
                fn_8001003C(col, lineY + (k + 1) * 0x18, 2, 0, 0, 1.0f, 0.0f, at + 0x4);
            }
        }
        goto done;
    }
    if ((u8)slotKind(((HelpBalloon*)self)->item) == 0xb ||
        (u8)slotKind(((HelpBalloon*)self)->item) == 0xa) {
        at = (u8*)self;
        lineY = row;
        for (k = 0; k < 3; k++, at += 0x40, lineY += 0x18) {
            if ((u32)at + 0x4 != 0) {
                fn_8001003C(col, lineY, 2, 0, 0, 1.0f, 0.0f, at + 0x4);
            }
        }
        goto done;
    }
    base = col;
    if ((u8)slotKind(((HelpBalloon*)self)->item) != 0x9) {
        fn_8001003C(col, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4(fn_8001E5D0((u8)slotKind(((HelpBalloon*)self)->item),
                                            (void*)fn_8001D500(((HelpBalloon*)self)->item))));
        span = fn_80010B78(fn_8000E0E4(fn_8001E5D0((u8)slotKind(((HelpBalloon*)self)->item), 0)), 1.0f, -1);
        base += span + 0x6;
        fn_8001003C(base, row, 2, 0, 0, 1.0f, 0.0f, (u8*)"%s", fn_8001CDE4((u8)slotWeaponRank(((HelpBalloon*)self)->item)));
        base += 0x1e;
    }
    sprintf(label, "%d",
                (u8)fn_8001D500(((HelpBalloon*)self)->item));
    span = labelWidth(label);
    fn_8001003C(base, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_POW"));
    fn_8001003C((s16)(base + 0x37) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, label);
    sprintf(label, "%d",
                (u8)fn_8001D47C(((HelpBalloon*)self)->item));
    span = labelWidth(label);
    fn_8001003C(base + 0x50, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_HIT"));
    fn_8001003C((s16)(base + 0x87) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, label);
    sprintf(label, "%d",
                (u8)fn_8001D3FC(((HelpBalloon*)self)->item));
    span = labelWidth(label);
    fn_8001003C(base + 0xa0, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_CRIT"));
    fn_8001003C((s16)(base + 0xd7) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, label);
    sprintf(label, "%d",
                (u8)fn_8001D37C(((HelpBalloon*)self)->item));
    span = labelWidth(label);
    fn_8001003C(base + 0xf0, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_WGT"));
    fn_8001003C((s16)(base + 0x127) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, (u8*)"%d", (u8)fn_8001D37C(((HelpBalloon*)self)->item));
    fn_8001003C(base + 0x140, row, 6, 0, 1, 1.0f, 0.0f, fn_8000E0E4((u8*)"MP_RNG"));
    if ((u8)slotMinRange(((HelpBalloon*)self)->item) == (u8)slotMaxRange(((HelpBalloon*)self)->item)) {
        sprintf(label, " %d",
                    (u8)slotMinRange(((HelpBalloon*)self)->item));
    } else {
        sprintf(label, " %d‐%d",
                    (u8)slotMinRange(((HelpBalloon*)self)->item),
                    (u8)slotMaxRange(((HelpBalloon*)self)->item));
    }
    span = labelWidth(label);
    fn_8001003C((s16)(base + 0x17c) - span / 2, row, 2, 0, 0, 1.0f, 0.0f, label);
    at = (u8*)self;
    lineY = row;
    for (k = 0; k < 2; k++, at += 0x40) {
        if ((u32)at + 0x4 != 0) {
            fn_8001003C(col, lineY + (k + 1) * 0x18, 2, 0, 0, 1.0f, 0.0f, at + 0x4);
        }
    }
    goto done;
plain:
    at = (u8*)self;
    lineY = row;
    for (k = 0; k < 3; k++, at += 0x40, lineY += 0x18) {
        if ((u32)at + 0x4 != 0) {
            fn_8001003C(col, lineY, 2, 0, 0, 1.0f, 0.0f, at + 0x4);
        }
    }
done:
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}

extern "C" void fn_80168D3C(void* p) {
    fn_801676AC(lbl_80330D68, p);
}

extern "C" void fn_80168D68(void* node) {
    u8 ok;
    if ((fn_8005C6A0((u8*)"window/help.tpl") & 0x2000) == 0) {
        ok = 0;
    } else {
        fn_8006EEFC((u8*)lbl_80330D68 + 0xc4, (u8*)"window/help.tpl");
        ok = 1;
    }
    if (ok != 0) {
        fn_8000C188(node);
    }
}

extern "C" void fn_80168DE0(void) {
    GXSetScissor(__cvt_fp2unsigned(8.0f + ((HelpBalloon*)lbl_80330D68)->boxX),
                __cvt_fp2unsigned(8.0f + ((HelpBalloon*)lbl_80330D68)->boxY),
                __cvt_fp2unsigned(((HelpBalloon*)lbl_80330D68)->boxW - 16.0f),
                __cvt_fp2unsigned(((HelpBalloon*)lbl_80330D68)->boxH - 32.0f));
}
