#pragma force_active on
#include <dolphin/types.h>
#include "game/record/map_backdrop_fields.h"
#include "game/team_record.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/title/title_resources.h"
#include "game/unit/team_mask_make.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/render/gfx_state_load_texture.h"
#include "game/render/Prim2D_state.h"
#include "game/version.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void* fn_8013F748(void*, void*, void*);
extern const f32 lbl_8036B6D0[2];
extern const f32 lbl_8036B6CC;
extern const f32 lbl_8036B6C8;
extern const f32 lbl_8036B6C4;
extern const f32 lbl_8036B6C0;
extern const u8 lbl_8027E8D0[];
extern void* fn_8014C604(void*);
extern void fn_80006B18(s32, s32, s32, s32, s32);
extern f32 lbl_80367098[];
extern void fn_8013F920(void);
extern "C" void fn_8001019C(s16, s16, u8, void*, ...);
extern s32 fn_800102BC(s32, f32);
extern s32 fn_8001059C(void*, s32, f32);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern u8 lbl_802B14E4[];
#include "game/class/entry_plate.h"
#include "game/class/strip_cap.h"
#include "game/unit_record.h"
#include "game/game_data_record.h"
extern void* fn_8000E0E4(void*);
extern s32 fn_80010B78(void*, f32, s32);
extern void fn_80007898(u32);
extern s32 fn_80007884(void);
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern GameData lbl_80330708;
extern Teams lbl_802CA264;

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline s16 paneW(MapBackdropFields* mapBackdrop) { return (s16)(mapBackdrop->frame.innerRight - mapBackdrop->frame.innerLeft); }

static inline s16 paneX(MapBackdropFields* p) { return p->textX; }

static inline u8 rowShows(MapBackdropFields* self, s16 top) {
    u8 shows = 0;

    if ((s16)(top + 0x1c) > 0 &&
        top < (s16)(self->frame.innerBottom - self->frame.innerTop)) {
        shows = 1;
    }
    return shows;
}

static inline u8 rowRunsOff(MapBackdropFields* self, s16 top) {
    s16 bottom = top + 0x1c;
    u8 off = 0;

    if (top < 0 ||
        bottom >= (s16)(self->frame.innerBottom - self->frame.innerTop)) {
        off = 1;
    }
    return off;
}

static const u32 ROW_H = 0x1c;

static inline const u8* goldKey() { return lbl_8027E8D0 + 0x20; }

static inline const u8* goldSuffix() { return lbl_8027E8D0 + 0x20; }

#pragma opt_strength_reduction off
void fn_801DE474(void* mapBackdrop, void* transform) {
    MapBackdropFields* self = (MapBackdropFields*)mapBackdrop;
    s16 y;
    s16 sepW;
    s16 pad;
    s16 fontH;
    u8* sep;
    s16 limitX;
    s16 valueX;
    s16 labelX;
    s16 pen;
    s16 sepX;
    s32 slot;
    s16 nameW;
    Unit* unit;
    s16 sepY;
    u8 any;
    s16 scroll;
    s16 shift;
    s16 row;
    s32 lineY;
    u32 profitTint;
    u32 lossTint;
    u32 moneyTint;
    u32 expTint;
    u32 scoreTint;
    u8 kinds[12];

    ((MapBackdrop*)mapBackdrop)->backdropBorderDraw();
    ((MapBackdrop*)mapBackdrop)->setCentredTransform(transform);

    {
        s16 h = self->frame.innerBottom - self->frame.innerTop;
        s16 w = self->frame.innerRight - self->frame.innerLeft;
        self->clipX = 0;
        self->clipY = 0;
        self->clipRight = w;
        self->clipBottom = h;
    }
    fn_8013F748(mapBackdrop, (u8*)&self->clipX, (u8*)&self->clipX);
    fn_8013F748(mapBackdrop, (u8*)&self->clipRight, (u8*)&self->clipRight);

    fn_8000A258();
    fn_80009C0C(lbl_8036B6C0);
    fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
    fn_80009BC0((u32)(fn_8013F920), (u32)((u8*)&self->clipX));
    fn_8000A248();

    sep = (u8*)lbl_8027E8D0 + 0x1d;
    shift = 0;
    if (self->scroll < lbl_8036B6C4) {
        f32 want = self->scroll + lbl_8036B6C8;

        self->scroll = want;
        if (want >= -lbl_80367098[0]) {
            self->scroll = lbl_8036B6C4;
            self->topRow = (s16)(self->topRow - ROW_H);
        } else {
            shift = (s16)(-((s32)self->scroll + 0x1c));
        }
    } else if (self->scroll > lbl_8036B6C4) {
        f32 want = self->scroll - lbl_8036B6C8;

        self->scroll = want;
        if (want <= lbl_80367098[0]) {
            self->scroll = lbl_8036B6C4;
            self->topRow = (s16)(self->topRow + ROW_H);
        } else {
            shift = (s16)(0x1c - (s32)self->scroll);
        }
    }

    scroll = (s16)(self->topRow + shift);

    labelX = self->textX + 0;
    y = (s16)(scroll + self->textY);

    fontH = (s16)fn_800102BC(-1, lbl_8036B6CC);
    pad = (s16)((0x1c - fontH) >> 1);
    valueX = (s16)(paneW(self) - paneX(self) -
                   fn_8001059C((u8*)lbl_8027E8D0 + 0x20, -1, lbl_8036B6CC) - 0x18);
    limitX = (s16)(paneW(self) - paneX(self));
    sepW = (s16)fn_80010B78(sep, lbl_8036B6CC, -1);

    if (rowShows(self, y)) {
        s32 textY;

        fn_8001019C(labelX, textY = y + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x35, 0x24)));
        fn_8001019C(valueX, textY, 0xf, (u8*)goldSuffix());
        fn_80007898(6);
        profitTint = *(u32*)((u8*)fn_8018D900(0x1d));
        fn_80007668((const u8*)&profitTint);
        fn_80006B18(valueX, textY, 0, 0, lbl_80330708.fundsEarned);
        fn_80007884();
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    row = (s16)(y + ROW_H);
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x4a, 0x35)));
        fn_8001019C(valueX, textY, 0xf, (u8*)goldSuffix());
        fn_80007898(6);
        lossTint = *(u32*)((u8*)fn_8018D900(0x1e));
        fn_80007668((const u8*)&lossTint);
        fn_80006B18(valueX, textY, 0, 0, lbl_80330708.fundsSpent);
        fn_80007884();
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    row = (s16)(y + 2 * ROW_H);
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x59, 0x44)));
        fn_8001019C(valueX, textY, 0xf, (u8*)goldSuffix());
        fn_80007898(6);
        moneyTint = *(u32*)((u8*)fn_8018D900(2));
        fn_80007668((const u8*)&moneyTint);
        fn_80006B18(valueX, textY, 0, 0, lbl_80330708.funds);
        fn_80007884();
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    row = (s16)(y + 3 * ROW_H);
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x69, 0x54)));
        fn_8001019C(valueX, textY, 0xf, (u8*)lbl_8027E8D0 + 0x62);
        fn_80007898(6);
        expTint = *(u32*)((u8*)fn_8018D900(0x1d));
        fn_80007668((const u8*)&expTint);
        fn_80006B18(valueX, textY, 0, 0, lbl_80330708.battleExp);
        fn_80007884();
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    row = (s16)(y + 4 * ROW_H);
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x8a, 0x66)));
        fn_8001019C(valueX, textY, 0xf, (u8*)lbl_8027E8D0 + 0x62);
        fn_80007898(6);
        scoreTint = *(u32*)((u8*)fn_8018D900(0x1d));
        fn_80007668((const u8*)&scoreTint);
        fn_80006B18(valueX, textY, 0, 0, lbl_80330708.achievementScore);
        fn_80007884();
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    row = (s16)(y + 5 * ROW_H);
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0x9a, 0x76)));
        if (fn_8014C604((u8*)&lbl_80330708) != 0) {
            fn_8001019C((s16)(labelX + 0x80), textY, 2,
                        fn_800A8A88(*(void**)((u8*)fn_8014C604((u8*)&lbl_80330708) +
                                              0x188)));
        } else {
            fn_8001019C((s16)(labelX + 0x80), textY, 0xf,
                        (u8*)lbl_8027E8D0 + BY_VERSION(0xa8, 0x84));
        }
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    y += 6 * ROW_H;
    row = (s16)y;
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0xb1, 0x8d)));
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
    fn_8000A248();

    pen = 0x80;
    sepX = 0;
    sepY = 0;
    any = 0;
    fn_800152F8(1, 0, 0, 0, 0, 1, 1, 0, kinds);
    lineY = row + pad;
    for (slot = 1; slot <= 0x9f; slot++) {
        if ((slot & 0xff) != 0) {
            unit = (Unit*)((u8*)lbl_802B14E4 + ((slot & 0xff) - 1) * 0x280);
        } else {
            unit = 0;
        }
        if (unit->person == 0) {
            continue;
        }
        if (kinds[((Team*)unit->team)->kind] == 0) {
            continue;
        }
        if ((unit->flags & 0x80000) == 0) {
            continue;
        }
        any = 1;
        nameW = (s16)fn_80010B78(fn_800A8A88((void*)unit->person), lbl_8036B6CC, -1);

        if (pen + nameW + sepW > limitX) goto wrap;
    drawn:

        if (sepX != 0 && rowShows(self, sepY)) {
            fn_8001019C(sepX, (s16)(sepY + pad), 2, fn_8000E0E4(sep));
        }
        if (rowShows(self, y)) {
            fn_8001019C((s16)(labelX + pen), lineY, 2,
                        fn_800A8A88((void*)unit->person));
        }
        sepX = labelX + pen + nameW;
        pen += nameW + sepW;
        sepY = y;
        continue;
    wrap:
        if (rowShows(self, y)) {
            ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + lineY);
        }
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
        pen = 0x80;
        lineY += ROW_H;
        y += ROW_H;
        goto drawn;
    }
    if (any == 0 && rowShows(self, y)) {
        fn_8001019C((s16)(labelX + 0x80), (s16)(y + pad), 0xf,
                    (u8*)lbl_8027E8D0 + BY_VERSION(0xa8, 0x84));
    }
    if (rowShows(self, y)) {
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(y + pad + fontH);
    }
    y += ROW_H;
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
    fn_8000A248();

    row = (s16)y;
    if (rowShows(self, row)) {
        s32 textY;

        fn_8001019C(labelX, textY = row + pad, 0xf,
                    fn_8000E0E4((u8*)lbl_8027E8D0 + BY_VERSION(0xc0, 0x9c)));
        ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + textY);
    }
    fn_8000A258();
    fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
    fn_8000A248();

    {
        s16 pen = 0x80;
        s16 sepX = 0;
        s16 sepY = 0;
        u8 any = 0;
        Unit* node = lbl_802CA264.teams[6].first;
        s16 nameW;
        u8* next;
        s32 lineY = row + pad;
        for (; node != 0; node = (Unit*)next) {
            next = (u8*)node->next;
            if ((node->flags & 0x8000) == 0) {
                continue;
            }
            any = 1;
            nameW = (s16)fn_80010B78(fn_800A8A88((void*)node->person), lbl_8036B6CC, -1);
            if (pen + nameW + sepW > limitX) goto wrapLost;
        drawnLost:
            if (sepX != 0 && rowShows(self, sepY)) {
                fn_8001019C(sepX, (s16)(sepY + pad), 2, fn_8000E0E4(sep));
            }
            if (rowShows(self, y)) {
                fn_8001019C((s16)(labelX + pen), lineY, 2,
                            fn_800A8A88((void*)node->person));
            }
            sepX = labelX + pen + nameW;
            pen += nameW + sepW;
            sepY = y;
            continue;
        wrapLost:
            if (rowShows(self, y)) {
                ((MapBackdrop*)mapBackdrop)->drawRuleLine(fontH + lineY);
            }
            fn_8000A258();
            fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
            fn_8000A248();
            pen = 0x80;
            lineY += ROW_H;
            y += ROW_H;
            goto drawnLost;
        }
        if (any == 0 && rowShows(self, y)) {
            fn_8001019C((s16)(labelX + 0x80), (s16)(y + pad), 0xf,
                        (u8*)lbl_8027E8D0 + BY_VERSION(0xa8, 0x84));
        }
        if (rowShows(self, y)) {
            ((MapBackdrop*)mapBackdrop)->drawRuleLine(y + pad + fontH);
        }
        fn_8000A258();
        fn_8000A174((u32*)(0), (u16)(self->frame.drawFlags | 3));
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(lbl_8036B6D0[0]);
    fn_8000A248();
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();

    self->upArrowLit =
        rowRunsOff(self, (s16)(scroll + self->textY));
    ((StripCap*)(self->upArrow))->updateShake((s32)self->frame.drawFlags);
    self->downArrowLit = rowRunsOff(self, y);
    ((StripCap*)(self->downArrow))->updateShake((s32)self->frame.drawFlags);
}
#pragma opt_strength_reduction reset

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
