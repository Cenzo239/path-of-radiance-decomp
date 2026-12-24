#pragma force_active on
#include <dolphin/types.h>
#include "game/record/item_data.h"
#include "game/record/unit_list_node.h"
#include "game/record/unit_list_page_fields.h"
typedef struct ScrollArrow ScrollArrow;
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/team_record.h"
#include "game/system_data_record.h"
#include "game/map/opposite_tile_units_collect.h"
#include "game/map/unit_anim_has_motion.h"
#include "game/menu/help_list_cursor_draw_and_sort.h"
#include "game/menu/unit_list_screen_draw.h"
#include "game/model/sheet_load_and_release.h"
#include "game/script/deferred_node_create.h"
#include "game/system/data_file_load.h"
#include "game/text/text_node_init.h"
#include "game/text/text_node_string.h"
#include "game/ui/scroll_arrow_position_set.h"
#include "game/ui/scroll_arrow_init.h"
#include "game/ui/scroll_bar_draw.h"
#include "game/ui/scroll_node_dtor.h"
#include "game/ui/scroll_node_init.h"
#include "game/ui/scroll_bar_setters.h"
#include "game/unit/item_range.h"
#include "game/model/GActor.h"
#include "game/battle/battle_init_table_single.h"
#include "game/model/clip_open.h"
#include "game/script/node_system.h"
#include "game/system/resident_open_modes.h"
#include "game/ui/rect_node.h"
#include "game/version.h"

extern "C" void* fn_8000E0E4(void*);
extern const u32 lbl_8036A4E0;
extern const u32 lbl_8036A4E4;
extern void* lbl_80291258[];
extern void* lbl_8029127C[];
extern void* lbl_802912F4[];
extern void* lbl_80291318[];
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/record/unit_list_row.h"

extern const u8 lbl_80275AC0[];
extern u8 lbl_8029115C[];
extern u8 lbl_80291180[];
extern u8 lbl_802911A4[];
extern u8 lbl_802913BC[];
extern u8 lbl_802913E0[];
extern u8 lbl_80291404[];
extern Teams lbl_802CA264;
extern ActionData lbl_802EF4C8;
extern GameData lbl_80330708;
extern Battle lbl_80330EAC;
extern SystemData lbl_80331FB8;

#pragma dont_inline off

static inline char* unitListLanguageFile(u16 jp, u16 ge, u16 fr, u16 sp, u16 it, u16 en) {
    switch (lbl_80331FB8.language) {
    case 0:
        return (char*)((u8*)lbl_80275AC0 + jp);
    case 2:
        return (char*)((u8*)lbl_80275AC0 + ge);
    case 3:
        return (char*)((u8*)lbl_80275AC0 + fr);
    case 4:
        return (char*)((u8*)lbl_80275AC0 + sp);
    case 5:
        return (char*)((u8*)lbl_80275AC0 + it);
    case 1:
    default:
        return (char*)((u8*)lbl_80275AC0 + en);
    }
}

#define EA_MKREC(rp, node) {\
    rp[0] = (u32)(node);\
    u32* r = (u32*)(rp[1] = (u32)fn_80061870());\
    r[1] = (u32)((u8*)(node) + 0x1c);\
    r[0x11] = ((u32)fn_800639B4(fn_800506E0((node), 0)));\
    r[0] |= 0x50028400;\
    fn_8006140C(r);\
    (rp) += 9; }

static inline s32 unitListFindRow(UnitListNode* self, u32 unit) {
    s32 off;
    s32 i;
    i = 0;
    off = 0;

    for (; i < self->rowCount; i++) {
        u32 cur = *(u32*)(self->rows + off);
        if (cur == unit) {
            return i;
        }
        off += 0x24;
    }
    return -1;
}

struct PanePos {
    s16 x;
    s16 y;
};

static inline void unitListSelectUnit(UnitListNode* self, u32 unit) {
    s32 sel;
    if (unit == 0) {
        sel = -1;
    } else {
        sel = unitListFindRow(self, unit);
    }
    if (sel >= 0) {
        s16 sc;
        self->row = (u8)sel;
        sc = self->scrollY;
        if (sel - (sc / 32) >= 8) {
            if (sel == self->rowCount - 1) {
                self->scrollY = (s16)((sel - 8) * 0x20);
            } else {
                self->scrollY = (s16)((sel - 7) * 0x20);
            }
        }
    }
}

extern "C" void fn_8012DFA8(void* unit) {
    UnitListNode* self = (UnitListNode*)unit;
    void* node;
    void** held;
    u32* pv;
    u32* rp;
    s32 i;
    UnitListPageFields* t;
    s32 j;
    self->pageCount = 0;
    self->row = 0;
    self->page = 0;
    self->scrollX = 0;
    self->scrollY = 0;
    self->frameCounter = 0;
    self->scrollStep = 8;
    self->sortColumn = 0;
    self->column = 0;
    self->sortDirection = 1;
    fn_8005C84C((u8*)lbl_80275AC0 + 0xc7);
    self->sheet = fn_8006D948((u8*)lbl_80275AC0 + 0x194);
    self->dataFile = fn_8003FCCC((u8*)lbl_80275AC0 + 0x1a8);
    fn_80109180((u8*)lbl_80275AC0 + 0xba, unit);

    self->rowCount = 0;
    switch (self->listMode) {
    case 1:
        node = (void*)lbl_802CA264.teams[0].first;
        while (node != 0) {
            node = (void*)((Unit*)node)->next;
            self->rowCount += 1;
        }
        break;
    case 2:
        node = (void*)lbl_802CA264.teams[5].first;
        while (node != 0) {
            node = (void*)((Unit*)node)->next;
            self->rowCount += 1;
        }
        break;
    case 3:
        node = (void*)lbl_802CA264.teams[0].first;
        while (node != 0) {
            node = (void*)((Unit*)node)->next;
            self->rowCount += 1;
        }
        node = (void*)lbl_802CA264.teams[5].first;
        while (node != 0) {
            node = (void*)((Unit*)node)->next;
            self->rowCount += 1;
        }
        break;
    default:
        node = (void*)lbl_802CA264.teams[self->team].first;
        while (node != 0) {
            u32 fl = ((Unit*)node)->flags;
            node = (void*)((Unit*)node)->next;
            if ((fl & 8) == 0 && (fl & 0x10) == 0) {
                self->rowCount += 1;
            }
        }
        break;
    }
    if (self->rowCount == 0) {
        fn_8000C070((u8*)unit, 0);
        return;
    }
    self->rows = (u8*)gameAllocArray(self->rowCount * 0x24);
    rp = (u32*)self->rows;
    switch (self->listMode) {
    case 1: {
        void* n2;
        for (void* node = (void*)lbl_802CA264.teams[0].first; node != 0;) {
            n2 = (void*)((Unit*)node)->next;
            if ((((Unit*)node)->flags & 0x10000dc) == 0) {
                EA_MKREC(rp, node);
            }
            node = n2;
        }
        for (void* node = (void*)lbl_802CA264.teams[0].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            if ((((Unit*)node)->flags & 0x10000dc) != 0) {
                EA_MKREC(rp, node);
            }
            node = n2;
        }
        break;
    }
    case 2:
        for (void* node = (void*)lbl_802CA264.teams[5].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            if ((((Unit*)node)->flags & 0x400000) != 0) {
                EA_MKREC(rp, node);
            }
            node = n2;
        }
        for (void* node = (void*)lbl_802CA264.teams[5].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            if ((((Unit*)node)->flags & 0x400000) == 0) {
                EA_MKREC(rp, node);
            }
            node = n2;
        }
        break;
    case 3:
        for (void* node = (void*)lbl_802CA264.teams[0].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            EA_MKREC(rp, node);
            node = n2;
        }
        for (void* node = (void*)lbl_802CA264.teams[5].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            EA_MKREC(rp, node);
            node = n2;
        }
        break;
    default:
        for (void* node = (void*)lbl_802CA264.teams[self->team].first; node != 0;) {
            void* n2 = (void*)((Unit*)node)->next;
            if ((((Unit*)node)->flags & 8) == 0 && (((Unit*)node)->flags & 0x10) == 0) {
                EA_MKREC(rp, node);
            }
            node = n2;
        }
        break;
    }
    {
        pv = (u32*)self->rows;
        held = (void**)((u8*)&lbl_80330EAC.sides[0].activeSlot);
        for (i = 0; i < (s32)self->rowCount; i++, pv += 9) {
            fn_801A7218((Battle*)((u8*)&lbl_80330EAC), (void*)pv[0], -1);
            pv[3] = 0;
            pv[4] = 0;
            fn_800C1F1C((void*)pv[0], pv + 3);
            if (held != 0 && *held != 0) {
                pv[2] = (u32)*held;
                ((UnitListRow*)pv)->itemKind = (*held != 0) ? ((ItemData*)*held)->minRange : 0;
                ((UnitListRow*)pv)->range = (*held != 0) ? fn_8001DDBC(*held) : 0;
                ((UnitListRow*)pv)->attack = (u8)lbl_80330EAC.sides[0].attack;
                ((UnitListRow*)pv)->hit = (u8)lbl_80330EAC.sides[0].hit;
                ((UnitListRow*)pv)->avoid = (u8)lbl_80330EAC.sides[0].avoid;
                ((UnitListRow*)pv)->critical = (u8)lbl_80330EAC.sides[0].critical;
                ((UnitListRow*)pv)->critEvade = (u8)lbl_80330EAC.sides[0].critEvade;
            } else {
                pv[2] = 0;
                ((UnitListRow*)pv)->itemKind = 0;
                ((UnitListRow*)pv)->range = 0;
                ((UnitListRow*)pv)->attack = 0;
                ((UnitListRow*)pv)->hit = 0;
                ((UnitListRow*)pv)->avoid = (u8)lbl_80330EAC.sides[0].avoid;
                ((UnitListRow*)pv)->critical = 0;
                ((UnitListRow*)pv)->critEvade = (u8)lbl_80330EAC.sides[0].critEvade;
            }
        }
    }
    if (self->listMode == 4) {
        self->slideFrame = 1;
        self->pages = gameAllocArray(4);
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_802913E0;
            t->bannerIndex = 8;
            t->columnCount = 3;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0xf8;
            t->columnX[2] = 0x189;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[0] = t;
        self->sortColumn = 0;
        self->page = 0;
    } else {
        self->slideFrame = 8;
        self->pages = gameAllocArray(0x20);
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_802913BC;
            t->bannerIndex = 0;
            t->columnCount = 6;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0xf8;
            t->columnX[2] = 0x189;
            t->columnX[3] = 0x1b1;
            t->columnX[4] = 0x1d9;
            t->columnX[5] = 0x1f7;
            t->columns = t->columnCount;
            j = 0;
            u8* q = (u8*)t;
            for (; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[0] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_80291318;
            t->bannerIndex = 1;
            t->columnCount = 8;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x10c;
            t->columnX[2] = 0x134;
            t->columnX[3] = 0x15c;
            t->columnX[4] = 0x184;
            t->columnX[5] = 0x1ac;
            t->columnX[6] = 0x1d4;
            t->columnX[7] = 0x1fc;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[1] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_802912F4;
            t->bannerIndex = 2;
            t->columnCount = 5;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x102;
            t->columnX[2] = 0x189;
            t->columnX[3] = 0x1bb;
            t->columnX[4] = 0x1ed;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[2] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_8029127C;
            t->bannerIndex = 3;
            t->columnCount = 7;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x10c;
            t->columnX[2] = 0x13e;
            t->columnX[3] = 0x166;
            t->columnX[4] = 0x198;
            t->columnX[5] = 0x1ca;
            t->columnX[6] = 0x1fc;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[3] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_80291258;
            t->bannerIndex = 4;
            t->columnCount = 3;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x102;
            t->columnX[2] = 0x184;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[4] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_802911A4;
            t->bannerIndex = 5;
            t->columnCount = 9;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x10f;
            t->columnX[2] = 0x131;
            t->columnX[3] = 0x153;
            t->columnX[4] = 0x175;
            t->columnX[5] = 0x197;
            t->columnX[6] = 0x1b9;
            t->columnX[7] = 0x1db;
            t->columnX[8] = 0x1fd;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[5] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_80291180;
            t->bannerIndex = 6;
            t->columnCount = 3;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x102;
            t->columnX[2] = 0x198;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
            t->columns = 2;
        }
        ((void**)self->pages)[6] = t;
        t = (UnitListPageFields*)gameAlloc(0x50);
        if (t != 0) {
            t->vtable = (void*)lbl_80291404;
            t->vtable = (void*)lbl_8029115C;
            t->bannerIndex = 7;
            t->columnCount = 2;
            t->columnX[0] = 0x70;
            t->columnX[1] = 0x102;
            t->columns = t->columnCount;
            u8* q = (u8*)t;
            for (j = 0; j < (s32)t->columns; j++, q += 2) {
                ((UnitListPageFields*)q)->headerX[0] = ((UnitListPageFields*)q)->columnX[0];
            }
        }
        ((void**)self->pages)[7] = t;
        {
            u8 flags = lbl_80330708.unitListFlags;
            self->sortColumn = flags & 0x7f;
            if ((flags & 0x80) != 0) {
                self->sortDirection = -1;
            }
            self->page = lbl_80330708.unitListPage;
        }
    }
    self->scrollX = self->page * 0x120;
    {
        s32 mode = self->listMode;
        if (mode >= 3 || mode < 1) {
            fn_801305F8(unit);
        }
    }
    unitListSelectUnit(self, lbl_80330708.listUnit);
    {
        PanePos size = *(const PanePos*)&lbl_8036A4E4;
        PanePos pos = *(const PanePos*)&lbl_8036A4E0;
        pos.y = self->row * 0x20 + 0x60 - self->scrollY;
        self->highlightX = pos.x;
        self->highlightY = pos.y;
        self->highlightW = size.x;
        self->highlightH = size.y;
    }
    {
        void* o = gameAlloc(0x58);
        if (o != 0) o = fn_80057A64((ScrollArrow*)o, 1);
        self->arrowUp = o;
        fn_80057E98((ScrollArrow*)(self->arrowUp), 0x32, 0x4c);
        o = gameAlloc(0x58);
        if (o != 0) o = fn_80057A64((ScrollArrow*)o, 2);
        self->arrowDown = o;
        fn_80057E98((ScrollArrow*)(self->arrowDown), 0x230, 0x4c);
        o = gameAlloc(0x30);
        if (o != 0) o = fn_80057998((ScrollNodeFields*)o);
        self->scrollNode = o;
        fn_800578A8((ScrollNodeFields*)(self->scrollNode), 0x22a, 0x60, 0x118);
        fn_80057898((ScrollNodeFields*)(self->scrollNode), self->rowCount << 5);
        fn_80057880(self->scrollNode, 0x120);
        fn_80057860((ScrollNodeFields*)(self->scrollNode), self->scrollY);
        fn_800578A0((ScrollNodeFields*)(self->scrollNode), 300.0f);
        fn_800576D4(self->scrollNode, 1);
        o = gameAlloc(0x18);
        if (o != 0) o = fn_80056A60(o);
        self->titleText = o;
    }
    if (self->row < 0) {
        switch (self->listMode) {
        case 1:
        case 2:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xa6, 0x5a)));
            break;
        case 4:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xb7, 0x6b)));
            break;
        case 3:
        default:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xc7, 0x7b)));
            break;
        }
    } else {
        switch (self->listMode) {
        case 1:
        case 2:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xd6, 0x8a)));
            break;
        case 4:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xe7, 0x9b)));
            break;
        case 3:
        default:
            fn_80056AE0(self->titleText, fn_8000E0E4((u8*)lbl_80275AC0 + BY_VERSION(0xf7, 0xab)));
            break;
        }
    }
    self->drawNode = fn_80059208(fn_8012F360, unit);
    lbl_802EF4C8.kind = 0x80;
}
