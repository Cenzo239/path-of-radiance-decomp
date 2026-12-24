#pragma force_active on
#include <dolphin/types.h>
#include "game/record/caption_frame_fields.h"
#include "game/record/cell_panel_fields.h"
#include "game/unit_record.h"
#include "game/team_record.h"
#include "game/bases/deploy_panel_init.h"
#include "game/bases/support_proc_destroy_and_partner_check.h"
#include "game/menu/list_entry_at_cursor.h"
#include "game/menu/node_list_insert.h"
#include "game/menu/pane_caption_from_id.h"
#include "game/menu/pane_children.h"
#include "game/menu/pane_find_child_alt.h"
#include "game/menu/roster_add_unit.h"
#include "game/unit/support_entries.h"
#include "game/unit/unit_bonus_stats.h"
#include "game/menu/pane_child_to_front.h"

extern "C" void fn_80181DF0(void* list, void** order);

extern "C" void* fn_8000E0E4(void*);
#include "game/alloc.h"

extern "C" void fn_80136F2C(void* out, void* count, void** first, void** last);

extern const u8 lbl_802789F0[];
struct PmfUnitBase {};
struct PmfUnit : PmfUnitBase {
    s32 test();
};
typedef s32 (PmfUnitBase::*BaseTest)();
typedef s32 (PmfUnit::*UnitTest)();

extern "C" {
extern u8 lbl_80278A0D[];
extern u8 fn_801812A0[];
extern u8 fn_801812CC[];
extern u8 fn_8013FE0C[];
extern u8 fn_80180F84[];
extern u8 fn_80180624[];
extern u8 fn_80180620[];
extern u8 fn_8018054C[];
extern u8 fn_80180084[];
extern u8 fn_8017FEF8[];
extern u8 fn_8017FE84[];
extern u8 fn_8017FD84[];
extern u8 fn_8017FC70[];
extern u8 fn_8017FC38[];
extern u8 fn_8017FC00[];
extern u8 fn_80181CA4[];
extern u8 fn_8013F038[];
extern u8 fn_8013F54C[];
extern u8 fn_8013F3D0[];
extern u8 fn_80181608[];
extern u8 fn_80181454[];
extern u8 fn_80181354[];
extern u8 fn_80181328[];
extern u8 fn_80181D44[];
extern u8 fn_80181C40[];
extern u8 fn_80181B9C[];
extern u8 fn_80181840[];
extern u8 fn_8018179C[];
extern "C" void fn_80180AC8(void* self);
extern "C" void fn_80180928(void* self);

u32 lbl_802955A8[62] = {
    0x00002003, (u32)lbl_80278A0D,
    0x00002004, (u32)fn_80180ED4,
    0x0000100A,
    0x0000200F, (u32)fn_801812A0,
    0x0000201A, (u32)fn_801812CC,
    0x00002005, (u32)fn_8013FE0C,
    0x00022103, 0x000000C8,
    0x00001001,
    0x0000200F, (u32)fn_80180F84,
    0x00021001,
    0x0000200F, (u32)fn_80180AC8,
    0x00031001,
    0x0000200F, (u32)fn_80180928,
    0x0000201A, (u32)fn_80180624,
    0x00041001,
    0x0000200F, (u32)fn_80180620,
    0x00051001,
    0x0000200F, (u32)fn_8018054C,
    0x0000201A, (u32)fn_80180084,
    0x00071001,
    0x0000200F, (u32)fn_8017FEF8,
    0x0000200F, (u32)fn_8017FE84,
    0x00032102, 0x000000C8,
    0x00001104,
    0x0000200F, (u32)fn_8017FD84,
    0x0000201A, (u32)fn_8017FC70,
    0x00022103, 0x000000C8,
    0x0003100C,
    0x00081001,
    0x0000200F, (u32)fn_8017FC38,
    0x00001104,
    0x0003100C,
    0x00091001,
    0x0000200F, (u32)fn_8017FC00,
    0x0003100C,
    0x000A1001,
    0x00001104,
    0x00032102, 0x000000C8,
    0x00001104,
    0x00000000,
};

static u32 s_deployReadyTestPmf[3] = { 0, 0xFFFFFFFF, (u32)fn_80181DD8 };
static u32 s_deployWaitingTestPmf[3] = { 0, 0xFFFFFFFF, (u32)fn_80181DD8 };

u32 __vt__11PartnerList[43] = {
    0, 0,
    (u32)fn_80181CA4, (u32)fn_8013F038, (u32)fn_8013F54C, (u32)fn_8013F3D0,
    (u32)fn_80181608, (u32)fn_80181454, (u32)fn_80181354, (u32)fn_80181328,
    (u32)fn_80181D44, (u32)fn_80181C40, (u32)fn_80181B9C, (u32)fn_80181840,
    (u32)fn_8018179C,
};

u32 lbl_80295764[3] = { 0, 0, (u32)fn_80180F24 };
}
extern Teams lbl_802CA264;

#pragma dont_inline off

struct SortCmp {
    void* sel;
    SortCmp() {}
    SortCmp& operator=(const SortCmp& o) {
        ((u32*)this)[0] = ((const u32*)&o)[0];
        return *this;
    }
};

static inline void paneCaptionIfPresent(void* pane, void* text) {
    if (pane != 0) {
        fn_801658DC(pane, text);
    }
}

#include "game/uiframe.h"
#include "game/version.h"
#include "game/record/partner_list_fields.h"
#include "game/record/deploy_roster_fields.h"
inline void* operator new(unsigned long, void* p) { return p; }

struct PartnerList : UiListFrame {
    void* unit;
    u8 cursorShown;
    s16 cursor, highlightX, highlightY;
    s16 rowHeight, sideMargin;
    s16 marginTop;
    UiChildList rows;
    u32 clipOrigin, clipSize;
    static void* operator new(unsigned long size) { return gameAlloc(size); }
    PartnerList(s16 x_, s16 y_, s16 w, s16 h, s16 st)
        : UiListFrame(x_, y_, w, h, st), unit(0), cursorShown(1), cursor(0), highlightX(-1), highlightY(-1), rowHeight(0x20),
          sideMargin(0x10), marginTop(0) {
        layout();
    }
    ~PartnerList();
    virtual void destroy(s32);
};

struct PartnerListBuild {
    UiListFrame frame;
    void* unit;
    u8 cursorShown;
    s16 cursor, highlightX, highlightY;
    s16 rowHeight, sideMargin;
    s16 marginTop;
    u32 rows[3];
    u32 clipOrigin, clipSize;
    PartnerListBuild(s16 x_, s16 y_, s16 w, s16 h, s16 st) : frame(x_, y_, w, h, st) {
        *(void**)this = __vt__11PartnerList;
        unit = 0;
        cursorShown = 1;
        cursor = 0;
        highlightX = -1;
        highlightY = -1;
        rowHeight = 0x20;
        sideMargin = 0x10;
        marginTop = 0;
        fn_80142060(rows);
        ((UiListFrame*)this)->layout();
    }
};

static inline void rowsClear(UiChildList* rows) {
    void* made;
    void* first;
    void* last;
    last = &rows->tail;
    first = rows->head;
    fn_80136F2C(&made, rows, &first, &last);
}

static inline void rowsInsertAtEnd(UiChildList* rows, void* const& x) {
    void* built;
    void* at;
    at = &rows->tail;
    fn_8013FCE0(&built, rows, &at, (void**)&x);
}

static inline void rowsPushBack(UiChildList* rows, void* const& x) {
    rowsInsertAtEnd(rows, x);
}

static inline void rowsSort(UiChildList* rows, const SortCmp& cmp) {
    SortCmp thirdA;
    SortCmp thirdB;
    SortCmp thirdC;
    thirdC = cmp;
    thirdB = thirdC;
    thirdA = thirdB;
    fn_80181DF0(rows, &thirdA.sel);
}

static inline void partnerListSetUnit(PartnerList* list, Unit* sel) {
    void* item;
    SortCmp keep;
    s32 i;

    if (list->unit != sel) {
        list->unit = sel;
        rowsClear(&list->rows);
        for (i = 0; (u8)i < (u8)fn_8003701C(sel); i++) {
            if (fn_80037004(sel, (u8)i) != 0) {
                item = fn_80037004(sel, (u8)i);
                rowsPushBack(&list->rows, item);
            }
        }
        keep.sel = sel;
        rowsSort(&list->rows, keep);
    }
}

extern "C" void fn_80180928(void* self) {
    PartnerList* list;
    void* roster;
    void* title;

    roster = fn_8013FF94(self, 0x81, 0);
    list = (PartnerList*)fn_8013FF94(self, 0x82, 0);
    ((CellPanelFields*)roster)->cursorShown = 1;
    list->cursorShown = 0;
    partnerListSetUnit(list, (Unit*)fn_8013AC54(roster));
    list->cursor = 0;
    list->highlightX = -1;
    list->highlightY = -1;
    title = fn_8013FF94(self, 0x80, 0);
    fn_801658DC(title, (u8*)lbl_802789F0 + BY_VERSION(0x16d, 0xDD));
    ((CaptionFrameFields*)title)->align = 1;
    fn_8013FF00((u8*)self, roster);
    paneCaptionIfPresent(fn_8013FF94(self, -0x1000, 0),
                fn_8000E0E4((u8*)lbl_802789F0 + BY_VERSION(0x183, 0xF3)));
}

static inline BaseTest deployReadyTest() {
    return *(BaseTest*)&s_deployReadyTestPmf;
}

static inline BaseTest deployWaitingTest() {
    return *(BaseTest*)&s_deployWaitingTestPmf;
}

static inline u8 unitPasses(void* unit, UnitTest test) {
    return (u8)(((PmfUnit*)unit)->*test)();
}

static inline void gatherUnits(void* list, void* head, UnitTest test) {
    Unit* node;
    for (node = (Unit*)head; node != 0; node = node->next) {
        if (unitPasses(node, test) != 0) {
            fn_8013B064(list, node);
        }
    }
}

#pragma opt_common_subs off
#pragma opt_loop_invariants off

extern "C" void fn_80180AC8(void* self) {
    SortCmp keep;
    void* item;
    void* last;
    void* first;
    void* made;
    SortCmp thirdC;
    SortCmp thirdB;
    SortCmp thirdA;
    void* at;
    void* built;
    void* list;
    void* roster;
    s32 i;
    void* sel;
    void* tail;
    u8 idx;

    roster = gameAlloc(0xd4);
    if (roster != 0) {
        roster = fn_80181D88(roster, 0x20, 0x6c, 0x120, 0x1f4);
    }
    ((DeployRosterFields*)roster)->frame.id = 0x81;
    gatherUnits(roster, (void*)lbl_802CA264.teams[0].first, deployReadyTest());
    gatherUnits(roster, (void*)lbl_802CA264.teams[5].first, deployWaitingTest());
    ((CellPanelFields*)roster)->rowFilter = (void*)fn_80180E2C;
    ((CellPanelFields*)roster)->filterOwner = 0;
    fn_801400F4(self, roster);
    list = gameAlloc(0x70);
    ::new (list) PartnerListBuild(0x140, 0x6c, 0xd8, 0x10a, 0x1f4);
    ((PartnerListFields*)list)->list.frame.id = 0x82;
    ((PartnerListFields*)list)->cursorShown = 0;
    sel = fn_8013AC54(roster);
    if (((PartnerListFields*)list)->unit != sel) {
        ((PartnerListFields*)list)->unit = sel;
        tail = (u8*)&((PartnerListFields*)list)->rowTail;
        last = tail;
        first = ((PartnerListFields*)list)->rowHead;
        fn_80136F2C(&made, (u8*)&((PartnerListFields*)list)->rowCount, &first, &last);
        for (i = 0; (u8)i < (u8)fn_8003701C((Unit*)sel); i++) {
            idx = (u8)i;
            if (fn_80037004((Unit*)sel, idx) != 0) {
                item = fn_80037004((Unit*)sel, idx);
                at = tail;
                fn_8013FCE0(&built, (u8*)&((PartnerListFields*)list)->rowCount, &at, &item);
            }
        }
        keep.sel = sel;
        thirdC = keep;
        thirdB = thirdC;
        thirdA = thirdB;
        fn_80181DF0((u8*)&((PartnerListFields*)list)->rowCount, &thirdA.sel);
    }
    ((PartnerListFields*)list)->list.frame.drawFlags = ((PartnerListFields*)list)->list.frame.drawFlags | 0x10;
    fn_801400F4(self, list);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset
