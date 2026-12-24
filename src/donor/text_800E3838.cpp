#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/scene_sprite_effect_fields.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/battle/battle_scene.h"
#include "game/battle/effect_base_ctor.h"
#include "game/battle/scene_sprite_effect.h"
#include "game/menu/dialog_and_menu_pane_virtuals.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/str_assign_range.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"

struct TableReaderValue {
    u32 w[8];
};

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/sheet_image_header.h"

extern u8 lbl_80271DF8[];
extern u8 lbl_8028E0C8[];

extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma opt_common_subs off
extern "C" void* fn_800E3838(u8* effect, void* owner, void* config) {
    SceneSpriteEffectFields* self = (SceneSpriteEffectFields*)effect;
    u8 file[12];
    u8 name[12];
    u8 nmTexture[12];
    u8 nmWidth[12];
    u8 nmHeight[12];
    u8 nmCols[12];
    u8 nmRows[12];
    u8 nmAdd[12];
    u8 stem[12];
    u8 path[12];
    u8 opened[12];
    u8 textureSlot[4];
    u8 widthSlot[4];
    u8 heightSlot[4];
    u8 colsSlot[4];
    u8 rowsSlot[4];
    u8 addSlot[4];
    void* sheet;

    fn_800DF7A0(effect, owner, config);
    self->base.vtable = (void*)lbl_8028E0C8;
    ((StrRec*)file)->cap = 0;
    ((StrRec*)name)->cap = 0;
    ((StrRec*)file)->len = 0;
    ((StrRec*)file)->data = 0;
    ((StrRec*)file)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;
    self->base.sortKey = -0x2f;
    self->sheet = 0;

    fn_800C9ABC(nmTexture, (u8*)lbl_80271DF8 + 0x8, textureSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmTexture);
        fn_800C96F8(file, (void*)&got, strlen((char*)&got));
    }
    fn_800C9A60(nmTexture, -1);

    fn_800C9ABC(nmWidth, (u8*)lbl_80271DF8 + 0x11, widthSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmWidth);
        self->cellWidth = got.w[0];
    }
    fn_800C9A60(nmWidth, -1);

    fn_800C9ABC(nmHeight, (u8*)lbl_80271DF8 + 0x11, heightSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmHeight);
        self->cellHeight = got.w[1];
    }
    fn_800C9A60(nmHeight, -1);

    fn_800C9ABC(nmCols, (u8*)lbl_80271DF8 + 0x1a, colsSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmCols);
        self->srcX = got.w[0];
    }
    fn_800C9A60(nmCols, -1);

    fn_800C9ABC(nmRows, (u8*)lbl_80271DF8 + 0x1a, rowsSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmRows);
        self->srcY = got.w[1];
    }
    fn_800C9A60(nmRows, -1);

    s32 additive;
    fn_800C9ABC(nmAdd, (u8*)lbl_80271DF8 + 0x21, addSlot);
    {
        const TableReaderValue& got = fn_800C8DCC(config, nmAdd);
        additive = (s32)got.w[0];
    }
    fn_800C9A60(nmAdd, -1);

    fn_800CBF24(stem, (u8*)lbl_80271DF8 + 0x25, file);
    fn_800CB90C(path, stem, (char*)((u8*)lbl_80271DF8 + 0x26));
    fn_800C9758(name, path, 0, -1);
    fn_800C9A60(path, -1);
    fn_800C9A60(stem, -1);
    fn_800C9B6C(opened, name);
    fn_800E378C(effect, opened);
    fn_800C9A60(opened, -1);

    if (self->sheet != 0) {
        sheet = fn_8006EDD8(self->sheet, 0);
        self->sheetWidth = ((SheetImageHeader*)*(void**)sheet)->width;
        self->sheetHeight = ((SheetImageHeader*)*(void**)sheet)->height;
    }
    if (additive != 0) {
        self->blend = 0x21;
    } else {
        self->blend = 0x11;
    }
    if (self->cellWidth == 0) {
        self->cellWidth = self->sheetWidth;
    }
    if (self->cellHeight == 0) {
        self->cellHeight = self->sheetHeight;
    }
    self->columns = self->sheetWidth / self->cellWidth;
    self->cellCount =
        (self->sheetWidth / self->cellWidth) *
        (self->sheetHeight / self->cellHeight);
    fn_800C9A60(name, -1);
    fn_800C9A60(file, -1);
    return effect;
}
#pragma opt_common_subs reset

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));
