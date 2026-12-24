#pragma force_active on
#include <dolphin/types.h>
#include "game/record/bases_string_editor_node.h"
#include "game/record/name_entry_sub_pane_fields.h"
#include "game/menu/name_cells_join.h"
#include "game/menu/name_cursor_move.h"
#include "game/menu/name_entry_label.h"
#include "game/menu/name_load_cells.h"
#include "game/menu/pane_children.h"
#include "game/system/str_data.h"
#include "game/menu/pane_child_to_front.h"
#include "game/menu/row_marker_create.h"
#include "game/sound/sound_cue_manager.h"
#include "game/uiframe.h"

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct ScreenPoint {
    ScreenPoint() {}
    s16 down;
    s16 across;
};

struct NameEntrySubPaneView {
    virtual void destroy(s32);
    virtual void findChildById();
    virtual void setTransform(void*);
    virtual void setCentredTransform(void*);
    virtual void draw(void*);
    virtual void drawCursor(void*);
    virtual void moveCursor(void*);
    virtual void update(void*);
    virtual void* layout();
};

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void fn_8000C188(void*);
extern void* fn_8013FF94(void*, s32, s32);
extern u8 lbl_8027DE48[];
extern void fn_80167190(void*, f32, f32, void*);
extern u32 lbl_80368DC4;
extern u8 lbl_80330D68[];
extern void fn_801673D0(void*);
extern void fn_8016758C(void*, f32, f32, void*, void*);
extern u8 fn_80166D8C(void*);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern void fn_8000C070(void*, u32);
#include "game/class/entry_plate.h"
#include "game/action_record.h"
#include "game/record/pad_record.h"
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;
extern ActionData lbl_802EF4C8;
extern u8 lbl_80367110[8];

static inline u8 scriptInputHeld(void) {
    return (*(u32*)lbl_80367110 & 0x10) && !(*(u32*)lbl_80367110 & 0x20);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

void fn_801CE7F4(BasesStringEditorNode* basesStringEditorNode) {
    u32 hits;
    s32 was;
    BasesStringEditorNode* self = basesStringEditorNode;
    NameEntrySubPaneFields* keys;
    void* strip;
    void* page;
    s16 at;

    keys = (NameEntrySubPaneFields*)fn_8013FF94(basesStringEditorNode, 0, 0);
    strip = fn_8013FF94(basesStringEditorNode, 1, 0);
    page = fn_8013FF94(basesStringEditorNode, 2, 0);

    was = (s16)(keys->row + 0);
    ((UiObject*)keys)->update(basesStringEditorNode);
    ((UiObject*)strip)->update(basesStringEditorNode);
    if ((s16)was != keys->row) {
        if (fn_80166D8C(lbl_80330D68) != 0) {
            const ScreenPoint& got = ((NameEntrySubPane*)keys)->cursorScreenPos();

            u32 spot = *(u32*)&got;
            fn_80167190(lbl_80330D68, (f32)*(s16*)&spot, (f32)*(s16*)((u8*)&spot + 2), ((NameEntrySubPaneView*)keys)->layout());
        } else {
            at = (s16)fn_801CF614(keys);
            if (at >= 0 &&
                page != ((void**)((u8*)&self->listCursor))[(s16)fn_801CF614(keys)]) {
                if (page != 0) {
                    fn_80140210(basesStringEditorNode, page, (void*)(0));
                }
                fn_801400F4(basesStringEditorNode, ((void**)((u8*)&self->listCursor))[(s16)fn_801CF614(keys)]);
                fn_80140234(basesStringEditorNode, ((void**)((u8*)&self->listCursor))[(s16)fn_801CF614(keys)], (void*)(1));
                fn_8013FF00((u8*)basesStringEditorNode, keys);
            }
        }
    }

    if (scriptInputHeld()) {
        return;
    }
    hits = ((PadRecord*)lbl_80367240)->buttons & (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);

    if ((hits & 0x100) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        at = (s16)fn_801CF614(keys);
        if (at >= 0) {
            fn_8000C188(basesStringEditorNode);
        } else {
            switch (keys->row) {
            case 1:
                fn_801CDB74((NameKeyboardFields*)strip);
                break;
            case 2:
                fn_801CDE2C(strip, (u8*)fn_800C93EC((u8*)&self->textLength));
                break;
            case 3:
                fn_801CDDC8(strip, self->tag);
                fn_8000C070(basesStringEditorNode, 5);
                break;
            }
        }
        fn_801475FC((u8*)lbl_8027DE48 + 0x1e, 0x64);
        return;
    }
    if ((hits & 0x1000) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        keys->row = 3;
        fn_801475FC((u8*)lbl_8027DE48 + 0x1e, 0x64);
        return;
    }
    if ((hits & 0x800) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        const ScreenPoint& got = ((NameEntrySubPane*)keys)->cursorScreenPos();

        u32 spot = *(u32*)&got;
        fn_8016758C(lbl_80330D68, (f32)*(s16*)&spot, (f32)*(s16*)((u8*)&spot + 2), basesStringEditorNode, ((NameEntrySubPaneView*)keys)->layout());
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((hits & 0xa00) != 0 && fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((hits & 0x200) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        lbl_802EF4C8.kind = 0;
        fn_8000C070(basesStringEditorNode, 5);
        fn_801475FC((u8*)lbl_8027DE48 + 0x2e, 0x64);
    }
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
