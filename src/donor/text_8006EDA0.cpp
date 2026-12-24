#pragma defer_codegen on
#include <dolphin/types.h>
#include <game/iconmenu.h>
#include "game/event/event_control.h"
#include "game/map/map_cursor_highlight_colours.h"
#include "game/menu/combat_stats_captions_and_popup_colour_wrappers.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/system/resident_open_modes.h"
#include "game/text/message_log_open_and_chapter_banner.h"
#include "game/ui/ctrl_info.h"
#include "game/ui/icon_sheet_draw_default_colour.h"
#include "game/ui/menu_box_frame.h"
#include "game/unit/item_slot_worth.h"
#include "game/battle/battle_init_table.h"
#include "game/render/gfx_append_text.h"
#include "game/render/gfx_set_colour_packed.h"
#include "game/ui/roster_row_price.h"
#include "game/ui/unit_info_card_draw.h"
#include "sdk/msl/msl_c/string_strcpy.h"

struct TriangleIconTable {
    u32 w[6];
};

struct WobbleOffsetTable {
    u32 w[9];
};

struct GXColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct PaneRowSetup {
    virtual void menuId();
    virtual void* caption();
    virtual void* help();
    virtual void queryMenuId(void*);
    virtual void* rowText(void*);
    virtual s32 icon();
    virtual void rowState();
    virtual void rowStateAt(void*);
    virtual void draw();
    virtual s32 select(void*, void*);
    virtual s32 pressX(void*, void*);
    virtual s32 pressZ(void*, void*);
    virtual void sideInput(void*, void*);
    virtual s32 update(void*, void*);
    virtual void focus(void*, void*);
    virtual void blur(void*, void*);
    virtual s32 itemSlot(void*);
    virtual void drawSetup(void*);
};

struct MenuItemView {
    virtual void menuId();
    virtual void* caption();
    virtual void* help();
    virtual void queryMenuId(void*);
    virtual void* rowText(void*);
    virtual s32 icon();
    virtual void rowState();
    virtual void rowStateAt(void*);
    virtual void draw();
    virtual s32 select(void*, void*);
    virtual s32 pressX(void*, void*);
    virtual s32 pressZ(void*, void*);
    virtual void sideInput(void*, void*);
    virtual s32 update(void*, void*);
    virtual void focus(void*, void*);
    virtual void blur(void*, void*);
};

extern "C" void* fn_8005B448(void*, void*, void*, u8 (*)(void*, u32));
extern "C" void fn_800717EC(void* sheetPane, s32 pal, u8 alpha, s32 idx, s32 flags,
                            f32 x, f32 y, f32 z);

extern "C" f32 fn_800067BC(s32, f32, f32, f32, f32);
extern "C" void fn_80007818(f32, f32, f32, f32);
extern "C" void fn_80007838(f32, f32, f32, f32);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007870(f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009B80(s32);
extern "C" void fn_80009B8C(s32);
extern "C" void fn_80009C0C(f32);
extern "C" void fn_80009C20(f32, f32, f32, f32, f32, f32, f32, f32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_80009EB0(void*, s32, s32, s32);
extern "C" void fn_80009F90(void*, s32, s32);
extern "C" void fn_8000A174(s32, s32);
extern "C" void* fn_8000B908(s32);
extern "C" void* fn_8000C0C0(void*);
extern "C" void* fn_8000E0E4(void*);
extern "C" s32 fn_800102BC(s32, f32);
extern "C" s32 fn_80010428(void*, s32, f32);
extern "C" s32 fn_80010B78(void*, f32, s32);
extern "C" f32 fn_80023EE0(void*);
extern "C" void* fn_80024398(void*, void*, s32);
extern "C" void moveCursor__8MenuNodeFPv(void*, u8*);
extern "C" s32 fn_80037BD0(u32, u8);
extern "C" void fn_8008AB7C(s32, s32, s32, s32, s32, s32, s32);
extern "C" u16 fn_8008AF9C(s32, s32);
extern "C" void fn_8008B09C(s32, s32, s16, s16);
extern "C" u16 fn_8008B1B0(s32, s32);
extern "C" void fn_8008BBF8(s32, s32, s32, s32, s32, s32);
extern "C" void fn_8008BF68(s16, s16, s32);
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/action_record.h"
#include "game/game_data_record.h"
#include "game/version.h"
#include "game/record/action_menu_node.h"
#include "game/record/menu_row.h"
#include "game/record/pad_record.h"
#include "game/record/caption_pane_fields.h"
#include "game/record/cursor_plate_box_fields.h"
#include "game/record/dialogue_box_fields.h"
#include "game/record/menu_window_fields.h"
extern "C" void* fn_801475FC(void*, s32);
extern "C" void GXInitLightColor(void*, GXColor);
extern "C" void GXSetFog(s32, f32, f32, f32, f32, GXColor);
extern "C" long long __div2i(long long, long long);

extern "C" int strlen(void*);

extern u8 lbl_80366DE8;
extern u8 lbl_80366DE9;
extern u32 lbl_80367240;
extern s32 lbl_80367348;
extern u8 lbl_8036734C;
extern u32 lbl_803674F4;
extern f32 lbl_80369360;

extern u8 lbl_8026BB08[];
extern u8 lbl_8026BB84[];
extern u8 lbl_80286860[];
extern ActionData lbl_802EF4C8;
extern u8 lbl_802F0308[];
extern GameData lbl_80330708;
extern Battle lbl_80330EAC;

struct SheetImage { u16 height; u16 width; u32 format; u32 texels; u8 unk0C[0x15]; u8 mipLevels[2]; u8 relocated; };
struct SheetPalette { u16 entryCount; u8 relocated; u32 format; u32 colours; };
struct SheetEntry { SheetImage* image; SheetPalette* palette; };
struct SheetHeader { u32 magic; u32 count; SheetEntry* entries; };

#pragma dont_inline off

#pragma warn_uninitializedvar off

#pragma dont_inline on

#define MORPH_STEP(DST, SRC, F, QR, TYPE)                                          {                                                                                  register f32 d;                                                                register f32 v;                                                                register const void* dp = (SRC);                                               register const void* vp = (DST);                                               register TYPE out;                                                             register TYPE* op = &out;                                                                                                                                     asm { psq_l d, 0(dp), 1, 2 }                                                   asm { psq_l v, 0(vp), 1, QR }                                                  v = v + d * (F);                                                               asm { psq_st v, 0(op), 1, QR }                                                 *(TYPE*)(DST) = out;                                                       }

#define MORPH_POS(DST, SRC, F) MORPH_STEP(DST, SRC, F, 3, u16)
#define MORPH_NRM(DST, SRC, F) MORPH_STEP(DST, SRC, F, 4, s8)

extern "C" void fn_800717EC(void* sheetPane, s32 pal, u8 alpha, s32 idx, s32 flags,
                            f32 x, f32 y, f32 z);

extern "C" void fn_8006EDA0(void** arg);
extern "C" void* fn_8006EDD8(void* p, u32 idx);
extern "C" void fn_8006EDE8(void** self, void* sheetFile, s32 openMode);
extern "C" void fn_8006EEFC(void** self, void* sheetFile);
extern "C" void fn_8006F00C(u8 v);
extern "C" s32 fn_8006F014(void);
extern "C" void fn_8006F020(void* self, void* choiceName1, void* choiceName2, void* choiceName3);
extern "C" void fn_8006F09C(void* self, void* choiceName1, void* choiceName2);
extern "C" void fn_8006F10C(void* self, void* choiceName1);
extern "C" void fn_8006F6A4(void* self, void* caption, void* yesLabel, void* noLabel);
extern "C" void fn_8006FBE4(void* self, void* caption, void* yesLabel, void* noLabel);
extern "C" void fn_80070018(void* self, void* caption, void* yesLabel, void* noLabel);
extern "C" void fn_80070F54(u8* self, void* ownerObject, f32 x, f32 y);
extern "C" void fn_80071410(void* self, void* battleUnit, f32 x, f32 y);
extern "C" void fn_8007149C(u8* self, void* paneSet, f32 x, f32 y, void* ownerPane, s32 layoutKind);
extern "C" void fn_80071740(void* menuWindow, f32 x, f32 y, void* unitInfoCard);
#pragma dont_inline off
extern "C" void fn_800717EC(void* sheetPane, s32 pal, u8 alpha, s32 idx, s32 flags,
                            f32 x, f32 y, f32 z);

static inline void sheetRelocate(SheetHeader* sheet) {
    u16 i;
    if (sheet->magic == 0x20af31) {
        return;
    }
    sheet->magic = sheet->magic + 1;
    sheet->entries = (SheetEntry*)((u32)sheet->entries + (u32)sheet);
    for (i = 0; i < sheet->count; i++) {
        if (sheet->entries[i].image != 0) {
            sheet->entries[i].image = (SheetImage*)((u32)sheet + (u32)sheet->entries[i].image);
            if (sheet->entries[i].image->relocated == 0) {
                sheet->entries[i].image->texels = (u32)sheet + sheet->entries[i].image->texels;
                sheet->entries[i].image->relocated = 1;
            }
        }
        if (sheet->entries[i].palette != 0) {
            sheet->entries[i].palette = (SheetPalette*)((u32)sheet + (u32)sheet->entries[i].palette);
            if (sheet->entries[i].palette->relocated == 0) {
                sheet->entries[i].palette->colours = (u32)sheet + sheet->entries[i].palette->colours;
                sheet->entries[i].palette->relocated = 1;
            }
        }
    }
}

static inline void* nodeAtId(u8 id) { return fn_8000B908(id); }

struct MenuNode {
    void* rows;
    virtual char* text();
    virtual void startUnselected();
    virtual void draw(void*);
    virtual void onOpen(void*);
    virtual void onClose(void*);
    virtual void layoutRows(void*);
    virtual s32 cancel();
    virtual s32 helpToggle();
    virtual void pressZ();
    virtual void pressStart();
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void sideInput();
    virtual void rowlessInput();
    virtual void pollInput();
    virtual void rowAt();
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s32 width();
    virtual s32 height();
    virtual s32 rowHeight();
    virtual s16 posX();
    virtual s16 posY();
    virtual s32 openFrames();
    virtual s32 closeFrames();
    virtual f32 depth();
    virtual void* openCue();
    virtual void* closeCue();
    virtual void* selectCue();
    MenuNode(void* r) : rows(r) {}
};

struct MenuItem {
    virtual void menuId();
    virtual char* caption();
    virtual s32 help();
    virtual void queryMenuId();
    virtual void rowText();
    virtual void icon();
    virtual void rowState();
    virtual u8 rowStateAt(void*, u8);
    virtual void draw(void*, void*);
    virtual s32 select(void*, void*);
    virtual void pressX();
    virtual s32 pressZ(void*);
    virtual void sideInput();
    virtual void update();
    virtual s32 focus(void*, void*);
    virtual void blur();
    virtual s32 itemSlot(void*);
};

struct MenuPane : MenuNode {
    MenuPane(void* r) : MenuNode(r) {}
    virtual void draw(void*);
    virtual void onOpen(void*);
    virtual void onClose(void*);
    virtual void layoutRows(void*);
    virtual void drawCursor(void*);
    virtual void setMenuTransform(void*);
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s32 width();
    virtual s32 rowHeight();
    virtual s16 posX();
    virtual s16 posY();
    virtual s32 openFrames();
    virtual s32 closeFrames();
};

struct DialogueBox : MenuPane {
    u32 state;
    DialogueBox(void* r) : MenuPane(r) {}
    virtual void draw(void*);
    virtual void onClose(void*);
    virtual void layoutRows(void*);
    virtual s32 cancel();
    virtual s32 helpToggle();
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s32 width();
    virtual s32 height();
    virtual s16 posX();
    virtual s16 posY();
    virtual f32 depth();
    virtual void* openCue();
    virtual void* closeCue();
    virtual void* selectCue();
};

struct CursorPlateBox : DialogueBox {
    u16 boxWidth;
    u16 cursor;
    u16 step;
    u16 pad;
    CursorPlateBox(void* r) : DialogueBox(r) {
        cursor = 0;
        step = 0x46;
    }
    virtual void draw(void*);
    virtual void layoutRows(void*);
    virtual s32 cancel();
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual s16 insetX();
    virtual s16 insetY();
};

struct HighlightPlateBox : CursorPlateBox {
    HighlightPlateBox(void* r) : CursorPlateBox(r) {}
    virtual void draw(void*);
    virtual s32 height();
    virtual s16 posY();
};

struct CaptionPane : DialogueBox {
    u32 extra;
    CaptionPane(void* r) : DialogueBox(r) {}
    virtual char* text() {
        return (char*)fn_8000E0E4(((CaptionPaneFields*)this)->caption);
    }
};

struct CentredCaptionPane : CaptionPane {
    u32 more;
    CentredCaptionPane(void* r) : CaptionPane(r) {}
    virtual void draw(void*);
    virtual void layoutRows(void*);
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s32 width();
    virtual s16 posX();
    virtual s16 posY();
};

struct WidestCaptionPane : CaptionPane {
    u32 more;
    WidestCaptionPane(void* r) : CaptionPane(r) {}
    virtual void draw(void*);
    virtual void layoutRows(void*);
    virtual s16 insetX();
    virtual s16 insetY();
};

struct DimmedCaptionPane : CentredCaptionPane {
    DimmedCaptionPane(void* r) : CentredCaptionPane(r) {}
    virtual void setMenuTransform(void*);
    virtual s32 openFrames();
    virtual s32 closeFrames();
};

struct DialogueCaptions : DialogueBox {
    virtual void draw(void*);
    virtual s16 insetY();
    virtual void* secondCaption();
};

struct MenuWindow : MenuPane {
    virtual void draw(void*);
    virtual void onOpen(void*);
    virtual void onClose(void*);
    virtual s16 insetX();
    virtual s16 insetY();
    virtual s32 width();
    virtual s32 height();
    virtual s32 rowHeight();
    virtual s16 posX();
    virtual s16 posY();
};

struct MessageWindow : MenuWindow {
    virtual void draw(void*);
    virtual void layoutRows(void*);
    virtual s32 height();
};

struct MenuLeftPane : MenuPane {
    virtual void draw(void*);
    virtual void onOpen(void*);
    virtual void onClose(void*);
    virtual s32 width();
    virtual void* openCue();
    virtual void* closeCue();
};

struct PaneRow : MenuItem {
    const char* name;
    virtual void draw(void*, void*);
    virtual void drawSetup();
    virtual void tint(void*);
};

struct CentredRow : PaneRow {
    virtual u8 rowStateAt(void*, u8);
    virtual void draw(void*, void*);
};

struct RecordRow : CentredRow {
    virtual void draw(void*, void*);
    virtual s32 select(void*, void*);
    virtual s32 pressZ(void*);
    virtual char* caption();
};

struct RosterRow : PaneRow {
    virtual s32 itemSlot(void*);
    virtual void draw(void*, void*);
    virtual s32 focus(void*, void*);
    virtual s32 help();
};

struct ChoiceRow : CentredRow {
    ChoiceRow(const char* c) { name = c; }
    virtual char* caption() {
        return (char*)fn_8000E0E4((void*)this->name);
    }
};

struct YesRow : ChoiceRow {
    YesRow() : ChoiceRow((const char*)(lbl_8026BB84 + BY_VERSION(0x127, 0xED))) {}
    virtual s32 select(void* node, void* arg2) {
        lbl_80366DE8 = 1;
        return 0x5;
    }
};

struct NoRow : ChoiceRow {
    NoRow() : ChoiceRow((const char*)(lbl_8026BB84 + BY_VERSION(0x12f, 0xF5))) {}
    virtual s32 select(void* node, void* arg2) {
        lbl_80366DE8 = 0;
        return 0x5;
    }
};

extern YesRow lbl_80367350;
extern NoRow lbl_80367358;
extern CaptionPane lbl_80311CA8;
extern WidestCaptionPane lbl_80311CB8;
extern CentredCaptionPane s_centredCaptionPane;
extern DimmedCaptionPane lbl_80311CE0;
extern RecordRow s_dialogPaneRows[4];
extern MenuItem* s_dialogPaneRowList[5];
extern CursorPlateBox s_cursorPlateBox;
extern HighlightPlateBox s_highlightPlateBox;

MenuItem* lbl_80285FE8[3] = { &lbl_80367350, &lbl_80367358, 0 };

char* choiceRowText(ChoiceRow* row) {
    return row->caption();
}

s16 MenuPane::posY() {
    return 0x80;
}

s16 MenuPane::posX() {
    return 0x190;
}

s16 MenuPane::insetY() {
    return 0x14;
}

s16 MenuPane::insetX() {
    return 0x0;
}

void* MenuLeftPane::closeCue() {
    return (u8*)lbl_8026BB84 + BY_VERSION(0x111, 0xD7);
}

void* MenuLeftPane::openCue() {
    return (u8*)lbl_8026BB84 + BY_VERSION(0xfc, 0xC2);
}

s32 MenuWindow::height() {
    return 0x90;
}

s32 RosterRow::help() {
    return 0x0;
}

s16 MenuWindow::posY() {
    return 0xb4;
}

s16 MenuWindow::posX() {
    return 0x28;
}

s32 MenuWindow::rowHeight() {
    return 0x1e;
}

s16 MenuWindow::insetY() {
    return 0x14;
}

s16 MenuWindow::insetX() {
    return 0x1c;
}

s32 MessageWindow::height() {
    return 0x12c;
}

s16 DialogueBox::insetX() {
    return 0x42;
}

s16 DialogueCaptions::insetY() {
    return 0x50;
}

s16 WidestCaptionPane::insetY() {
    return 0x54;
}

s16 CentredCaptionPane::insetX() {

    s16 a = ((CaptionPaneFields*)this)->lineX[1];
    u8* pick = (u8*)this;

    if (a < ((CaptionPaneFields*)this)->lineX[0]) {
        pick = pick + 0x12;
    } else {
        pick = pick + 0x10;
    }
    return *(s16*)pick;
}

s16 CentredCaptionPane::insetY() {
    return 0x54;
}

s16 CentredCaptionPane::posY() {
    s16 v = (s16)this->height();
    return (s16)(0xe0 - v / 2);
}

s16 CentredCaptionPane::posX() {
    s16 v = (s16)this->width();
    return (s16)(0x130 - v / 2);
}

s32 DimmedCaptionPane::closeFrames() {
    return 0x8;
}

s32 DimmedCaptionPane::openFrames() {
    return 0x8;
}

s16 DialogueBox::posY() {
    return 0xb0;
}

s32 MenuPane::closeFrames() {
    return 0x4;
}

s32 MenuPane::openFrames() {
    return 0x4;
}

void* DialogueBox::selectCue() {
    return (u8*)lbl_8026BB84 + 0xa2;
}

void* DialogueBox::closeCue() {
    return (u8*)lbl_8026BB84 + 0x88;
}

void* DialogueBox::openCue() {
    return (u8*)lbl_8026BB84 + 0x6f;
}

f32 DialogueBox::depth() {
    return lbl_80369360;
}

s16 DialogueBox::posX() {
    return 0xb0;
}

s16 CursorPlateBox::insetY() {
    return ((CursorPlateBoxFields*)this)->y;
}

s16 CursorPlateBox::insetX() {
    return ((CursorPlateBoxFields*)this)->x;
}

s16 HighlightPlateBox::posY() {
    return 0x98;
}

s32 MenuPane::width() {
    return 0x78;
}

s32 MenuLeftPane::width() {
    return 0x78;
}

s32 MenuWindow::width() {
    return 0x108;
}

void* DialogueCaptions::secondCaption() {
    return (u8*)lbl_8026BB84 + 0x46;
}

s16 WidestCaptionPane::insetX() {
    return ((CaptionPaneFields*)this)->lineX[0];
}

s16 DialogueBox::insetY() {
    return 0x48;
}

s32 CentredCaptionPane::width() {
    return 0x160;
}

char* captionPaneText(CaptionPane* pane) {
    return pane->text();
}

s32 DialogueBox::height() {
    return 0x88;
}

s32 MenuPane::rowHeight() {
    return 0x20;
}

s32 DialogueBox::width() {
    return 0x100;
}

s32 HighlightPlateBox::height() {
    return 0xa0;
}

char* RecordRow::caption() {
    return (char*)fn_8000E0E4((void*)this->name);
}

s32 choiceRowsAnswer(YesRow* yes, NoRow* no) {
    return yes->select(0, 0) + no->select(0, 0);
}

void MenuPane::onOpen(void* actionMenuNode) {
    lbl_80330708.cursorState = 0xf;
    void* v = ((ActionMenuNode*)actionMenuNode)->node.parent;
    if (v == fn_8000C0C0(lbl_80286860)) {
        fn_8018DBD8();
    }
}

void MenuPane::layoutRows(void* actionMenuNode) {
    s16 a = ((ActionMenuNode*)actionMenuNode)->y;
    s16 b = ((ActionMenuNode*)actionMenuNode)->height;
    s32 avg = (a + b) / 2;
    if (avg <= 0xe0)
        return;
    ((ActionMenuNode*)actionMenuNode)->y = (s16)((0x1c0 - b) / 2);
}

void MenuPane::onClose(void* actionMenuNode) {
    void* v = ((ActionMenuNode*)actionMenuNode)->node.parent;
    if (v == fn_8000C0C0(lbl_80286860)) {
        fn_8018DC58();
    }
}

void MenuPane::setMenuTransform(void* self) {
    ActionMenuNode* pane = (ActionMenuNode*)self;
    f32 alpha;
    alpha = fn_800067BC(5, 0.0f, 1.0f, fn_80023EE0(pane),
                        1.0f);
    fn_8000A258();
    fn_80009C20((f32)(s32)pane->x, (f32)(s32)pane->y,
                ((MenuPane*)pane->owner)->depth(),
                (f32)(s32)(pane->width / 2),
                (f32)(s32)(pane->height / 2), alpha, alpha,
                0.0f);
    fn_80009B8C((s32)(255.990005f * fn_80023EE0(pane)));
    fn_8000A248();
}

#pragma opt_propagation off
void MenuPane::draw(void* actionMenuNode) {
    s16 top;
    s32 half;
    s32 height;
    s32 lit;
    s32 rows;
    rows = ((ActionMenuNode*)actionMenuNode)->rowCount;
    this->setMenuTransform(actionMenuNode);
    fn_8008C1D8(0, 0, 0x90, rows * 0x20 + 0x20, 1);
    if (((ActionMenuNode*)actionMenuNode)->cursorY < 5) {
        return;
    }
    fn_8000A258();
    fn_80009C0C((-0.100000001f));
    fn_8000A248();
    lit = 0;
    if (((ActionMenuNode*)actionMenuNode)->node.activeChildren == 0) {
        if (((ActionMenuNode*)actionMenuNode)->node.suspends == 0) {
            lit = 1;
        }
    }
    height = (s32)(0.899999976f
                   * (f32)(s32)(s16)this->width());
    half = fn_800102BC(-1, 1.0f);
    top = ((ActionMenuNode*)actionMenuNode)->cursorY;
    half = half / 2;
    fn_8008AB7C((s16)this->width() / 2, top + half, height, 0x18, 0x19,
                0x4b, lit);
    fn_8000A258();
    fn_80009C0C(0.100000001f);
    fn_8000A248();
}
#pragma opt_propagation reset

void MenuPane::drawCursor(void* iconMenu) {
    IconMenu* self = (IconMenu*)iconMenu;
    void* o1 = fn_8000B908(self->slots[self->cur]);
    s16 rowX = ((MenuRow*)o1)->x;
    void* o2 = fn_8000B908(self->slots[self->cur]);
    s16 rowY = ((MenuRow*)o2)->y;
    if (((ActionMenuNode*)self)->cursorY < 0) {
        ((ActionMenuNode*)self)->cursorX = rowX;
        ((ActionMenuNode*)self)->cursorY = rowY;
    } else {
        ((ActionMenuNode*)self)->cursorX = (((ActionMenuNode*)self)->cursorX + rowX) / 2;
        ((ActionMenuNode*)self)->cursorY = (((ActionMenuNode*)self)->cursorY + rowY) / 2;
    }
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    s32 lit = 0;
    if (((ActionMenuNode*)self)->node.activeChildren == 0 && ((ActionMenuNode*)self)->node.suspends == 0)
        lit = 1;
    fn_8008BF68(((ActionMenuNode*)self)->cursorX, ((ActionMenuNode*)self)->cursorY, lit);
}

void PaneRow::tint(void* menuRow) {
    if (((MenuRow*)menuRow)->state == 2) {
        u32 buf = *(u32*)fn_8018D900(0);
        fn_80007668((const u8*)&buf);
    }
}

void PaneRow::draw(void* actionMenuNode, void* menuRow) {
    s32 wide;
    s32 pane;
    wide = fn_80010B78(((MenuItemView*)((MenuRow*)menuRow)->text)->rowText(menuRow),
                       1.0f, -1);
    pane = (s16)((MenuNode*)((ActionMenuNode*)actionMenuNode)->owner)->width();
    wide = (pane - wide) / 2;
    ((PaneRowSetup*)this)->drawSetup(actionMenuNode);
    fn_80007898(6);
    fn_80007858((f32)(s32)wide, (f32)(s32)((MenuRow*)menuRow)->y);
    this->tint(menuRow);
    fn_80007124((u8*)(((MenuItemView*)((MenuRow*)menuRow)->text)->rowText(menuRow)));
    fn_80007884();
}

void PaneRow::drawSetup() {
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
}

void MenuLeftPane::onOpen(void* node) {
    lbl_80330708.cursorState = 0xf;
    fn_8018DBD8();
    fn_8018DB10();
}

void MenuLeftPane::onClose(void* node) {
    fn_8018DAD4();
}

#pragma opt_propagation off
void MenuLeftPane::draw(void* actionMenuNode) {
    s16 top;
    s32 half;
    s32 height;
    s32 lit;
    s32 rows;
    rows = ((ActionMenuNode*)actionMenuNode)->rowCount;
    this->setMenuTransform(actionMenuNode);
    fn_8008C1D8(0, 0, 0, rows * 0x20 + 0x20, 0);
    if (((ActionMenuNode*)actionMenuNode)->cursorY < 5) {
        return;
    }
    fn_8000A258();
    fn_80009C0C((-0.100000001f));
    fn_8000A248();
    lit = 0;
    if (((ActionMenuNode*)actionMenuNode)->node.activeChildren == 0) {
        if (((ActionMenuNode*)actionMenuNode)->node.suspends == 0) {
            lit = 1;
        }
    }
    height = (s32)(0.899999976f
                   * (f32)(s32)(s16)this->width());
    half = fn_800102BC(-1, 1.0f);
    top = ((ActionMenuNode*)actionMenuNode)->cursorY;
    half = half / 2;
    fn_8008AB7C((s16)this->width() / 2, top + half, height, 0x17, 0x19,
                0x4b, lit);
    fn_8000A258();
    fn_80009C0C(0.100000001f);
    fn_8000A248();
}
#pragma opt_propagation reset

#pragma dont_inline on

extern "C" void fn_800717EC(void* sheetPane, s32 pal, u8 alpha, s32 idx, s32 flags,
                            f32 x, f32 y, f32 z) {
    u8* self = (u8*)sheetPane;
    SheetEntry* tex;
    SheetImage* info;
    u32 col;
    u32 w;
    u32 h;
    f32 u0;
    f32 u1;
    f32 v0;
    f32 v1;
    col = *(u32*)fn_8018D900(pal);
    tex = (SheetEntry*)fn_8006EDD8(*(void**)(self + 0x8), (u16)idx);
    info = tex->image;
    u0 = 0.0f;
    w = info->width;
    h = info->height;
    v0 = u0;
    u1 = w;
    v1 = h;
    if ((flags & 1) != 0) {
        u0 = u1;
        u1 = v0;
    }
    if ((flags & 2) != 0) {
        v0 = v1;
        v1 = 0.0f;
    }
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, z, 1.0f);
    if (tex->palette != 0) {
        fn_80009EB0(*(void**)(self + 0x8), (u16)idx, 0, 0x11);
    } else {
        fn_80009F90(*(void**)(self + 0x8), (u16)idx, 0x11);
    }
    fn_8000A248();
    fn_80007898(1);
    fn_80007870(0.0f);
    fn_80007838(x, y, u0, v0);
    fn_80007818(x + w, y + h, u1, v1);
    fn_800076AC(((u8*)&col)[0], ((u8*)&col)[1], ((u8*)&col)[2], alpha);
    fn_800075D8();
    fn_80007884();
}

extern "C" void fn_80071740(void* menuWindow, f32 x, f32 y, void* unitInfoCard) {
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, ((MenuWindow*)menuWindow)->depth(), 1.0f);
    fn_8000A248();
    fn_8008B464((u8*)unitInfoCard, (s32)x, (s32)y);
}

extern "C" void fn_8007149C(u8* self, void* paneSet, f32 x, f32 y, void* ownerPane, s32 layoutKind) {
    u8* set = (u8*)paneSet;
    u8* owner = (u8*)ownerPane;
    ActionMenuNode* pane;
    u32 kind;
    s32 code;
    s32 slot;
    s32 i;
    f32 left;
    f32 rowA;
    f32 rowB;
    f32 px;
    f32 py;
    kind = (u8)layoutKind;
    left = 3e+01f + x;
    rowA = 12.0f + y;
    rowB = 148.0f + y;
    for (i = 0; i < ((ActionMenuNode*)set)->rowCount; i++) {
        pane = (ActionMenuNode*)((u8*)fn_8000B908(*(u8*)(set + 0x40 + i)));
        slot = ((MenuRow*)pane)->index;
        if (kind == 2) {
            slot += 4;
        }
        if (kind == 0) {
            px = left;
            if (slot < 4) {
                py = rowA + (f32)(s32)(slot * 0x1c);
            } else {
                py = rowB + (f32)(s32)((slot - 4) * 0x1c);
            }
        }
        if (kind == 1) {
            px = left;
            py = rowA + (f32)(s32)(slot * 0x1c);
        }
        if (kind == 2) {
            px = left;
            py = rowA + (f32)(s32)((slot - 4) * 0x1c);
        }
        if (kind == 3) {
            px = left;
            py = rowA + (f32)(s32)(slot * 0x1c);
        }
        pane->x = (s16)px;
        pane->y = (s16)py;
    }
    switch ((u8)layoutKind) {
    case 0:
        code = 0x110;
        break;
    case 1:
    case 2:
        code = 0x88;
        break;
    default:
        return;
    }
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, ((MenuWindow*)self)->depth(),
                1.0f);
    fn_8000A248();
    fn_8008BBF8((s32)x, (s32)y, 0x108, (u16)code,
                *(u8*)(*(u8**)(owner + 0x190) + 0x8), 0x9a);
}

extern "C" void fn_80071410(void* self, void* battleUnit, f32 x, f32 y) {
    void* slot;
    if (battleUnit != 0) {
        slot = (u8*)battleUnit + 0x28c;
        if (slot != 0) {
            if ((*(unsigned long long*)fn_8001CB64(slot) & 1ULL) != 0) {
                fn_8007CFB8(battleUnit, 0, x, y);
            }
        }
    }
}

extern "C" void fn_80070F54(u8* self, void* ownerObject, f32 x, f32 y) {
    s32 pal[2][3];
    s32 shake[3][3];
    s32 jitter[3][3];
    u8* obj;
    u8* owner;
    u8* entry;
    u8* tab;
    s32* tint;
    s32 code;
    s32 kind;
    s32 step;
    s32 slot;
    s32 down;
    u8 raw;
    obj = (u8*)ownerObject;
    tab = (u8*)lbl_8026BB08;
    *(TriangleIconTable*)pal = *(TriangleIconTable*)(tab + 0x1c);
    kind = -1;
    step = 0;
    if (obj == 0) {
        return;
    }
    owner = obj + 0x28c;
    if (owner == 0) {
        return;
    }
    entry = *(u8**)owner;
    raw = (entry != 0) ? entry[0x13] : 0xc;
    code = (s8)raw;
    switch (code) {
    case 0:
        kind = 0;
        step = 0;
        break;
    case 2:
        kind = 0;
        step = 1;
        break;
    case 1:
        kind = 0;
        step = 2;
        break;
    case 4:
        kind = 1;
        step = 0;
        break;
    case 6:
        kind = 1;
        step = 1;
        break;
    case 5:
        kind = 1;
        step = 2;
        break;
    }
    if ((s8)kind == -1) {
        return;
    }
    fn_800717EC(self, 1, 0xff, 0x39, 0, x, y, ((MenuWindow*)self)->depth());
    *(WobbleOffsetTable*)shake = *(WobbleOffsetTable*)(tab + 0x34);
    *(WobbleOffsetTable*)jitter = *(WobbleOffsetTable*)(tab + 0x58);
    if ((s8)lbl_8036734C == 0) {
        lbl_80367348 = 0;
        lbl_8036734C = 1;
    }
    lbl_80367348++;
    lbl_80367348 %= 24;
    slot = lbl_80367348 / 8;
    fn_800717EC(self, 1, 0xff, 0x3a, 0, x + (f32)shake[0][slot],
                y + (f32)jitter[0][slot], ((MenuWindow*)self)->depth() - 1.0f);
    fn_800717EC(self, 1, 0xff, 0x3b, 0, x + (f32)shake[1][slot],
                y + (f32)jitter[1][slot], ((MenuWindow*)self)->depth() - 1.0f);
    fn_800717EC(self, 1, 0xff, 0x3c, 0, x + (f32)shake[2][slot],
                y + (f32)jitter[2][slot], ((MenuWindow*)self)->depth() - 1.0f);
    tint = pal[(s8)kind];
    fn_8005AC24(lbl_802F0308, (s32)(15.0f + x), (s32)(y - 9.0f),
                tint[step]);
    fn_8005AC24(lbl_802F0308, (s32)(38.0f + x), down = (s32)(30.0f + y),
                tint[(step + 1) % 3]);
    fn_8005AC24(lbl_802F0308, (s32)(x - 7.0f), down,
                tint[(step + 2) % 3]);
}

#pragma dont_inline off

void MenuWindow::onOpen(void* node) {
    ((MenuWindowFields*)this)->unit = (u32)lbl_802EF4C8.actor;
    ((MenuWindowFields*)this)->sheet = lbl_803674F4;
}

s32 RosterRow::focus(void* self, void* entry) {
    void* g = (void*)lbl_802EF4C8.actor;
    fn_801A6FB4((Battle*)((u8*)&lbl_80330EAC), g, (void*)(this->itemSlot(entry)));
    return 0;
}

void MenuWindow::onClose(void* node) {
}

#pragma opt_propagation off
void MenuWindow::draw(void* actionMenuNode) {
    s16 top;
    s32 mid;
    s32 span;
    s32 blink;
    f32 fade;
    u8* owner;
    void* obj;
    fade = fn_80023EE0(((u8*)actionMenuNode));
    ((ActionMenuNode*)actionMenuNode)->x = 0;
    ((ActionMenuNode*)actionMenuNode)->y = 0;
    fn_8000A258();
    fn_80009B8C((s32)(255.0f * fade));
    fn_8000A248();
    obj = *(void**)(((u8*)this) + 0xc);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, this->depth(), 1.0f);
    fn_8000A248();
    fade = 16.0f * fade + 16.0f;
    fn_8008B464((u8*)obj, (s32)fade, 0x23);
    fn_8007149C(((u8*)this), ((u8*)actionMenuNode), fade, 136.0f, *(void**)(((u8*)this) + 0xc), 1);
    if (((ActionMenuNode*)actionMenuNode)->cursorY >= 5) {
        fn_8000A258();
        fn_80009C0C((-0.100000001f));
        fn_8000A248();
        blink = 0;
        if (((ActionMenuNode*)actionMenuNode)->node.activeChildren == 0) {
            if (((ActionMenuNode*)actionMenuNode)->node.suspends == 0) {
                blink = 1;
            }
        }
        span = (s32)(0.899999976f * (f32)(s32)(s16)this->width());
        mid = fn_800102BC(-1, 1.0f);
        top = ((ActionMenuNode*)actionMenuNode)->cursorY;
        mid = mid / 2;
        fn_8008AB7C((s16)this->width() / 2 + 0x28, top + mid, span, 0x18, 0x19, 0x4b, blink);
        fn_8000A258();
        fn_80009C0C(0.100000001f);
        fn_8000A248();
    }
    owner = (u8*)&lbl_80330EAC;
    if (owner != 0 && (u8*)((u32)owner + 0x28c) != 0) {
        if ((*(unsigned long long*)fn_8001CB64((void*)((u32)owner + 0x28c))
             & 1ULL)
            != 0) {
            fn_8007CFB8(owner, 0, 312.0f, 282.0f);
        }
    }
    fn_80070F54(((u8*)this), owner, 500.0f, 212.0f);
}
#pragma opt_propagation reset

void RosterRow::draw(void* self, void* menuRow) {
    this->drawSetup();
    fn_8008D510((u8*)(this->itemSlot(menuRow)), (s32)((u32)__cntlzw(((MenuRow*)menuRow)->state) >> 5), ((MenuRow*)menuRow)->x, ((MenuRow*)menuRow)->y);
}

s32 RosterRow::itemSlot(void* self) {
    return fn_80037BD0((u32)lbl_802EF4C8.actor, ((u8*)self)[0x3a]);
}

#pragma opt_strength_reduction off

void MessageWindow::layoutRows(void* actionMenuNode) {
    s32 i = 0;
    while (i < (s8)((ActionMenuNode*)actionMenuNode)->rowCount) {
        void* p = fn_8000B908(((ActionMenuNode*)actionMenuNode)->rows[i]);
        if (((MenuRow*)p)->index >= 4) {
            ((MenuRow*)p)->y = ((MessageWindow*)((ActionMenuNode*)actionMenuNode)->owner)->insetY() + 0x90;
            s32 n = ((MessageWindow*)((ActionMenuNode*)actionMenuNode)->owner)->rowHeight();
            n *= ((MenuRow*)p)->index - 4;
            ((MenuRow*)p)->y += n;
        }
        i++;
    }
}
#pragma opt_strength_reduction reset

#pragma opt_propagation off
void MessageWindow::draw(void* actionMenuNode) {
    s16 top;
    s32 mid;
    s32 span;
    s32 blink;
    f32 fade;
    u8* owner;
    void* obj;
    fade = fn_80023EE0(((u8*)actionMenuNode));
    ((ActionMenuNode*)actionMenuNode)->x = 0;
    ((ActionMenuNode*)actionMenuNode)->y = 0;
    fn_8000A258();
    fn_80009B8C((s32)(255.0f * fade));
    fn_8000A248();
    obj = *(void**)(((u8*)this) + 0xc);
    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, this->depth(), 1.0f);
    fn_8000A248();
    fade = 16.0f * fade + 16.0f;
    fn_8008B464((u8*)obj, (s32)fade, 0x23);
    fn_8007149C(((u8*)this), ((u8*)actionMenuNode), fade, 136.0f, *(void**)(((u8*)this) + 0xc), 0);
    if (((ActionMenuNode*)actionMenuNode)->cursorY >= 5) {
        fn_8000A258();
        fn_80009C0C((-0.100000001f));
        fn_8000A248();
        blink = 0;
        if (((ActionMenuNode*)actionMenuNode)->node.activeChildren == 0) {
            if (((ActionMenuNode*)actionMenuNode)->node.suspends == 0) {
                blink = 1;
            }
        }
        span = (s32)(0.899999976f * (f32)(s32)(s16)this->width());
        mid = fn_800102BC(-1, 1.0f);
        top = ((ActionMenuNode*)actionMenuNode)->cursorY;
        mid = mid / 2;
        fn_8008AB7C((s16)this->width() / 2 + 0x28, top + mid, span, 0x18, 0x19, 0x4b, blink);
        fn_8000A258();
        fn_80009C0C(0.100000001f);
        fn_8000A248();
    }
    owner = (u8*)&lbl_80330EAC;
    if (owner != 0 && (u8*)((u32)owner + 0x28c) != 0) {
        if ((*(unsigned long long*)fn_8001CB64((void*)((u32)owner + 0x28c))
             & 1ULL)
            != 0) {
            fn_8007CFB8(owner, 0, 312.0f, 282.0f);
        }
    }
    fn_80070F54(((u8*)this), owner, 500.0f, 212.0f);
}
#pragma opt_propagation reset

void DialogueBox::onClose(void* actionMenuNode) {
    void* v = ((ActionMenuNode*)actionMenuNode)->node.parent;
    if (v == fn_8000C0C0(lbl_80286860)) {
        fn_8018DC58();
    }
    *(s8*)&lbl_80366DE9 = -1;
}

void DialogueBox::layoutRows(void* self) {
    u8* arr = (u8*)self;
    ((DialogueBoxFields*)this)->widest = 0;
    s32 i;
    for (i = 0; i < (s8)arr[0x60]; i++) {
        void* o1 = nodeAtId(arr[i + 0x40]);
        void* o2 = fn_8000B908(arr[i + 0x40]);
        void* obj = ((MenuRow*)o2)->text;
        s16 w = fn_80010B78(((MenuItemView*)obj)->rowText(o1), 1.0f, -1);
        if (w >= ((DialogueBoxFields*)this)->widest)
            ((DialogueBoxFields*)this)->widest = w;
    }
    u8 count = arr[0x60];
    s16 spacing = (s16)((s16)this->width() / ((s8)count + 1));
    s16 pos = spacing;
    s16 base = this->insetY();
    s32 j;
    for (j = 0; j < (s8)count; j++) {
        ((MenuRow*)fn_8000B908(arr[j + 0x40]))->x = pos;
        ((MenuRow*)fn_8000B908(arr[j + 0x40]))->y = base;
        pos += spacing;
    }
}

void DialogueBox::draw(void* node) {
    f32 px;
    s32 wide;
    this->setMenuTransform(node);
    fn_8008B1B0(0, 0);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
    wide = (s16)this->width();
    px = (f32)(s32)((wide - fn_80010B78((void*)this->text(),
                                        1.0f, -1)) / 2);
    fn_80007898(6);
    fn_80007858(px, 32.0f);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124((u8*)this->text());
    fn_80007884();
}

#pragma opt_propagation off
void DialogueBox::drawCursor(void* self) {
    u8* cur;
    s16 rowH;
    s16 wantX;
    s16 half;
    s32 blink;
    s32 left;
    u8* node;
    s32 hx;
    s16 wantY;
    s16 width;
    cur = (u8*)self;
    node = (u8*)fn_8000B908(cur[((ActionMenuNode*)cur)->selected + 0x40]);
    wantX = (s16)((((MenuRow*)node)->x - (((DialogueBoxFields*)this)->widest >> 1)) - 0x10);
    wantY = ((MenuRow*)fn_8000B908(cur[((ActionMenuNode*)cur)->selected + 0x40]))->y;
    rowH = (s16)this->rowHeight();
    wantY += (rowH - fn_800102BC(-1, 1.0f)) >> 1;
    if (((ActionMenuNode*)cur)->cursorY < 0) {
        ((ActionMenuNode*)cur)->cursorX = wantX;
        ((ActionMenuNode*)cur)->cursorY = wantY;
    } else {
        ((ActionMenuNode*)cur)->cursorX = (((ActionMenuNode*)cur)->cursorX + wantX) / 2;
        ((ActionMenuNode*)cur)->cursorY = (((ActionMenuNode*)cur)->cursorY + wantY) / 2;
    }
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    blink = 0;
    if (((ActionMenuNode*)cur)->node.activeChildren == 0 && ((ActionMenuNode*)cur)->node.suspends == 0) {
        blink = 1;
    }
    fn_8008BF68(((ActionMenuNode*)cur)->cursorX, ((ActionMenuNode*)cur)->cursorY, blink);
    width = (s16)(((DialogueBoxFields*)this)->widest + 0x40);
    half = (s16)fn_800102BC(-1, 1.0f);
    fn_8000A258();
    fn_80009C0C(2.9000001f);
    fn_8000A248();
    left = (width >> 1) - 0x10;
    hx = *(s16*)(cur + 0x38);
    fn_8008AB7C(hx + left,
                ((ActionMenuNode*)cur)->cursorY + (half >> 1), width, 0x18, 0x19, 0x4b, 1);
}
#pragma opt_propagation reset

void DialogueBox::moveCursor(void* self) {
    u8* p;
    MenuRow* unit;
    u32 held;
    p = (u8*)self;
    held = ((PadRecord*)lbl_80367240)->slowRepeat;
    p[0x63] = p[0x62];
    if ((s8)p[0x62] != 0) {
        if ((held & 0x1000001) != 0) {
            p[0x62] = p[0x62] - 1;
        }
    }
    if ((s8)p[0x62] != (s8)p[0x60] - 1) {
        if ((held & 0x2000002) != 0) {
            p[0x62] = p[0x62] + 1;
        }
    }
    s8* sp = (s8*)p;
    if (sp[0x62] == sp[0x63]) {
        return;
    }
    unit = (MenuRow*)(fn_8000B908(p[sp[0x63] + 0x40]));
    ((MenuItemView*)unit->text)->blur(self, unit);
    unit = (MenuRow*)(fn_8000B908(p[sp[0x62] + 0x40]));
    ((MenuItem*)unit->text)->focus(self, unit);
    fn_801475FC((u8*)lbl_8026BB84 + 0x53, 0x64);
}

s32 DialogueBox::helpToggle() {
    return 0x0;
}

s32 DialogueBox::cancel() {
    lbl_80366DE8 = 0;
    return 0x9;
}

void DialogueCaptions::draw(void* node) {
    f32 px;
    s32 wide;
    this->setMenuTransform(node);
    fn_8008B1B0(0, 0);
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
    wide = (s16)this->width();
    px = (f32)(s32)((wide - fn_80010B78((void*)this->text(),
                                        1.0f, -1)) / 2);
    fn_80007898(6);
    fn_80007858(px, 24.0f);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124((u8*)this->text());
    fn_80007884();
    wide = (s16)this->width();
    px = (f32)(s32)((wide - fn_80010B78((void*)this->secondCaption(),
                                        1.0f, -1)) / 2);
    fn_80007898(6);
    fn_80007858(px, 48.0f);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124((u8*)this->secondCaption());
    fn_80007884();
}

u8 CentredRow::rowStateAt(void* self, u8 row) {
    return !((s32)(s8)lbl_80366DE9 - (s32)row);
}

static inline s32 rowTextTop(MenuNode* pane) {
    return ((s16)pane->rowHeight() - fn_800102BC(-1, 1.0f)) >> 1;
}

void CentredRow::draw(void* self, void* menuRow) {
    f32 px;
    s32 rowH;
    s16 py;
    px = (f32)(s32)(((MenuRow*)menuRow)->x
                    - (fn_80010B78((void*)this->caption(), 1.0f, -1)
                       >> 1));
    py = (s16)(((MenuRow*)menuRow)->y + rowTextTop((MenuNode*)((ActionMenuNode*)self)->owner));
    ((PaneRowSetup*)this)->drawSetup(self);
    fn_80007898(6);
    fn_80007858(px, (f32)(s32)py);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124((u8*)(((MenuItemView*)this)->rowText(menuRow)));
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}

#pragma dont_inline on

extern "C" void fn_80070018(void* self, void* caption, void* yesLabel, void* noLabel) {
    *(s8*)&lbl_80366DE8 = -1;
    if (caption != 0)
        ((CaptionPaneFields*)&lbl_80311CA8)->caption = caption;
    if (yesLabel != 0)
        ((YesRow*)&lbl_80367350)->name = (const char*)yesLabel;
    if (noLabel != 0)
        ((NoRow*)&lbl_80367358)->name = (const char*)noLabel;
    fn_80024398((u8*)&lbl_80311CA8, self, 0);
}

#pragma dont_inline off

void WidestCaptionPane::layoutRows(void* self) {
    DialogueBox::layoutRows(self);
    s16 lineW = 0;
    s16 widest = -1;
    u8* text = (u8*)((DialogueBox*)this)->text();
    u8 ch;
    while ((s8)(ch = *text) != 0) {
        switch ((s8)ch) {
        case 0xa: {
                if (lineW > widest) {
                    widest = lineW;
                }
                lineW = 0;
                text = text + 1;
                break;
            }
        default: {
                lineW += fn_80010428(&text, -1, 1.0f);
                break;
            }
        }
    }
    if (lineW > widest) {
        widest = lineW;
    }
    ((CaptionPaneFields*)this)->lineX[0] =
        ((s16)this->width() - widest) >> 1;
}

void WidestCaptionPane::draw(void* node) {
    u8* buf;
    u8* line;
    s8* at;
    f32 px;
    f32 py;
    this->setMenuTransform(node);
    fn_8008B1B0(0, 0);
    buf = (u8*)gameAllocArray(strlen((void*)((DialogueBox*)this)->text()) + 1);
    line = buf;
    strcpy((char*)buf, (const char*)(((DialogueBox*)this)->text()));
    px = (f32)(s32)(s16)this->insetX();
    py = 20.0f;
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
    at = (s8*)buf;
    while (*at != 0) {
        if (*at == 0xa) {
            *at = 0;
            fn_80007898(6);
            fn_80007858(px, py);
            fn_800076AC(0, 0, 0, 0xff);
            fn_80007124(line);
            fn_80007884();
            py = py + (f32)(s32)(fn_800102BC(-1, 1.0f) + 2);
            line = (u8*)at + 1;
        }
        at++;
    }
    fn_80007898(6);
    fn_80007858(px, py);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124(line);
    fn_80007884();
    gameFreeArray(buf);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}

#pragma dont_inline on

extern "C" void fn_8006FBE4(void* self, void* caption, void* yesLabel, void* noLabel) {
    *(s8*)&lbl_80366DE8 = -1;
    if (caption != 0)
        ((CaptionPaneFields*)&lbl_80311CB8)->caption = caption;
    if (yesLabel != 0)
        ((YesRow*)&lbl_80367350)->name = (const char*)yesLabel;
    if (noLabel != 0)
        ((NoRow*)&lbl_80367358)->name = (const char*)noLabel;
    fn_80024398((u8*)&lbl_80311CB8, self, 0);
}

#pragma opt_strength_reduction off
#pragma dont_inline off
void CentredCaptionPane::layoutRows(void* self) {
    DialogueBox::layoutRows(self);

    s16 lineW = 0;
    s16 line = 0;
    u8* text = (u8*)((DialogueBox*)this)->text();
    u8 ch;
    while ((s8)(ch = *text) != 0) {
        switch ((s8)ch) {
        case 0xa:
            *(s16*)((u8*)this + line * 2 + 0x10) = ((s16)this->width() - lineW) >> 1;
            lineW = 0;
            line++;
            text++;
            break;
        default:
            lineW += fn_80010428(&text, -1, 1.0f);
            break;
        }
    }
    ((s16*)((u8*)this + 0x10))[line] = ((s16)this->width() - lineW) >> 1;
}
#pragma opt_strength_reduction reset

void CentredCaptionPane::draw(void* node) {
    u8* buf;
    f32 px;
    s32 n;
    s32 row;
    u8* line;
    f32 py;
    u8* at;
    this->setMenuTransform(node);
    fn_8008AF9C(0, 0);
    buf = (u8*)gameAllocArray(strlen((void*)((DialogueBox*)this)->text()) + 1);
    line = buf;
    strcpy((char*)buf, (const char*)(((DialogueBox*)this)->text()));
    px = (f32)(s32)((CaptionPaneFields*)this)->lineX[0];
    n = 0;
    py = 20.0f;
    fn_8000A258();
    fn_80009C0C((-1.0f));
    fn_8000A174(0, 0x13);
    fn_8000A248();
    for (at = buf; *(s8*)at != 0; at++) {
        if (*(s8*)at == 0xa) {
            *at = 0;
            fn_80007898(6);
            fn_80007858(px, py);
            fn_800076AC(0, 0, 0, 0xff);
            fn_80007124(line);
            fn_80007884();
            n++;
            row = (s16)n;
            row = (row << 1) + 0x10;
            px = (f32)(s32)*(s16*)((u8*)this + row);
            py = py + (f32)(s32)(fn_800102BC(-1, 1.0f) + 2);
            line = at + 1;
        }
    }
    fn_80007898(6);
    fn_80007858(px, py);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124(line);
    fn_80007884();
    gameFreeArray(buf);
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}

void DimmedCaptionPane::setMenuTransform(void* self) {
    u8* p;
    s32 alpha;
    u8 idle;
    p = (u8*)self;
    fn_8000A258();
    fn_80009D74((f32)(s32)((ActionMenuNode*)p)->x, (f32)(s32)((ActionMenuNode*)p)->y,
                ((DimmedCaptionPane*)((ActionMenuNode*)p)->owner)->depth(), 1.0f);
    fn_80009B8C((s32)(255.990005f * fn_80023EE0(self)));
    idle = 0;
    if (((ActionMenuNode*)p)->node.activeChildren == 0) {
        if (((ActionMenuNode*)p)->node.suspends == 0) {
            idle = 1;
        }
    }
    alpha = 0x58;
    if ((u8)idle != 0) {
        alpha = 0x80;
    }
    fn_80009B80((u8)alpha);
    fn_8000A248();
}

#pragma dont_inline on

extern "C" void fn_8006F6A4(void* self, void* caption, void* yesLabel, void* noLabel) {
    *(s8*)&lbl_80366DE8 = -1;
    if (caption != 0)
        ((CaptionPaneFields*)&lbl_80311CE0)->caption = caption;
    if (yesLabel != 0)
        ((YesRow*)&lbl_80367350)->name = (const char*)yesLabel;
    if (noLabel != 0)
        ((NoRow*)&lbl_80367358)->name = (const char*)noLabel;
    fn_80024398((u8*)&lbl_80311CE0, self, 0);
}

#pragma dont_inline off

void CursorPlateBox::layoutRows(void* self) {
    u8* arr = (u8*)self;
    ((CursorPlateBoxFields*)this)->widest = 0;
    s8 cnt = ((ActionMenuNode*)arr)->rowCount;
    s32 rv = this->rowHeight();
    s16 total = (s16)(cnt * rv);
    s32 i;
    s32 j;
    for (i = 0; i < (s8)((ActionMenuNode*)arr)->rowCount; i++) {
        void* o = ((MenuRow*)fn_8000B908(arr[i + 0x40]))->text;
        s16 w = (s16)fn_80010B78((void*)((MenuItem*)o)->caption(), 1.0f, -1);
        if (w >= ((CursorPlateBoxFields*)this)->widest)
            ((CursorPlateBoxFields*)this)->widest = w;
    }
    ((CursorPlateBoxFields*)this)->x = (s16)(((s16)this->width() - ((CursorPlateBoxFields*)this)->widest) >> 1);
    ((CursorPlateBoxFields*)this)->y = (s16)(((s16)this->height() - total) >> 1);
    s16 pos = ((CursorPlateBoxFields*)this)->x;
    s16 posY = ((CursorPlateBoxFields*)this)->y;
    for (j = 0; j < (s8)((ActionMenuNode*)arr)->rowCount; j++, posY += (s16)this->rowHeight()) {
        ((MenuRow*)fn_8000B908(arr[j + 0x40]))->x = pos;
        ((MenuRow*)fn_8000B908(arr[j + 0x40]))->y = posY;
    }
}

void CursorPlateBox::draw(void* node) {
    this->setMenuTransform(node);
    fn_8008B1B0(0, 0);
}

#pragma opt_propagation off
void CursorPlateBox::drawCursor(void* self) {
    u8* cur;
    s16 rowH;
    s16 wantX;
    s16 half;
    s32 blink;
    s32 left;
    s32 hx;
    s16 wantY;
    s16 width;
    cur = (u8*)self;
    wantX = (s16)(((MenuRow*)fn_8000B908(cur[((ActionMenuNode*)cur)->selected + 0x40]))->x - 0x10);
    wantY = ((MenuRow*)fn_8000B908(cur[((ActionMenuNode*)cur)->selected + 0x40]))->y;
    rowH = (s16)this->rowHeight();
    wantY += (rowH - fn_800102BC(-1, 1.0f)) >> 1;
    if (((ActionMenuNode*)cur)->cursorY < 0) {
        ((ActionMenuNode*)cur)->cursorX = wantX;
        ((ActionMenuNode*)cur)->cursorY = wantY;
    } else {
        ((ActionMenuNode*)cur)->cursorX = (((ActionMenuNode*)cur)->cursorX + wantX) / 2;
        ((ActionMenuNode*)cur)->cursorY = (((ActionMenuNode*)cur)->cursorY + wantY) / 2;
    }
    fn_8000A258();
    fn_80009C0C((-2.0f));
    fn_8000A248();
    blink = 0;
    if (((ActionMenuNode*)cur)->node.activeChildren == 0 && ((ActionMenuNode*)cur)->node.suspends == 0) {
        blink = 1;
    }
    fn_8008BF68(((ActionMenuNode*)cur)->cursorX, ((ActionMenuNode*)cur)->cursorY, blink);
    width = (s16)(((CursorPlateBoxFields*)this)->widest + 0x40);
    half = (s16)fn_800102BC(-1, 1.0f);
    fn_8000A258();
    fn_80009C0C(2.9000001f);
    fn_8000A248();
    left = (width >> 1) - 0x10;
    hx = *(s16*)(cur + 0x38);
    fn_8008AB7C(hx + left,
                ((ActionMenuNode*)cur)->cursorY + (half >> 1), width, 0x18, 0x19, 0x4b, 1);
}
#pragma opt_propagation reset

void CursorPlateBox::moveCursor(void* list_) {
    u8* list = (u8*)list_;
    moveCursor__8MenuNodeFPv(this, list);
}

s32 CursorPlateBox::cancel() {
    return 0x0;
}

void HighlightPlateBox::draw(void* node) {
    this->setMenuTransform(node);
    fn_8008B09C(0, 0, this->width(), this->height());
}

s32 RecordRow::select(void* b, void* p) {
    lbl_80366DE8 = ((MenuRow*)p)->index;
    return 0x5;
}

s32 RecordRow::pressZ(void* b) {
    fn_80121630(b);
    return 0x0;
}

void RecordRow::draw(void* self, void* menuRow) {
    f32 px;
    f32 py;
    px = (f32)(s32)((MenuRow*)menuRow)->x;
    py = (f32)(s32)(((MenuRow*)menuRow)->y + rowTextTop((MenuNode*)((ActionMenuNode*)self)->owner));
    ((PaneRowSetup*)this)->drawSetup(self);
    fn_80007898(6);
    fn_80007858(px, py);
    fn_800076AC(0, 0, 0, 0xff);
    fn_80007124((u8*)this->caption());
    fn_80007884();
    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
}

#pragma dont_inline on

extern "C" void fn_8006F10C(void* self, void* choiceName1) {
    MenuItem** list = s_dialogPaneRowList;
    *list++ = &s_dialogPaneRows[0];
    ((RecordRow*)list[-1])->name = (const char*)self;
    *list++ = &s_dialogPaneRows[1];
    ((RecordRow*)list[-1])->name = (const char*)choiceName1;
    *list = 0;
    fn_80024398(&s_cursorPlateBox, fn_800C0658(), 0);
}

extern "C" void fn_8006F09C(void* self, void* choiceName1, void* choiceName2) {
    MenuItem** list = s_dialogPaneRowList;
    *list++ = &s_dialogPaneRows[0];
    ((RecordRow*)list[-1])->name = (const char*)self;
    *list++ = &s_dialogPaneRows[1];
    ((RecordRow*)list[-1])->name = (const char*)choiceName1;
    *list++ = &s_dialogPaneRows[2];
    ((RecordRow*)list[-1])->name = (const char*)choiceName2;
    *list = 0;
    fn_80024398(&s_cursorPlateBox, fn_800C0658(), 0);
}

extern "C" void fn_8006F020(void* self, void* choiceName1, void* choiceName2, void* choiceName3) {
    MenuItem** list = s_dialogPaneRowList;
    *list++ = &s_dialogPaneRows[0];
    ((RecordRow*)list[-1])->name = (const char*)self;
    *list++ = &s_dialogPaneRows[1];
    ((RecordRow*)list[-1])->name = (const char*)choiceName1;
    *list++ = &s_dialogPaneRows[2];
    ((RecordRow*)list[-1])->name = (const char*)choiceName2;
    *list++ = &s_dialogPaneRows[3];
    ((RecordRow*)list[-1])->name = (const char*)choiceName3;
    *list = 0;
    fn_80024398(&s_highlightPlateBox, fn_800C0658(), 0);
}

extern "C" s32 fn_8006F014(void) {
    return *(s8*)&lbl_80366DE8;
}

extern "C" void fn_8006F00C(u8 v) {
    lbl_80366DE9 = v;
}

extern "C" void fn_8006EEFC(void** self, void* sheetFile) {
    *self = fn_8005C84C(sheetFile);
    sheetRelocate((SheetHeader*)*self);
}

extern "C" void fn_8006EDE8(void** self, void* sheetFile, s32 openMode) {
    *self = fn_8005C82C(sheetFile, (s32)openMode);
    sheetRelocate((SheetHeader*)*self);
}

extern "C" void* fn_8006EDD8(void* p, u32 idx) {
    return (u8*)((SheetHeader*)p)->entries + idx * 8;
}

extern "C" void fn_8006EDA0(void** arg) {
    fn_8005C7E8(*arg);
    *arg = 0;
}

#pragma dont_inline off
YesRow lbl_80367350;
NoRow lbl_80367358;
CaptionPane lbl_80311CA8(lbl_80285FE8);
WidestCaptionPane lbl_80311CB8(lbl_80285FE8);
CentredCaptionPane s_centredCaptionPane(lbl_80285FE8);
DimmedCaptionPane lbl_80311CE0(lbl_80285FE8);
RecordRow s_dialogPaneRows[4];
MenuItem* s_dialogPaneRowList[5];
CursorPlateBox s_cursorPlateBox(s_dialogPaneRowList);
HighlightPlateBox s_highlightPlateBox(s_dialogPaneRowList);
