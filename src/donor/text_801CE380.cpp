#pragma force_active on
#include <dolphin/types.h>
#include "game/record/name_entry_sub_pane_fields.h"
typedef struct ListCursorFields ListCursorFields;
#include "game/menu/name_cell_put_character.h"
#include "game/menu/name_cursor_move.h"
#include "game/menu/pane_layout_front_child.h"
#include "game/script/node_system.h"
#include "game/sound/sound_cue_manager.h"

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

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {

extern void* fn_8013F748(void*, void*, void*);
extern void* fn_8013FF94(void*, s32, s32);
extern void* fn_801CCEA8(const ListCursorFields*);
extern u8 lbl_8027DE48[];
extern void fn_80167190(void*, f32, f32, void*);
extern u32 lbl_80368DC4;
extern u8 lbl_80330D68[];
extern void fn_801673D0(void*);
extern void fn_8016758C(void*, f32, f32, void*, void*);
extern u8 fn_80166D8C(void*);
extern void fn_800E8BF8(void*, Vec3, Vec3, u32, f32);
#include "game/alloc.h"

extern void* fn_8013F6B8(void*, void*, void*);
#include "game/class/entry_plate.h"
#include "game/record/pad_record.h"
#include "game/record/list_cursor_fields.h"
#include "game/record/list_pane.h"
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);
}

extern u32 lbl_80367240;

extern "C" {

#pragma dont_inline on

void* fn_801CCEA8(const ListCursorFields* listCursor);

void fn_801CE380(ListPane* listPane) {
    u32 hits;
    NameEntrySubPaneFields* map;
    void* menu;
    ListCursorFields* list;
    void* row;

    map = (NameEntrySubPaneFields*)(fn_8013FF94(listPane, 0, 0));
    menu = fn_8013FF94(listPane, 1, 0);
    list = (ListCursorFields*)(fn_8013FF94(listPane, 2, 0));
    row = fn_801CCEA8((const ListCursorFields*)list);
    fn_8013FDA0(listPane);
    if (row != fn_801CCEA8((const ListCursorFields*)list)) {
        row = fn_801CCEA8((const ListCursorFields*)list);
        if (fn_80166D8C(lbl_80330D68) != 0) {
            const ScreenPoint& got = ((ListCursor*)list)->cursorScreenPos();
            u32 at = *(u32*)&got;

            fn_80167190(lbl_80330D68, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2), ((ListCursor*)list)->helpId());
        }
    }
    {
        u32 cur = ((PadRecord*)lbl_80367240)->buttons;

        hits = cur & (((PadRecord*)lbl_80367240)->prevButtons ^ cur);
    }

    if ((hits & 0x100) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_801CDACC((NameKeyboardFields*)menu, (u8*)row);
        fn_801CDC54((NameKeyboardFields*)menu, 0);
        fn_801475FC((u8*)lbl_8027DE48 + 0x1e, 0x64);
        return;
    }
    if ((hits & 0x10000040) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_801CDD10((NameKeyboardFields*)menu, 0);
        return;
    }
    if ((hits & 0x20000020) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        fn_801CDC54((NameKeyboardFields*)menu, 0);
        return;
    }
    if ((hits & 0x1000) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        s16* corner;
        s32 spot;

        map->row = 3;
        spot = *(s32*)&list->highlightX;
        fn_8013F748(list, &spot, &spot);
        corner = (s16*)fn_8013F6B8(map, &spot, &spot);
        map->highlightX = corner[0];
        map->highlightY = corner[1];
        fn_8000C188((u8*)listPane);
        fn_801475FC((u8*)lbl_8027DE48 + 0x1e, 0x64);
        return;
    }
    if ((hits & 0x800) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        const ScreenPoint& got = ((ListCursor*)list)->cursorScreenPos();
        u32 at = *(u32*)&got;

        fn_8016758C(lbl_80330D68, (f32)*(s16*)&at, (f32)*(s16*)((u8*)&at + 2), listPane, ((ListCursor*)list)->helpId());
        *(u32*)lbl_80330D68 = *(u32*)lbl_80330D68 | lbl_80368DC4;
        return;
    }
    if ((hits & 0xa00) != 0 && fn_80166D8C(lbl_80330D68) != 0) {
        fn_801673D0(lbl_80330D68);
        return;
    }
    if ((hits & 0x200) != 0 && fn_80166D8C(lbl_80330D68) == 0) {
        s16* corner;
        s32 spot = *(s32*)&list->highlightX;

        fn_8013F748(list, &spot, &spot);
        corner = (s16*)fn_8013F6B8(map, &spot, &spot);
        map->highlightX = corner[0];
        map->highlightY = corner[1];
        fn_8000C188((u8*)listPane);
        fn_801475FC((u8*)lbl_8027DE48 + 0x2e, 0x64);
    }
}

}

namespace _merged_fn_801E7898 {
extern "C" {
extern void CARDGetSerialNo(s32, long long*);
extern long long OSGetTime(void);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
