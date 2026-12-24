#pragma force_active on
#include <dolphin/types.h>
#include "game/record/sheet_image_header.h"
#include "game/record/conditions_node.h"
#include "game/system_data_record.h"

extern "C" void fn_800075D8(void);
extern "C" void fn_800076AC(u8, u8, u8, u8);

extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);

extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" void fn_8000C60C(void*);
extern "C" void fn_8001003C(s32, s32, s32, s32, s32, f32, f32, void*, ...);
extern "C" void fn_80015320(s32, void*);
extern "C" void* fn_800377D8(void*);
extern "C" void* fn_8000E0E4(void*);
extern "C" void* fn_80040844(void);
extern "C" void fn_800431EC(void*, void*);
extern "C" u8 fn_80043D18(void*, s32, s32, void*);
extern "C" f32 fn_80043DD8(void*);
extern "C" u8 fn_8004C0A0(void*);
extern "C" void fn_800536B0(void*, f32, f32, f32);
extern "C" void* fn_8005397C(void*, void*);
extern "C" void* fn_8006EDD8(void*, s32);
#include "game/alloc.h"
#include "game/game_data_record.h"
#include "game/version.h"

extern "C" void* fn_8014CA20(void*, s32);
extern "C" void* fn_8014CA68(void*, s32);
extern "C" void* fn_8018D900(u8);
extern "C" s32 strcmp(void*, void*);
extern "C" void strcpy(void*, void*);
extern "C" void* memcpy(void*, const void*, u32);

extern const f32 lbl_8036AA34;
extern const f32 lbl_8036AA48;
extern f32 lbl_8036AAB4;
extern f32 lbl_8036AAB8;
extern f32 lbl_8036AAC0;

extern f32 lbl_8036AADC;
extern f32 lbl_8036AB00;
extern f32 lbl_8036AB04;
extern f32 lbl_8036AB08;
extern f32 lbl_8036AB1C;

extern const u8 lbl_80277EA0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_802B14E4[];
extern GameData lbl_80330708;
extern SystemData lbl_80331FB8;

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline off

static inline s32 conditionsTextSplit(u8* text, u8* lineA, u8* lineB, void* src, u8*& line) {
    u8* at;
    s32 split = 0;
    s32 n;
    u8 c;

    strcpy(text, src);
    line = lineA;
    strcpy(line, text);
    for (n = 0, at = text; (s8)(c = *at) != 0; at++, n++) {
        if ((s8)c == 0xa) {
            memcpy(line, text, n);
            line[n] = 0;
            strcpy(lineB, at + 1);
            split = 1;
            break;
        }
    }
    return split;
}

static inline void conditionsPaperDraw(ConditionsNode* conditionsNode, f32 x, f32 y) {
    u32 tint;
    SheetImageHeader* sheet;
    u32 th;
    u32 tw;

    tint = *(u32*)fn_8018D900(1);
    sheet = (SheetImageHeader*)(*(void**)fn_8006EDD8(conditionsNode->sheet, 1));
    th = sheet->width;
    tw = sheet->height;
    fn_8000A258();
    fn_80009F90(conditionsNode->sheet, 1, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(x, y, lbl_8036AA34, lbl_8036AA34);
    fn_80007818((f32)(u32)th * lbl_8036AAB4 + x, (f32)(u32)tw * lbl_8036AAB4 + y,
                (f32)(u32)th, (f32)(u32)tw);
    fn_800076AC(((u8*)&tint)[0], ((u8*)&tint)[1], ((u8*)&tint)[2], 0xff);
    fn_800075D8();
    fn_80007884();
}

static inline void conditionsNextLineDraw(f32 x, f32 y, s32 split, u8* line, u8* lineB) {
    fn_8001003C((s32)(x + lbl_8036AADC), (s32)(y = lbl_8036AB04 + y), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, line);
    if (split == 1) {
        fn_8001003C((s32)(x + lbl_8036AADC), (s32)(lbl_8036AA48 + y), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, lineB);
    }
}

#pragma opt_common_subs off
extern "C" void fn_8016D5A8(ConditionsNode* conditionsNode, f32 plateX, f32 plateY) {
    u8 lineB0[64];
    u8 lineA0[64];
    u8 text0[64];
    u8 lineB1[64];
    u8 lineA1[64];
    u8 text1[64];
    u8 lineB2[64];
    u8 lineA2[64];
    u8 text2[64];
    u8 lineB3[64];
    u8 lineA3[64];
    u8 text3[64];
    u8* line;
    s32 split;
    f32 y;

    conditionsPaperDraw(conditionsNode, plateX, plateY);
    fn_8000A258();
    fn_80009C0C(lbl_8036AAB8);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();

    split = conditionsTextSplit(text0, lineA0, lineB0, fn_8014CA68((u8*)&lbl_80330708, 0), line);
    fn_8001003C((s32)(plateX + lbl_8036AADC), (s32)(y = lbl_8036AB00 + plateY), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, line);
    if (split == 1) {
        fn_8001003C((s32)(plateX + lbl_8036AADC), (s32)(lbl_8036AA48 + y), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, lineB0);
    }

    split = conditionsTextSplit(text1, lineA1, lineB1, fn_8014CA68((u8*)&lbl_80330708, 1), line);
    conditionsNextLineDraw(plateX, y, split, line, lineB1);

    split = conditionsTextSplit(text2, lineA2, lineB2, fn_8014CA20((u8*)&lbl_80330708, 0), line);
    fn_8001003C((s32)(plateX + lbl_8036AADC), (s32)(y = lbl_8036AB08 + plateY), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, line);
    if (split == 1) {
        fn_8001003C((s32)(plateX + lbl_8036AADC), (s32)(lbl_8036AA48 + y), 2, 0, 0, lbl_8036AAB4, lbl_8036AA34, lineB2);
    }

    split = conditionsTextSplit(text3, lineA3, lineB3, fn_8014CA20((u8*)&lbl_80330708, 1), line);
    conditionsNextLineDraw(plateX, y, split, line, lineB3);

    fn_8000A258();
    fn_80009C0C(lbl_8036AAB4);
    fn_8000A248();
}
#pragma opt_common_subs reset

#pragma dont_inline on
extern "C" void fn_8016DBA4(void*, f32, f32);

struct MapDotClass {
      u8 pad[8];
      u8 kind;
};

struct MapDotUnit {
      u8 pad0[0x188];
      void* f188;
      u8 pad1[4];
      MapDotClass* cls;
      u8 pad2[10];
      s8 posX;
      s8 posY;
      u32 flags;
};

struct DotRgba {
    u8 r, g, b, a;
};

struct MapDotEntry {
      u8 type;
      u8 pad0[0x13];
      char name[1];
      u8 pad1[0x17];
      void* unit;
      void* plate;
      u8 pad2[4];
      MapDotEntry* next;
};

static inline DotRgba colourHalved(const u8* c) {
    DotRgba half = {(u8)(c[0] >> 1), (u8)(c[1] >> 1), (u8)(c[2] >> 1), 0xff};
    return half;
}

static inline void miniMapDotDraw(ConditionsNode* conditionsNode, f32 x, f32 y, f32 scale, s32 col, s32 alpha) {
    u32 tint;
    SheetImageHeader* face;
    s32 th;
    s32 tw;

    tint = *(u32*)fn_8018D900((u8)col);
    face = (SheetImageHeader*)(*(void**)fn_8006EDD8(conditionsNode->sheet, 4));
    th = face->width;
    tw = face->height;
    fn_8000A258();
    fn_80009F90(conditionsNode->sheet, 4, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007838(x, y, 0.0f, 0.0f);
    fn_80007818((f32)(u32)th * scale + x, (f32)(u32)tw * scale + y, (f32)(u32)th,
                (f32)(u32)tw);
    fn_800076AC(((u8*)&tint)[0], ((u8*)&tint)[1], ((u8*)&tint)[2], alpha);
    fn_800075D8();
    fn_80007884();
}

#pragma push
#pragma dont_inline off
#pragma opt_loop_invariants off
extern "C" void fn_8016DBA4(void* conditions, f32 originX, f32 originY) {
    u8 kind;
    void* sheet;
    MapDotUnit* unit;
    MapDotEntry* entry;
    s32 col;
    s32 i;
    u32 tint;
    u8 kinds[8];
    f32 pos[3];
    u8 view[36];
    void* plate;
    void* face;
    s32 idx;
    s32 alpha;
    f32 wide;
    f32 tall;
    f32 lift;
    f32 x;
    f32 y;
    f32 scale;

    fn_800431EC(fn_80040844(), view);
    col = 1;
    fn_8000A258();
    fn_8000A174(view, 0x11);
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(originX, originY, 0.0f, 0.0f);
    fn_80007818(3.6e+02f + originX, 2.7e+02f + originY, 3.6e+02f, 2.7e+02f);
    fn_800076AC(0xff, 0xff, 0xff, 0xff);
    fn_800075D8();
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    sheet = fn_8006EDD8(((ConditionsNode*)conditions)->sheet, 4);
    lift = fn_80043DD8(fn_80040844());
    fn_80015320(3, kinds);
    i = 1;
    wide = lift * lbl_8036AB1C;
    tall = lift * lbl_8036AAB4;
    lift *= lbl_8036AAC0;
    for (; i <= 0x9f; i++) {
        idx = (u8)i;
        if (idx != 0) {
            unit = (MapDotUnit*)((u8*)lbl_802B14E4 + (idx - 1) * 0x280);
        } else {
            unit = 0;
        }
        if (unit->f188 == 0) {
            continue;
        }
        kind = unit->cls->kind;
        if (kinds[kind] == 0) {
            continue;
        }
        if (((u32)((ConditionsNode*)conditions)->showFlags & 1) != 0 && kind == 0) {
            goto pass;
        }
        if (((u32)((ConditionsNode*)conditions)->showFlags & 2) != 0 && kind == 3) {
            goto pass;
        }
        if (((u32)((ConditionsNode*)conditions)->showFlags & 4) != 0 && kind == 1) {
            goto pass;
        }
        if (((u32)((ConditionsNode*)conditions)->showFlags & 8) == 0) {
            continue;
        }
        if (kind != 2) {
            continue;
        }
    pass:
        if ((unit->flags & 0x10000dc) != 0) {
            continue;
        }
        if ((u8)fn_8004C0A0(unit) != 0) {
            continue;
        }
        switch (kind) {
        case 0:
            col = 0x7;
            break;
        case 3:
            col = 0x6;
            break;
        case 1:
            col = 0x3;
            break;
        case 2:
            col = 0x4;
            break;
        }
        fn_80043D18(fn_80040844(), unit->posX, unit->posY, pos);

        entry = *(MapDotEntry**)((u8*)&((ConditionsNode*)conditions)->unitList);
        while (entry != 0) {
            if (((*((u8*)unit->cls + 8) == 0 && (s32)entry->type == 1) ||
                 (unit->cls->kind == 3 && (s32)entry->type == 2) ||
                 (unit->cls->kind == 1 && (s32)entry->type == 3) ||
                 (unit->cls->kind == 2 && (s32)entry->type == 4)) &&
                strcmp(fn_8000E0E4(entry->name), fn_800377D8(unit)) == 0) {
                break;
            }
            entry = entry->next;
        }
        if (unit == entry->unit) {
            tint = *(u32*)fn_8018D900((u8)col);
            if ((((ConditionsNode*)conditions)->showFlags & 0x10) != 0) {
                if (entry->plate != 0) {
                    continue;
                }
                plate = fn_8005397C((void*)((u32)lbl_80277EA0 + BY_VERSION(0x1f8, 0x1CB)), conditions);
                entry->plate = plate;
                fn_800536B0(plate, originX + pos[0], originY + pos[1], 1e+02f);
                *(f32*)(*(u8**)((u8*)plate + 0x30) + 0x18) = wide;
                DotRgba shade = colourHalved((u8*)&tint);
                face = *(void**)((u8*)plate + 0x30);
                *(DotRgba*)((u8*)face + 0x38) = shade;
                *(u32*)(*(u8**)((u8*)plate + 0x30) + 0x8) =
                    *(u32*)(*(u8**)((u8*)plate + 0x30) + 0x8) | 0x4;
                continue;
            }
            if (entry->plate == 0) {
                continue;
            }
            fn_8000C60C(entry->plate);
            entry->plate = 0;
            continue;
        }
        scale = tall / (f32)(u32)*(u16*)(*(u8**)sheet + 0x2);
        y = (originY + pos[1]) - lift;
        x = (originX + pos[0]) - lift;
        alpha = ((ConditionsNode*)conditions)->pulse;
        miniMapDotDraw((ConditionsNode*)conditions, x, y, scale, col, alpha);
    }
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}
#pragma opt_loop_invariants reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on
extern "C" void fn_8017A4CC(void* stream, unsigned long long v);
#pragma dont_inline on
extern "C" unsigned long long fn_8017A860(void* byteCursor);
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
