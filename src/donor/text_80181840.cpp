#pragma force_active on
#include <dolphin/types.h>
#include "game/record/partner_list_fields.h"
#include "game/nodelist.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/title/title_resources.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/unit/support_partner_slot.h"
#include "game/unit/support_raw_tier.h"

extern "C" void fn_8000A174(void*, s32);
extern "C" void fn_8001019C(s16, s16, s32, void*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" s32 fn_8003B938(u8);
#include "game/alloc.h"
#include "game/version.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/record/job_data.h"
#include "game/record/person_data.h"

extern u8 lbl_802789F0[];
struct PmfUnit {
    s32 test();
};
typedef s32 (PmfUnit::*UnitTest)();
extern u8 lbl_802F0308[];

#pragma dont_inline on

#pragma dont_inline off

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

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

static inline void* deployRoster(PartnerListFields* p) { void* r = p->unit; return r; }

extern "C" void fn_80181840(PartnerListFields* partnerList, s32 left, s32 top, s32, Unit* unit, u8 lit) {
    void* roster;
    struct {
        s32 x;
    } column;
    s8 kind;
    s16 inner;
    s16 w0;
    s32 lead;
    s16 x;
    s32 style;
    s16 baseY;
    s16 w1;
    s32 tag;
    s32 rowY;
    s16 col;
    s16 w2;
    s16 w3;
    void* face;

    inner = (s16)(partnerList->list.frame.innerRight - partnerList->list.frame.innerLeft) - partnerList->sideMargin * 2;
    style = (lit != 0);
    roster = deployRoster(partnerList);
    lead = (s16)partnerList->rowHeight;
    fn_8000A258();
    fn_8000A174(0, (u16)(partnerList->list.frame.drawFlags | 0x13));
    fn_8000A248();
    baseY = ((s16)lead - fn_800102BC(-1, 1.0f)) >> 1;
    if (unit == 0) {
        goto name;
    }
    if (((Team*)unit->team)->kind != 0 &&
        ((Team*)unit->team)->kind != 5 &&
        ((Team*)unit->team)->kind != 6 &&
        ((Team*)unit->team)->kind != 7) {
        goto name;
    }
    w0 = fn_80010B78((u8*)lbl_802789F0 + BY_VERSION(0x1c1, 0x13E), 1.0f, -1);
    w1 = fn_80010B78((u8*)lbl_802789F0 + BY_VERSION(0x1c4, 0x141), 1.0f, -1);
    w2 = fn_80010B78((u8*)lbl_802789F0 + BY_VERSION(0x1c7, 0x144), 1.0f, -1);
    w3 = fn_80010B78((u8*)lbl_802789F0 + BY_VERSION(0x1ca, 0x147), 1.0f, -1);
    kind = fn_80036DE0((u8*)roster, unit);
    x = ((0x14 - w0) >> 1) + (column.x = (s16)left + inner - 0x14);
    if ((u8)fn_80036F5C((u8*)roster, kind) == 3) {
        style = 0x13;
        fn_8001019C(x, (s16)(top + baseY), 0x13, (u8*)lbl_802789F0 + BY_VERSION(0x1cd, 0x14A),
                    (void*)((u32)lbl_802789F0 + BY_VERSION(0x1c1, 0x13E)));
        goto name;
    }
    x = ((0x14 - w1) >> 1) + column.x;
    if ((u8)fn_80036F5C((u8*)roster, kind) == 2) {
        fn_8001019C(x, (s16)(top + baseY), style, (u8*)lbl_802789F0 + BY_VERSION(0x1cd, 0x14A),
                    (void*)((u32)lbl_802789F0 + BY_VERSION(0x1c4, 0x141)));
        goto name;
    }
    x = ((0x14 - w2) >> 1) + column.x;
    if ((u8)fn_80036F5C((u8*)roster, kind) == 1) {
        fn_8001019C(x, (s16)(top + baseY), style, (u8*)lbl_802789F0 + BY_VERSION(0x1cd, 0x14A),
                    (void*)((u32)lbl_802789F0 + BY_VERSION(0x1c7, 0x144)));
        goto name;
    }
    fn_8001019C((s16)(((0x14 - w3) >> 1) + column.x), (s16)(top + baseY), style,
                (u8*)lbl_802789F0 + BY_VERSION(0x1cd, 0x14A), (void*)((u32)lbl_802789F0 + BY_VERSION(0x1ca, 0x147)));
name:
    if (unit == 0 || (((Team*)unit->team)->kind != 0 &&
                      ((Team*)unit->team)->kind != 5 &&
                      ((Team*)unit->team)->kind != 6 &&
                      ((Team*)unit->team)->kind != 7)) {
        fn_8001019C((s16)(left + 0x18), (s16)(top + baseY), 0,
                    (u8*)lbl_802789F0 + BY_VERSION(0x1d2, 0x14F));
        return;
    }
    tag = fn_8003B938(((PersonData*)unit->person)->affinity);
    face = fn_800A8A88(unit->person);
    col = left;
    fn_8001019C((s16)((s16)col + 0x18), rowY = (s16)top + baseY, style, (u8*)lbl_802789F0 + BY_VERSION(0x1cd, 0x14A), face);
    fn_8005AC24(lbl_802F0308, col, rowY, tag);
}
#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off
