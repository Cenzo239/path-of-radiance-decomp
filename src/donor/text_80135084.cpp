#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/unit_list_window_fields.h"
#include "game/record/entry_page_fields.h"
#include "game/record/scroll_bar_fields.h"
#include "game/record/corner_ornament_fields.h"
#include "game/record/ui_frame_fields.h"
#include "game/record/list_pane.h"
#include "game/record/list_item_node.h"
typedef struct CellPanelFields CellPanelFields;
typedef struct ListPane ListPane;
#include "game/bases/skill_list_anim_step3.h"
#include "game/menu/pane_add_row.h"
#include "game/menu/pane_remove_row.h"
#include "game/menu/set_scissor_box.h"
#include "game/menu/two_list_pane.h"
#include "game/render/Prim2D_quad_corners.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/Prim2D_text_offset.h"
#include "game/system/str_append_fill.h"
#include "game/system/str_data.h"
#include "game/system/str_reserve.h"
#include "game/text/character_step_over.h"
#include "game/text/int_format_render.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/press_a_arrow.h"
#include "game/ui/sprite_blit.h"
#include "sdk/msl/msl_c/abort_exit.h"

#pragma push
#pragma force_active off
static const char* lbl_80279900[] = { "なし", "プレイヤー", "ＣＰ" };
static const char* s_rankLetters[] = { "-", "C", "B", "A" };
#pragma pop
#include "game/list.h"
#include "game/uiframe.h"
#include "game/listnode.h"

extern "C" void fn_80136F2C(ListIter* out, s32* count, const ListIter& first, const ListIter& last);

static inline void nodeListSpanDtor(u8* list) {
    if (list != 0) {
        void* out;
        void* first;
        void* last;
        ListItemNode* head = (ListItemNode*)(list + 4);
        last = (u8*)head;
        first = head->next;
        fn_80136F2C((ListIter*)&out, (s32*)list, *(ListIter*)&first, *(ListIter*)&last);
    }
}

static inline void nodeListBaseDtor(u8* list) {
    if (list != 0) nodeListSpanDtor(list);
}

static inline void nodeListDtor(u8* list) {
    if (list != 0) nodeListBaseDtor(list);
}

struct EntryPageView {
    virtual void destroy(s32);
    virtual void findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void layout();
    virtual void drawRow(s32, s32, void*);
    virtual s16 windowBorderDraw();
};

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct RowBind {
    RowFn1 f;
    void* a;
};

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memset(void*, s32, u32);

extern "C" void* fn_8013692C(void*, s32, s32, s32, s32, s32);
extern "C" void* __ct__11ScrollStripFiiiiii(void* r3, void* r4, s32 r5, s32 r6, s32 r7,
                             s32 r8, s32 r9);
extern "C" void* fn_8013F2A4(void* pane, s16 del);
extern "C" ScreenPoint* fn_8013F748(void* self, ScreenPoint* result, ScreenPoint* offset);
extern "C" void* fn_80140830(void*, void*, ScreenPoint*, RowFn1, RowFnPt, u8);
extern "C" s32 fn_801475FC(void* cueName, s32 level);

extern "C" void fn_80007668(void*);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B98(void);
extern "C" void fn_80009BC0(void*, void*);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_8000A174(s32, u16);
extern "C" void fn_8001019C(s16, s16, u8, const char*, ...);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" void fn_8008AB7C(s32, s32, s32, s32, s32, s32, u8);
#include "game/alloc.h"
#include "game/class/unit_list_window.h"
#include "game/unit_record.h"
#include "game/record/skill_record.h"
#include "game/record/str_rec.h"
#include "game/record/scroll_strip_fields.h"
#include "game/record/pad_record.h"
extern "C" void fn_800C9A60(void*, s16);
extern "C" void* fn_801057BC(void*);
extern "C" s32 fn_8010586C(void*);
extern "C" u32 fn_80105BC0(s32, u32);
extern "C" void* fn_8018D900(u8);
extern "C" void fn_80232058(void*, void*, ...);

extern f32 lbl_80367098[];
extern u32 lbl_80367110;
extern u32 lbl_80367240;

extern u8 __files[];
extern u8 __vt__8UiObject[];
extern u8 lbl_80291848[];
extern u8 lbl_80291854[];
extern u8 lbl_80291860[];
extern u8 __vt__9EntryPage[];
extern u8 __vt__14UnitListWindow[];
extern u8 __vt__8StripCap[];
extern u8 __vt__20UnitListCornerWindow[];
extern u8 lbl_802921B0[];
extern u8 __vt__7UiFrame[];
extern u8 __vt__14CornerOrnament[];
extern u8 lbl_802F0350[];

#pragma dont_inline off

struct StripCap : CornerOrnament {
    StripCap(s32 k) : CornerOrnament(k) { kickNudge = 0; }
    ~StripCap();
    virtual void destroy();
    virtual void release();
    virtual s32 textureIndex();
    virtual s32 frameWidth();
    virtual s32 frameHeight();
    virtual s32 width();
    virtual s32 height();
    virtual s32 slot28();
    virtual void updateShake(s32);
};

struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    ~GameString() { fn_800C9A60(this, -1); }
};

static inline s16 pageTextX(EntryPageFields* page) { s16 v = page->textX; return v; }

static inline void* pageText(EntryPageFields* page) { return page->entry; }
#pragma opt_common_subs off
#pragma push
#pragma opt_loop_invariants off

extern "C" void fn_80135084(void* entryPage, void* drawArg) {
    s16 y;
    u8* at;
    void* text;
    u8* stop;
    s16 x;
    s32 lift;
    s32 spanX;
    s32 spanY;
    s32 c;
    u8 done;
    text = pageText((EntryPageFields*)entryPage);
    ((EntryPageView*)entryPage)->windowBorderDraw();
    ((EntryPageView*)entryPage)->setCentredTransform(drawArg);
    spanY = ((EntryPageFields*)entryPage)->frame.innerBottom - ((EntryPageFields*)entryPage)->frame.innerTop;
    spanX = ((EntryPageFields*)entryPage)->frame.innerRight - ((EntryPageFields*)entryPage)->frame.innerLeft;
    ((EntryPageFields*)entryPage)->clipX = 0;
    ((EntryPageFields*)entryPage)->clipY = 0;
    ((EntryPageFields*)entryPage)->clipW = spanX;
    ((EntryPageFields*)entryPage)->clipH = spanY;
    fn_8013F748(entryPage, (ScreenPoint*)((u32)entryPage + 0x44), (ScreenPoint*)((u32)entryPage + 0x44));
    fn_8013F748(entryPage, (ScreenPoint*)((u32)entryPage + 0x48), (ScreenPoint*)((u32)entryPage + 0x48));
    fn_8000A258();
    fn_80009BC0(fn_8013F920, (u8*)entryPage + 0x44);
    fn_80009C0C((-1.0f));
    fn_8000A174(0, (s16) (((EntryPageFields*)entryPage)->frame.drawFlags | 3));
    fn_8000A248();
    x = pageTextX((EntryPageFields*)entryPage);
    y = ((EntryPageFields*)entryPage)->textY;
    ((EntryPageView*)entryPage)->drawRow(x, y, text);
    fn_8000A258();
    fn_8000A174(0, (u16)(((EntryPageFields*)entryPage)->frame.drawFlags | 3));
    fn_8000A248();
    lift = (s16)((0x1a - fn_800102BC(-1, 1.0f)) >> 1);
    y = (s16)(lift + fn_800102BC(-1, 1.0f) * 2 + y);
    at = (u8*)fn_801057BC(text);
    for (;; at++) {
        GameString line;

        done = 0;
        while ((u8)done == 0) {
            switch ((s32)(s8)*at) {
            case 0xa:
            case 0:
                fn_800C9874(&line, 1, 0);
                done = 1;
                break;
            default:
                stop = (u8*)fn_80104970(at);
                while (at != stop) {
                    fn_800C9874(&line, 1, (s8)*at);
                    at++;
                }
                break;
            }
        }
        fn_8001019C(x, y, 1, "#E%s", (s32)fn_800C93EC(&line));
        c = *at;
        if ((s8)c == 0xa) {
            y += 0x1a;
            continue;
        } else if ((s8)c == 0) {
            break;
        }
    }
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
}
extern "C" void fn_80135084(void* entryPage, void* drawArg);
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_801352F0(void* frame, void* drawArg) {
    s16* self = (s16*)frame;
    ((UiFrame*)frame)->setTransform(drawArg);
    fn_80154A74(0, 0, (s16)(self[7] - self[5]), (s16)(self[8] - self[6]), 0xb3, 0x10);
}

extern "C" void fn_8013535C(EntryPageFields* entryPage, s32 drawX, s32 drawY, SkillRecord* skill) {
    s16 row;
    s16 col;
    s32 lift;
    u32 tint;
    fn_8000A258();
    fn_8000A174(0, (u16)(entryPage->frame.drawFlags | 3));
    fn_8000A248();
    lift = (s16)((0x1a - fn_800102BC(-1, 1.0f)) >> 1);
    row = drawX;
    col = drawY;
    fn_8001019C((s16)(row + 0x20), (s16)(col + lift), 1,
                "#E%s", fn_8010586C(skill));
    fn_80007898(6);
    tint = *(u32*)fn_8018D900(1);
    fn_80007668(&tint);
    fn_80007220(1, 2.0f);
    fn_80006B18(row
                      + (s16)(entryPage->frame.innerRight - entryPage->frame.innerLeft)
                      - (entryPage->textX << 1),
                col + lift, 0, 0, skill->cost);
    fn_80007884();
    fn_8005AC24(lbl_802F0350, row, col, skill->icon);
}

extern "C" void fn_8013547C(void* unitListWindow, void* drawArg) {
    s16* self = (s16*)unitListWindow;
    ((UnitListWindow*)unitListWindow)->setTransform(drawArg);
    fn_80154BE4(0, 0, (s16)(self[7] - self[5]), (s16)(self[8] - self[6]), 0xb3, 0x10);
}
#pragma dont_inline off

static inline u8 unitClassCap(Unit* unit) {
    return unit->job[0x40];
}

extern "C" void fn_801354E8(UnitListWindowFields* unitListWindow, s16 drawX, s16 drawY, s32 ignored, SkillRecord* skill, u8 highlight) {
    s16 row;
    s16 col;
    u8 lit;
    s16 lift;
    u8 need;
    u8 room;
    u8 show;
    void* party;
    u32 tint;
    lit = ((u8)highlight != 0) ? 1 : 0;
    fn_8000A258();
    fn_8000A174(0, (u16)(unitListWindow->list.frame.drawFlags | 3));
    fn_8000A248();
    lift = (0x20 - fn_800102BC(-1, 1.0f)) >> 1;
    row = drawX;
    col = drawY;
    fn_8001019C(row + 0x20, col + lift, lit,
                "#E%s", fn_8010586C(skill));
    party = unitListWindow->party;
    show = lit;
    if (highlight) {
        room = unitClassCap((Unit*)party);
        need = skill->cost;
        if (need > room - (u16)fn_8017C3C8((Unit*)party)) {
            show = 0;
        }
    }
    fn_80007898(6);
    tint = *(u32*)fn_8018D900(show);
    fn_80007668(&tint);
    fn_80007220(1, 2.0f);
    fn_80006B18(row
                       + (s16)((s16)(unitListWindow->list.frame.innerRight
                                     - unitListWindow->list.frame.innerLeft)
                               / unitListWindow->columns)
                       - (unitListWindow->originX << 1) - 0x18,
                col + lift, 0, 0, skill->cost);
    fn_80007884();
    fn_8005AC24(lbl_802F0350, row, col, skill->icon);
}

#pragma dont_inline on

extern "C" s32 fn_80135664(void* unitListWindow, SkillRecord* skill) {
    u8* self = (u8*)unitListWindow;
    u8 (*fp)(void*, u32) = *(u8 (**)(void*, u32))&((UnitListWindowFields*)self)->filter;
    if (fp != 0) {
        return ((u8)fp(skill, ((UnitListWindowFields*)self)->filterContext) != 0) ? 1 : 0;
    }
    return ((u8)fn_80105BC0((u32)((UnitListWindowFields*)self)->party + 0x1bc, skill->index) == 0) ? 1 : 0;
}

extern "C" void fn_801356D0(void* unitListWindow, void* arg) {
    RowBind bind;
    RowBind call;
    void* it;
    u8* head;
    ((UnitListWindow*)unitListWindow)->moveCursor(arg);
    head = (u8*)unitListWindow + 0x40;
    bind.f = *(RowFn1*)lbl_80291860;
    bind.a = arg;
    call = bind;
    for (it = ((ListItemNode*)head)->next; it != head; it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
}
#pragma dont_inline off

struct CursorPane {
    u8 pad[0x4e];
    s16 index;
};

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" void fn_8013577C(void* unitListWindow) {
    UnitListWindowFields* p;
    s32 other;
    s32 perRow;
    s32 total;
    s32 held;
    s32 edge;
    s32 back;
    PadRecord* pad;
    s32 wide;
    u32 flags;
    s32 pressed;
    s16 rows;
    s16 col;
    s16 row;
    s32 last;
    s32 lastRow;
    s32 line;
    s32 slack;
    u8 busy;
    s32 was;
    s16 view;
    p = (UnitListWindowFields*)unitListWindow;
    view = ((UnitListWindow*)unitListWindow)->rowCount();
    perRow = (s16)p->columns;
    back = perRow - 1;
    total = (s16)p->rowCount;
    rows = (total + back) / perRow;
    if ((s16)view > rows) {
        view = rows;
    }
    row = ((CursorPane*)p)->index / perRow;
    col = ((CursorPane*)p)->index % perRow;
    flags = lbl_80367110;
    busy = (flags & 0x10) && !(flags & 0x20);
    if (!busy) {
        was = ((s16*)p)[0x27];
        pad = (PadRecord*)(*(u8**)&lbl_80367240);
        pressed = *(s32*)&pad->buttons;
        held = *(s32*)&pad->prevButtons;
        other = *(s32*)&pad->slowRepeat;
        edge = pressed & (held ^ pressed);
        if ((s16)perRow > 1) {
            wide = total - row * perRow;
            if (wide > perRow) {
                wide = (s16)perRow;
            }
            if ((other & 0x1000001) != 0) {
                if ((s16)col > 0) {
                    p->cursor -= 1;
                } else if (other == edge) {
                    p->cursor = wide - 1 + p->cursor;
                }
            } else if ((other & 0x2000002) != 0) {
                if (col < wide - 1) {
                    p->cursor += 1;
                } else if (other == edge) {
                    p->cursor -= (wide - 1);
                }
            }
        }
        if ((s16)(s32)p->scrollOffset == 0) {
            if ((other & 0x8000008) != 0) {
                if ((s16)row == 0) {
                    if (other == edge) {
                        last = total - 1;
                        p->cursor =
                            p->cursor + (rows - 1) * perRow;
                        slack = rows - (s16)view;
                        p->topRow = (slack > 0) ? slack : 0;
                        if (p->cursor > last) {
                            p->cursor = last;
                        }
                    }
                } else {
                    p->cursor -= perRow;
                    if (p->cursor > back) {
                        line = (s16)(p->cursor / perRow);
                        if (line - p->topRow == 0) {
                            p->topRow -= 1;
                            p->scrollOffset = (-32.0f);
                        }
                    }
                }
                if (was != p->cursor) {
                    p->upArrow.offsetY = 1;
                    p->upArrow.kickNudge = 1;
                }
            } else if ((other & 0x4000004) != 0) {
                lastRow = rows - 1;
                if (row == lastRow) {
                    if (other == edge) {
                        p->cursor =
                            p->cursor - (rows - 1) * perRow;
                        p->topRow = 0;
                    }
                } else {
                    last = total - 1;
                    p->cursor += perRow;
                    if (p->cursor > last) {
                        p->cursor = last;
                    }
                    line = (s16)(p->cursor / perRow);
                    if (line < lastRow) {
                        if ((s16)view - 1 == line - p->topRow) {
                            p->topRow += 1;
                            p->scrollOffset = 32.0f;
                        }
                    }
                }
                if (was != p->cursor) {
                    p->downArrow.offsetY = 1;
                    p->downArrow.kickNudge = 1;
                }
            }
        }
        if (was != p->cursor) {
            fn_801475FC((void*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
        }
    }
    fn_8013ED84(p->scrollBar,
                (s16)((p->topRow << 5) - (s32)p->scrollOffset));
}
#pragma pop

static inline u8 paneIdle(ListPane* pane) {
    u8 idle = 0;
    if (pane->node.activeChildren == 0) {
        if (pane->node.suspends == 0) {
            idle = 1;
        }
    }
    return idle;
}

static inline u8 paneFocusIs(ListPane* listPane, void* who) {
    u8 hot = 0;
    void* owner;

    if (paneIdle((ListPane*)((ListPane*)((ListPane*)(listPane)))) != 0) {
        if ((void*)listPane->childCount != 0) {
            owner = ((ListItemNode*)listPane->childTail)->item;
        } else {
            owner = 0;
        }
        if (owner == who) {
            hot = 1;
        }
    }
    return hot;
}

static inline s16 gridOriginX(UnitListWindowFields* p) {
    return p->originX;
}

static inline s16 gridOriginY(UnitListWindowFields* p) {
    return p->originY;
}

extern "C" void fn_80135AC0(void* unitListWindow, ListPane* listPane) {
    RowBind bind;
    RowBind call;
    u8* head;
    void* it;
    u8 mine;
    s32 perRow;
    s16 rowH;
    s16 wantCol;
    s16 wantRow;
    s32 curCol;
    ((UiFrame*)unitListWindow)->setCentredTransform(listPane);
    perRow = ((UnitListWindowFields*)unitListWindow)->columns;
    curCol = ((UnitListWindowFields*)unitListWindow)->cursorX;
    rowH = (s16)(((UnitListWindowFields*)unitListWindow)->list.frame.innerRight - ((UnitListWindowFields*)unitListWindow)->list.frame.innerLeft) / perRow;
    wantCol = (s16)((s16)(*(s16*)((u8*)unitListWindow + 0x4e) % perRow) * rowH
                    + gridOriginX((UnitListWindowFields*)unitListWindow));
    wantRow = (s16)(((s16)((s16)(((CursorPane*)unitListWindow)->index / perRow) - ((UnitListWindowFields*)unitListWindow)->topRow) << 5)
                    + gridOriginY((UnitListWindowFields*)((const CellPanelFields*)unitListWindow)));
    if (!((s16)curCol >= 0 && ((UnitListWindowFields*)unitListWindow)->cursorY >= 0)) {
        ((UnitListWindowFields*)unitListWindow)->cursorX = wantCol;
        ((UnitListWindowFields*)unitListWindow)->cursorY = wantRow;
    } else {
        ((UnitListWindowFields*)unitListWindow)->cursorX = (curCol + wantCol + 1) >> 1;
        ((UnitListWindowFields*)unitListWindow)->cursorY = (((UnitListWindowFields*)unitListWindow)->cursorY + wantRow + 1) >> 1;
    }
    if (((UnitListWindowFields*)unitListWindow)->cursorShown != 0 && ((UnitListWindowFields*)unitListWindow)->rowCount != 0) {
        mine = paneFocusIs(listPane, unitListWindow);
        fn_8000A258();
        fn_80009C0C((-2.0f));
        fn_8000A248();
        fn_8008BF68(((UnitListWindowFields*)unitListWindow)->cursorX,
                        ((UnitListWindowFields*)unitListWindow)->cursorY
                            + (s16)((0x20 - fn_800102BC(-1, 1.0f)) >> 1),
                        mine);
        fn_8000A258();
        fn_80009C0C(3.0f);
        fn_8000A248();
        fn_8008AB7C((rowH >> 1) + (wantCol - ((UnitListWindowFields*)unitListWindow)->originX),
                    wantRow + 0x10, rowH, 0x18, 0x19, 0x4c, mine);
    }
    bind.f = *(RowFn1*)lbl_80291854;
    bind.a = listPane;
    call = bind;
    head = (u8*)unitListWindow + 0x40;
    for (it = ((UnitListWindowFields*)unitListWindow)->list.childHead; it != head;
         it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
}

static inline void scrollBarSet(u8* bar, s16 total, s16 shown, s16 at) {
    ((ScrollBarFields*)bar)->total = total;
    ((ScrollBarFields*)bar)->shown = shown;
    ((ScrollBarFields*)bar)->at = at;
}

#pragma push
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void fn_80135CE8(void* unitListWindow, void* drawArg) {
    RowBind bind;
    RowBind call;
    u8* p;
    s32 spanX;
    s32 spanY;
    s16 view;
    s16 perRow;
    s32 off;
    s16 cellW;
    ListItemNode* node;
    s16 i;
    s32 rowY;
    s32 col;
    s32 y;
    s16 shift;
    void* it;
    u8* head;
    s32 top;
    s32 n;
    s32 last;
    s16 first;
    s16 band;
    s16 x;
    s16 rows;
    s16 end;
    s16 step;
    s16 k;
    s16 sign;
    p = (u8*)unitListWindow;
    ((UnitListWindow*)unitListWindow)->drawBorder();
    ((UnitListWindow*)unitListWindow)->setCentredTransform(drawArg);
    spanY = ((UiFrameFields*)p)->innerBottom - ((UiFrameFields*)p)->innerTop;
    spanX = ((UiFrameFields*)p)->innerRight - ((UiFrameFields*)p)->innerLeft;
    ((UnitListWindowFields*)p)->clipLeft = 0;
    ((UnitListWindowFields*)p)->clipTop = 0;
    ((UnitListWindowFields*)p)->clipRight = spanX;
    ((UnitListWindowFields*)p)->clipBottom = spanY;
    fn_8013F748(unitListWindow, (ScreenPoint*)((u32)p + 0x60), (ScreenPoint*)((u32)p + 0x60));
    fn_8013F748(unitListWindow, (ScreenPoint*)((u32)p + 0x64), (ScreenPoint*)((u32)p + 0x64));
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_80009BC0(fn_8013F920, p + 0x60);
    fn_8000A248();
    perRow = ((UnitListWindowFields*)p)->columns + 0;
    view = ((UnitListWindow*)unitListWindow)->rowCount();
    first = (s16)(((UnitListWindowFields*)p)->columns * ((UnitListWindowFields*)p)->topRow);
    cellW = (s16)((s16)(((UiFrameFields*)p)->innerRight - ((UiFrameFields*)p)->innerLeft)
                  / ((UnitListWindowFields*)p)->columns);
    off = (s32)*(const f32*)(p + 0x58);
    if (*(const f32*)(p + 0x58) < 0.0f) {
        if ((((UnitListWindowFields*)p)->scrollOffset += 8.0f) >= -lbl_80367098[0]) {
            ((UnitListWindowFields*)p)->scrollOffset = 0.0f;
        }
    } else if (*(const f32*)(p + 0x58) > 0.0f) {
        if ((((UnitListWindowFields*)p)->scrollOffset -= 8.0f) <= lbl_80367098[0]) {
            ((UnitListWindowFields*)p)->scrollOffset = 0.0f;
        }
    }
    if ((s16)off < 0) {
        sign = -1;
    } else {
        sign = ((s16)off > 0);
    }
    if ((s16)sign > 0) {
        if (first - (s16)perRow >= 0) {
            first -= perRow;
        }
    }
    node = (ListItemNode*)(((UnitListWindowFields*)p)->rowHead);
    i = first;
    if ((s16)i >= 0) {
        while ((s16)i > 0) {
            node = (ListItemNode*)(node->next);
            i--;
        }
    } else {
        while ((s16)i < 0) {
            node = (ListItemNode*)(*(void**)node);
            i++;
        }
    }
    band = -((s16)sign > 0);
    end = (s16)sign < 0 ? view + 1 : view;
    shift = off;
    y = shift + (band << 5);
    while ((s16)band < end) {
        rowY = ((UnitListWindowFields*)p)->originY;
        k = 0;
        col = 0;
        step = (s16)(y + rowY);
        while ((s16)k < (s16)perRow) {
            if ((u32)(s16)first >= ((UnitListWindowFields*)p)->rowCount) {
                goto done;
            }
            x = (s16)(col + ((UnitListWindowFields*)p)->originX);
            ((UnitListWindow*)unitListWindow)->drawRow(x, step, -1, node->item,
                                           ((UnitListWindow*)unitListWindow)->rowSelectable(node->item));
            node = (ListItemNode*)(node->next);
            col = col + cellW;
            k++;
            first++;
        }
        y = y + 0x20;
        band++;
    }
done:
    fn_8000A258();
    fn_80009B98();
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    n = perRow;
    last = n - 1;
    rows = (s16)((u32)(last + ((UnitListWindowFields*)p)->rowCount) / (u32)n);
    ((UnitListWindowFields*)p)->upArrow.visible = (((UnitListWindowFields*)p)->topRow > 0);
    top = (s16)((UnitListWindowFields*)p)->topRow;
    ((UnitListWindowFields*)p)->downArrow.visible = ((s16)top < rows - ((UnitListWindow*)unitListWindow)->rowCount());
    ((StripCap*)((u8*)unitListWindow + 0x7c))->updateShake(0x10);
    ((StripCap*)((u8*)unitListWindow + 0xa4))->updateShake(0x10);
    scrollBarSet((u8*)((UnitListWindowFields*)p)->scrollBar,
                 ((u32)(last + ((UnitListWindowFields*)p)->rowCount) / (u32)n) << 5,
                 (s16)view << 5, ((UnitListWindowFields*)p)->topRow * 0x20 - shift);
    head = p + 0x40;
    bind.f = *(RowFn1*)lbl_80291848;
    bind.a = drawArg;
    call = bind;
    for (it = ((ListItemNode*)head)->next; it != head;
         it = ((ListItemNode*)it)->next) {
        (((Row*)((ListItemNode*)it)->item)->*call.f)(call.a);
    }
}
#pragma pop
#pragma dont_inline on

extern "C" void fn_801360FC(void* frame, void* drawArg) {
    s16* self = (s16*)frame;
    ((UiFrame*)frame)->setTransform(drawArg);
    fn_8015BA88(0, 0, (s16)(self[7] - self[5]), (s16)(self[8] - self[6]), 0xb3, 0x10);
}

extern "C" void fn_80136168(UiFrameFields* frame, s16 drawX, s16 drawY, s32 ignored, SkillRecord* skill, u8 highlight) {
    s16 row;
    s16 col;
    u8 lit;
    u32 tint;
    lit = ((u8)highlight != 0) ? 1 : 0;
    fn_8000A258();
    fn_8000A174(0, (u16)(frame->drawFlags | 0x13));
    fn_8000A248();
    row = drawX;
    col = drawY;
    fn_8001019C(row + 0x20, col + 4, lit,
                "#E%s", fn_8010586C(skill));
    fn_80007898(6);
    tint = *(u32*)fn_8018D900(lit);
    fn_80007668(&tint);
    fn_80007220(1, 2.0f);
    fn_80006B18(row + 0x20, col + 8, 0, 0,
                skill->cost);
    fn_80007884();
    fn_8005AC24(lbl_802F0350, row, col, skill->icon);
}

extern "C" s32 fn_80136268(UnitListWindowFields* unitListWindow, SkillRecord* skill) {
    u8 (*filter)(void*, void*);
    filter = (u8 (*)(void*, void*))unitListWindow->filter;
    if (filter != 0) {
        return (u8)filter(skill, (void*)unitListWindow->filterContext) != 0;
    }
    return skill->icon != 0;
}
#pragma dont_inline off

extern "C" void* fn_801362C8(void* grid) {
    u8* self = (u8*)grid;
    if (((UnitListWindowFields*)self)->rowCount == 0) {
        return 0;
    }
    return listData(self + 0x68, ((UnitListWindowFields*)self)->cursor);
}

static inline s16 paneCursorIndex(UnitListWindowFields* p) {
    return p->cursor;
}

static inline s16 paneColumns(UnitListWindowFields* p) {
    return p->columns;
}

extern "C" void fn_80136320(void* out, const void* pane) {
    ScreenPoint res;
    ScreenPoint at;
    s32 row;
    s32 down;
    s32 col;
    row = paneCursorIndex((UnitListWindowFields*)pane) / paneColumns((UnitListWindowFields*)pane);
    down = (s16)((s16)row - *(const s16*)((const u8*)pane + 0x54)) << 5;
    col = (s16)((s16)(*(const s16*)((const u8*)pane + 0x16) - *(const s16*)((const u8*)pane + 0x12)) / paneColumns((UnitListWindowFields*)pane));
    at.row = down + *(const s16*)((const u8*)pane + 0x5e);
    col = col * (s16)(paneCursorIndex((UnitListWindowFields*)pane) % paneColumns((UnitListWindowFields*)pane));
    at.col = col + *(const s16*)((const u8*)pane + 0x5c);
    *(u32*)out = *(u32*)fn_8013F748((void*)pane, &res, &at);
}

static inline void* dt_base_9D84(UiFrameFields* frame) {
    UiFrameFields* p = frame;
    if (p != 0)
        *(u32*)&p->vtable = (u32)__vt__8UiObject;
    return (u8*)p;
}

static inline void* dt_base_C298(UiFrameFields* frame) {
    UiFrameFields* p = frame;
    if (p != 0) {
        *(u32*)&p->vtable = (u32)__vt__7UiFrame;
        dt_base_9D84(p);
    }
    return (u8*)p;
}

extern "C" void* fn_801363C4(void* self, s16 deleteFlag) {
    u8* p = (u8*)self;
    if (p != 0) {
        *(u32*)&((UiFrameFields*)p)->vtable = (u32)__vt__9EntryPage;
        dt_base_C298((UiFrameFields*)p);
        if ((s16)deleteFlag > 0)
            gameFree(p);
    }
    return p;
}
#pragma dont_inline on

extern "C" void fn_80136430(UiFrameFields* p) {
    s16 dx = (s16)(p->bottom - p->top);
    s16 dy = (s16)(p->right - p->left);
    s16 innerH = dx - 0xc;
    s16 innerW = dy - 5;
    p->innerLeft = 5;
    p->innerTop = 0xc;
    p->innerRight = innerW;
    p->innerBottom = innerH;
}

extern "C" s16 fn_80136474(UiFrameFields* unitListCornerWindow) {
    UiFrameFields* p = unitListCornerWindow;
    s16 d = (s16)(p->innerBottom - p->innerTop);
    return (s16)((d - ((UnitListWindowFields*)p)->originY * 2) / 32);
}
#pragma dont_inline off

static inline void paneStripDtor(u8* strip) {
    if (strip != 0) {
        *(void**)strip = (void*)__vt__14CornerOrnament;
        ((StripCap*)strip)->release();
    }
}

static inline void commandListLayerDtor(u8* pane) {
    if (pane != 0) {
        *(void**)pane = (void*)__vt__20UnitListCornerWindow;
        paneStripDtor(pane + 0xa4);
        paneStripDtor(pane + 0x7c);
        nodeListDtor(pane + 0x68);
        fn_8013F2A4(pane, 0);
    }
}

extern "C" void* fn_801364A0(u8* pane, s16 del) {
    if (pane != 0) {
        *(void**)pane = (void*)__vt__14UnitListWindow;
        commandListLayerDtor(pane);
        if (del > 0) {
            gameFree(pane);
        }
    }
    return pane;
}
#pragma dont_inline on

extern "C" void fn_801365A0(UnitListWindowFields* unitListWindow) {
    void* strip;
    s16 wide;
    s16 tall;
    s16 w;
    s16 h;
    s16 mid;
    s16 drop;
    tall = unitListWindow->list.frame.bottom - unitListWindow->list.frame.top;
    wide = unitListWindow->list.frame.right - unitListWindow->list.frame.left;
    h = tall - 0xc;
    w = wide - 3;
    unitListWindow->list.frame.innerLeft = 3;
    unitListWindow->list.frame.innerTop = 0xc;
    unitListWindow->list.frame.innerRight = w;
    unitListWindow->list.frame.innerBottom = h;
    unitListWindow->upArrow.x =
        (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) >> 1;
    unitListWindow->upArrow.y = 0;
    unitListWindow->upArrow.depth = 0;
    mid = (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) >> 1;
    drop = unitListWindow->list.frame.innerBottom - unitListWindow->list.frame.innerTop;
    unitListWindow->downArrow.x = mid;
    unitListWindow->downArrow.y = drop;
    unitListWindow->downArrow.depth = 0;
    if (unitListWindow->scrollBar != 0) {
        fn_8013F0F0(unitListWindow, unitListWindow->scrollBar);
    }
    strip = gameAlloc(0x9c);
    if (strip != 0) {
        strip = fn_8013692C(strip,
                            (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) - 0x10,
                            0, 9,
                            (s16)(unitListWindow->list.frame.innerBottom - unitListWindow->list.frame.innerTop) - 0x10,
                            unitListWindow->list.frame.depth - 5);
    }
    unitListWindow->scrollBar = strip;
    ((ScrollStripFields*)unitListWindow->scrollBar)->kind = 2;
    fn_8013F1A0(unitListWindow, unitListWindow->scrollBar);
    unitListWindow->originX = 0x18;
    unitListWindow->originY = 8;
}

extern "C" s16 fn_801366E4(UiFrameFields* unitListWindow) {
    UiFrameFields* p = unitListWindow;
    s16 d = (s16)(p->innerBottom - p->innerTop);
    return (s16)((d - ((UnitListWindowFields*)p)->originY) / 32);
}
#pragma dont_inline off

extern "C" void* fn_8013670C(u8* pane, s16 del) {
    if (pane != 0) {
        *(void**)pane = (void*)__vt__20UnitListCornerWindow;
        paneStripDtor(pane + 0xa4);
        paneStripDtor(pane + 0x7c);
        nodeListDtor(pane + 0x68);
        fn_8013F2A4(pane, 0);
        if (del > 0) {
            gameFree(pane);
        }
    }
    return pane;
}
#pragma dont_inline on

extern "C" void fn_801367FC(UnitListWindowFields* unitListWindow) {
    void* strip;
    s32 tall;
    s32 wide;
    s32 mid;
    s32 drop;
    tall = (s16)(unitListWindow->list.frame.bottom - unitListWindow->list.frame.top);
    wide = (s16)(unitListWindow->list.frame.right - unitListWindow->list.frame.left);
    s16 innerH = tall - 0xc;
    s16 innerW = wide - 2;
    unitListWindow->list.frame.innerLeft = 2;
    unitListWindow->list.frame.innerTop = 0xc;
    unitListWindow->list.frame.innerRight = innerW;
    unitListWindow->list.frame.innerBottom = innerH;
    unitListWindow->upArrow.x =
        (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) >> 1;
    unitListWindow->upArrow.y = 0;
    unitListWindow->upArrow.depth = 0;
    mid = (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) >> 1;
    drop = unitListWindow->list.frame.innerBottom - unitListWindow->list.frame.innerTop;
    unitListWindow->downArrow.x = mid;
    unitListWindow->downArrow.y = drop;
    unitListWindow->downArrow.depth = 0;
    if (unitListWindow->scrollBar != 0) {
        fn_8013F0F0(unitListWindow, unitListWindow->scrollBar);
    }
    strip = gameAlloc(0x9c);
    if (strip != 0) {
        strip = fn_8013692C(strip,
                            (s16)(unitListWindow->list.frame.innerRight - unitListWindow->list.frame.innerLeft) - 0xb,
                            0, 9,
                            (s16)(unitListWindow->list.frame.innerBottom - unitListWindow->list.frame.innerTop),
                            unitListWindow->list.frame.depth - 5);
    }
    unitListWindow->scrollBar = strip;
    ((ScrollStripFields*)unitListWindow->scrollBar)->kind = 1;
    fn_8013F1A0(unitListWindow, unitListWindow->scrollBar);
}
#pragma dont_inline off

extern "C" void* fn_8013692C(void* scrollStrip, s32 x, s32 y, s32 width, s32 height, s32 style) {
    u8* p;
    s32 tall;
    s32 topInset;
    s32 bottomEdge;
    s32 half;
    s32 h2;
    p = (u8*)scrollStrip;
    __ct__11ScrollStripFiiiiii(scrollStrip, (void*)1, x, y, width, height, style);
    *(void**)p = (void*)lbl_802921B0;
    tall = (s32)((f32)(s32)height
                 - 1.5f
                   * (f32)(s32)(s16)((StripCap*)(p + 0x74))->height());
    topInset = (s32)(1.5f * (f32)(s32)(s16)((StripCap*)(p + 0x4c))->height());
    ((UiFrameFields*)p)->innerLeft = 0;
    ((UiFrameFields*)p)->innerTop = topInset;
    ((UiFrameFields*)p)->innerRight = width;
    ((UiFrameFields*)p)->innerBottom = tall;
    half = (s16)(((s16)(((UiFrameFields*)p)->innerRight - ((UiFrameFields*)p)->innerLeft) + 1) >> 1);
    h2 = (s16)((s16)((StripCap*)(p + 0x74))->height() >> 1);
    ((ScrollStripFields*)p)->head.x = half;
    ((UnitListWindowFields*)p)->originX = -h2;
    ((UnitListWindowFields*)p)->originY = 0;
    bottomEdge = h2 + (s16)(((UiFrameFields*)p)->innerBottom - ((UiFrameFields*)p)->innerTop);
    ((ScrollStripFields*)p)->tail.x = half;
    ((ScrollStripFields*)p)->tail.y = bottomEdge;
    ((ScrollStripFields*)p)->tail.depth = 0;
    return scrollStrip;
}

enum OrnamentDir { ORN_LEFT, ORN_RIGHT, ORN_UP, ORN_DOWN };

struct ScrollStrip : UiFrame {
    s16 total, shown, offset;
    s32 vertical;
    u32 kind;
    StripCap head;
    StripCap tail;
    ScrollStrip(s32 vertical_, s32 x, s32 y, s32 w, s32 h, s32 style);
    virtual void findChildById();
};

ScrollStrip::ScrollStrip(s32 vertical_, s32 x, s32 y, s32 w, s32 h, s32 style)
    : UiFrame(x, y, w, h, style), total(0), shown(0), offset(0), vertical(vertical_), kind(0),
      head(vertical_ == 0 ? ORN_LEFT : ORN_UP), tail(vertical_ == 0 ? ORN_RIGHT : ORN_DOWN) {
}

extern "C" s32 fn_80136CD4(const void* stripCap) {
    s32 size;
    switch (*(const s32*)((const u8*)stripCap + 0x8)) {
    case 0:
    case 1:
        size = ((StripCap*)stripCap)->frameHeight();
        break;
    case 2:
    case 3:
        size = ((StripCap*)stripCap)->frameWidth();
        break;
    }
    return (s32)(*(const f32*)((const u8*)stripCap + 0x18) * (f32)(s16)size);
}
#pragma dont_inline on

extern "C" s32 fn_80136D78(void) {
    return 0x10;
}

extern "C" s32 fn_80136D80(void) {
    return 0x20;
}
#pragma dont_inline off

static inline void* cornerOrnamentDtorBody(void* stripCap) {
    if (stripCap != 0) {
        *(void**)stripCap = (void*)__vt__14CornerOrnament;
        ((StripCap*)stripCap)->release();
    }
    return stripCap;
}

extern "C" void* fn_80136D88(void* self, s16 deleteFlag) {
    if (self != 0) {
        *(void**)self = (void*)__vt__8StripCap;
        cornerOrnamentDtorBody(self);
        if ((s16)deleteFlag > 0) {
            gameFree(self);
        }
    }
    return self;
}
#pragma dont_inline on

extern "C" void* fn_80136E00(void* stripCap, s16 deleteFlag) {
    if (stripCap != 0) {
        *(void**)stripCap = (void*)__vt__14CornerOrnament;
        ((StripCap*)stripCap)->release();
        if ((s16)deleteFlag > 0) {
            gameFree(stripCap);
        }
    }
    return stripCap;
}

extern "C" s32 fn_80136E68(void) {
    return 0x1;
}

extern "C" s32 fn_80136E70(void) {
    return 0x8;
}

extern "C" s32 fn_80136E78(void) {
    return 0x10;
}

extern "C" s32 fn_80136E80(const void* stripCap) {
    s32 size;
    switch (*(const s32*)((const u8*)stripCap + 0x8)) {
    case 0:
    case 1:
        size = ((StripCap*)stripCap)->frameWidth();
        break;
    case 2:
    case 3:
        size = ((StripCap*)stripCap)->frameHeight();
        break;
    }
    return (s32)(*(const f32*)((const u8*)stripCap + 0x18) * (f32)(s16)size);
}

extern "C" s32 fn_80136F24(void) {
    return 0x6;
}

extern "C" void fn_80136F2C(ListIter* out, s32* count, const ListIter& first, const ListIter& last) {
    if (first.node == last.node) {
        out->node = last.node;
        return;
    }
    ListNode* cut = last.node->prev;
    first.node->prev->next = cut->next;
    cut->next->prev = first.node->prev;
    while (first.node != last.node) {
        ListNode* t = first.node;
        const_cast<ListIter&>(first).node = t->next;
        gameFree(t);
        *count = *count - 1;
    }
    out->node = last.node;
}

#pragma dont_inline off
extern "C" void* fn_80140830(void* self, void* portraitPane, ScreenPoint* screenPoint, RowFn1 callback,
                             RowFnPt startFn, u8 useActive);
#pragma dont_inline on

extern u8 lbl_80366E43;

#pragma dont_inline off

static inline u32 strRecommend(u32 capacity) {
    return capacity + 3 - capacity % 4;
}

extern "C" __declspec(weak) void* fn_800C9874(void* strRec, u32 count, s8 fill) {
    u32 size;

    if (count != 0) {
        if (count > 0xfffffffe || *(u32*)strRec > 0xfffffffe - count) {
            fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::append results in string > max_size");
            fn_8022CF78();
        }
        size = *(u32*)strRec;
        fn_800CA7F4(strRec, size + count, 1);
        memset((u8*)((StrRec*)strRec)->data + size, (u8)fill, count);
    }
    return strRec;
}

#pragma opt_common_subs off

extern "C" __declspec(weak) void fn_800CA7F4(void* strRec, u32 newSize, s32 keepContents) {
    u32 least;
    void* buf;
    u32 cap;

    if (newSize > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error.  Resizing out of range\n");
        fn_8022CF78();
    }
    if (newSize > ((StrRec*)strRec)->cap) {
        u32* pick;

        least = 3;
        if (((StrRec*)strRec)->cap < 3) {
            pick = &least;
        } else {
            pick = (u32*)((u8*)strRec + 0x4);
        }
        cap = *pick;
        while (cap < newSize) {
            cap = strRecommend(cap * 2);
        }
        buf = gameAlloc(cap + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
            fn_8022CF78();
        }
        if (((StrRec*)strRec)->data != 0) {
            if ((u8)keepContents != 0) {
                memcpy(buf, ((StrRec*)strRec)->data, *(u32*)strRec);
            }
            gameFree(((StrRec*)strRec)->data);
        }
        ((StrRec*)strRec)->data = buf;
        ((StrRec*)strRec)->cap = cap;
    }
    if (((StrRec*)strRec)->data != 0) {
        ((u8*)((StrRec*)strRec)->data)[newSize] = lbl_80366E43;
    }
    *(u32*)strRec = newSize;
}
#pragma opt_common_subs reset
