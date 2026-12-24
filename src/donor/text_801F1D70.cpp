#pragma readonly_strings on
#pragma pool_strings on
#pragma pool_data off
#include <dolphin/types.h>
#include "game/record/sheet_image_header.h"
#include "game/record/pad_record.h"
#include "game/record/movie_room_node.h"
#include "game/record/movie_room_work.h"
#include "game/menu/unit_info_card_build.h"
#include "game/menu/cursor_line_draw.h"
#include "game/render/Prim2D_colour_flip.h"
#include "game/render/prim2d_state_edit_and_global_alpha.h"
#include "game/render/prim2d_quad_uv_rotate_and_corner_fill.h"
#include "game/system/resident_path_flags.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "sdk/msl/msl_c/string_strcpy.h"

#include "game/rankletters.h"

extern "C" {

#include "game/alloc.h"
void* fn_8000CAA0(void*, void*);
void* fn_8006EDA0(void*);
void fn_800C4588(void*);
void fn_8000C188(void*);
void fn_800A5D1C(void*, s32, s32);
long long OSGetTime(void);
void* MemAlloc(s32, void*, s32);
void fn_80009D74(f32, f32, f32, f32);
void fn_8000C070(void*, s32);
u8 fn_800A5C88(u32);
void fn_801475FC(void*, s32);
void fn_80147188(s32);
void fn_8006EEFC(void*, void*);
void fn_80009C0C(f32);
void fn_80007898(s32);
void fn_80007884(void);
f32 fn_800067BC(s32, f32, f32, f32, f32);
u8* fn_8018D900(u32);
u8* fn_8006EDD8(void*, s32);
void fn_80009B8C(u8);
void fn_80009B80(u8);
void fn_8008BF68(s16, s16, s32);
void fn_80007838(f32, f32, f32, f32);
void fn_80007818(f32, f32, f32, f32);
void fn_8000A174(s32, s32);
void fn_80009F90(void*, s32, s32);
s32 fn_80010B78(void*, f32, s32);
void fn_8001003C(s16, s16, u8, u8, u8, f32, f32, ...);

void* fn_8000E0E4(void*);
extern void* lbl_80367240;

void fn_801F1DC4(MovieRoomNode* movieRoom);
void fn_801F1DD8(void* node);
void fn_801F1E38(MovieRoomNode* movieRoom);
void fn_801F1E78(MovieRoomNode* movieRoom);
void fn_801F1E8C(MovieRoomNode* movieRoom);
void fn_801F1EC4(MovieRoomNode* movieRoom);
void fn_801F20A8(void* node);
void fn_801F20F0(MovieRoomNode* movieRoom);
void fn_801F230C(MovieRoomNode* movieRoom);
void fn_800A5CF4(void);
void fn_800A5CBC(void);

struct MovieEntry {
    const char* file;
    const char* caption;
    u8 tab;
};

MovieEntry lbl_8029A8C8[6] = {
    {"movie/s01.thp", "MMR_S01", 0},
    {"movie/s06_M.thp", "MMR_S06", 1},
    {"movie/s02.thp", "MMR_S02", 2},
    {"movie/s03.thp", "MMR_S03", 3},
    {"movie/s05.thp", "MMR_S05", 4},
    {"movie/s08.thp", "MMR_S08", 5},
};

u32 lbl_8029A910[54] = {
    0x00002003,
    (u32)"E_MovieRoom",
    0x00003105,
    (u32)"MovieRoom",
    0x00600000,
    0x0000100A,
    0x00032102,
    0x00000064,
    0x00001104,
    0x0000200F,
    (u32)fn_801F20F0,
    0x0000201A,
    (u32)fn_801F20A8,
    0x00002005,
    (u32)fn_801F230C,
    0x00001001,
    0x00022102,
    0x000000FA,
    0x0000201A,
    (u32)fn_801F1EC4,
    0x00001104,
    0x00032102,
    0x000000FA,
    0x00001104,
    0x0000200F,
    (u32)fn_801F1E8C,
    0x00001106,
    0x0002100C,
    0x00011001,
    0x00032102,
    0x000000FA,
    0x00001104,
    0x0000200F,
    (u32)fn_801F1E78,
    0x00022102,
    0x0000000A,
    0x00001104,
    0x0000200F,
    (u32)fn_801F1E38,
    0x0000201A,
    (u32)fn_801F1DD8,
    0x0000200F,
    (u32)fn_800A5CF4,
    0x00032102,
    0x00000064,
    0x00001104,
    0x0000200F,
    (u32)fn_800A5CBC,
    0x00001104,
    0x0000200F,
    (u32)fn_801F1DC4,
    0x0000100C,
    0x00021001,
    0x00000000,
};

void fn_801F1D70(void* parent) {
    MovieRoomNode* room = (MovieRoomNode*)fn_8000CAA0(lbl_8029A910, parent);

    *(void**)&room->work = MemAlloc(0xb0, (void*)"", 0);
}

void fn_801F1DC4(MovieRoomNode* movieRoom) {
    u32* flags = (u32*)movieRoom->work;

    *flags = *flags & ~1u;
}

void fn_801F1DD8(void* node) {
    PadRecord* pad = (PadRecord*)lbl_80367240;
    u32 held = pad->buttons;
    u32 pressed = held & (pad->prevButtons ^ held);

    if ((u8)fn_800A5C88(held) == 0 || (pressed & 0x1000) != 0) {
        fn_8000C188(node);
    }
}

void fn_801F1E38(MovieRoomNode* movieRoom) {
    u32 kind = (u32)movieRoom->work->kind;

    fn_800A5D1C((void*)lbl_8029A8C8[kind].file, 0, 1);
}

void fn_801F1E78(MovieRoomNode* movieRoom) {
    u32* flags = (u32*)movieRoom->work;

    *flags = *flags | 1;
}

void fn_801F1E8C(MovieRoomNode* movieRoom) {
    u8* owned = (u8*)movieRoom->work;

    fn_8006EDA0(owned + 0x4c);
    fn_800C4588(owned);
}

void fn_801F1EC4(MovieRoomNode* movieRoom) {
    u8* self = (u8*)movieRoom;
    PadRecord* pad = (PadRecord*)lbl_80367240;
    MovieRoomWork* work = movieRoom->work;
    u32 held = pad->buttons;
    u32 repeat = pad->slowRepeat;
    u32 pressed = held & (pad->prevButtons ^ held);
    s32 now = work->kind;

    if ((pressed & 0x100) != 0) {
        fn_801475FC((void*)"SFX_SYS_SELECT1", 0x64);
        fn_8000C070(self, 1);
        return;
    }
    if ((pressed & 0x200) != 0) {
        fn_801475FC((void*)"SFX_SYS_CANCEL1", 0x64);
        fn_8000C188(self);
        return;
    }

    if ((repeat & 0x1000001) != 0 && now % 3 > 0) {
        work->kind = now - 1;
        if (work->kind < 0) {
            work->kind = 0;
        }
    }
    if ((repeat & 0x2000002) != 0 && work->kind % 3 < 2) {
        work->kind = work->kind + 1;
        if (work->kind >= 6) {
            work->kind = 5;
        }
    }
    if ((repeat & 0x8000008) != 0 && work->kind >= 3) {
        work->kind = work->kind - 3;
    }
    if ((repeat & 0x4000004) != 0 && work->kind < 3) {
        work->kind = work->kind + 3;
    }

    if (now != work->kind) {
        work->slideFrames = 4;
        work->fromX = work->cursorX;
        work->fromY = work->cursorY;
        work->toX = work->cells[work->kind].x;
        work->toY = work->cells[work->kind].y;
        fn_801475FC((void*)"SFX_SYS_CURSOR_WINDOW_MOVE1", 0x64);
    }
}

void fn_801F20A8(void* node) {
    if ((fn_8005C6A0((u8*)"window/movieroom.tpl") & 0x2000) != 0) {
        fn_8000C188(node);
    }
}

void fn_801F20F0(MovieRoomNode* movieRoom) {
    MovieRoomWork* work = movieRoom->work;
    u8* name = (u8*)"window/movieroom.tpl";

    work->flags = 0;
    work->kind = 0;
    work->cursorX = -0x64;
    work->cursorY = -0x64;
    work->gridX = 0x30;
    work->gridY = 0x70;
    fn_80147188(0);

    work->cells[0].x = work->gridX + 0x2a;
    work->cells[0].y = work->gridY + 0xb;
    work->cells[0].shade = 0x40;
    work->cells[0].lit = 0;
    work->cells[1].x = work->gridX + 0xc4;
    work->cells[1].y = work->gridY + 0xb;
    work->cells[1].shade = 0x40;
    work->cells[1].lit = 0;
    work->cells[2].x = work->gridX + 0x15e;
    work->cells[2].y = work->gridY + 0xb;
    work->cells[2].shade = 0x40;
    work->cells[2].lit = 0;
    work->cells[3].x = work->gridX + 0x2a;
    work->cells[3].y = work->gridY + 0x93;
    work->cells[3].shade = 0x40;
    work->cells[3].lit = 0;
    work->cells[4].x = work->gridX + 0xc4;
    work->cells[4].y = work->gridY + 0x93;
    work->cells[4].shade = 0x40;
    work->cells[4].lit = 0;
    work->cells[5].x = work->gridX + 0x15e;
    work->cells[5].y = work->gridY + 0x93;
    work->cells[5].shade = 0x40;
    work->cells[5].lit = 0;

    strcpy((char*)(work->buttonHelp), "#P038");
    strcat((char*)(work->buttonHelp),
           (const char*)fn_8000E0E4((void*)"MMR_SELECT"));
    strcat((char*)(work->buttonHelp), "　#P027");
    strcat((char*)(work->buttonHelp),
           (const char*)fn_8000E0E4((void*)"MMR_PLAY"));
    strcat((char*)(work->buttonHelp), "　#P028");
    strcat((char*)(work->buttonHelp),
           (const char*)fn_8000E0E4((void*)"MMR_END"));

    work->slideFrames = 4;
    work->fromX = work->cursorX;
    work->fromY = work->cursorY;
    work->toX = work->cells[work->kind].x;
    work->toY = work->cells[work->kind].y;
    work->slideFrames = 0;
    work->cursorX = work->toX;
    work->cursorY = work->toY;
    fn_8006EEFC((u8*)&work->sheet, name);
}

static inline void drawPart(u8* work, s32 part, f32 x, f32 y, f32 u, f32 v, u8 mirror, u32* tintp) {
    u32 high;
    u32 wide;
    SheetImageHeader* entry;
    *tintp = *(u32*)fn_8018D900(1);
    entry = (SheetImageHeader*)*(u8**)fn_8006EDD8(((MovieRoomWork*)work)->sheet, part);
    high = entry->width;
    wide = entry->height;
    fn_8000A258();
    fn_80009F90(((MovieRoomWork*)work)->sheet, part, 0x11);
    fn_8000A248();
    fn_80007898(1);
    if (mirror != 0) {
        fn_80007838(x, y, u + (f32)high, v);
        fn_80007818(x + (f32)high, y + (f32)wide, u, v + (f32)wide);
    } else {
        fn_80007838(x, y, u, v);
        fn_80007818(x + (f32)high, y + (f32)wide, u + (f32)high, v + (f32)wide);
    }
    fn_800076AC(((u8*)tintp)[0], ((u8*)tintp)[1], ((u8*)tintp)[2], 0xff);
    fn_800075D8();
    fn_80007884();
}

#pragma opt_lifetimes off
void fn_801F230C(MovieRoomNode* movieRoom) {
    u32 plate;
    u32 top;
    u32 bottom;
    u32 left;
    u32 right;
    u32 cursor;
    u32 tab;
    u8* cell;
    u16 span;
    f32 cx;
    f32 cy;
    f32 tx;
    f32 ty;
    s32 k;
    s32 slide;
    s32 step;
    u8* label;
    MovieEntry* row;
    s32 i;
    MovieRoomWork* work;

    work = (MovieRoomWork*)movieRoom->work;
    if ((work->flags & 1) != 0) {
        return;
    }

    slide = work->slideFrames;
    if (slide > 0) {
        (work->slideFrames)--;
        step = 4 - work->slideFrames;
        work->cursorX =
            (s16)fn_800067BC(4, (f32)(s32) work->fromX,
                           (f32)(s32) work->toX, (f32)step, 4.0f);
        work->cursorY =
            (s16)fn_800067BC(4, (f32)(s32) work->fromY,
                           (f32)(s32) work->toY, (f32)step, 4.0f);
    }

    cell = (u8*)work;
    for (k = 0; k < 6; k++) {
        if (k == work->kind) {
            cell[0x20] = 1;
        } else {
            cell[0x20] = 0;
        }
        if (cell[0x20] != 0) {
            *(s16*)(cell + 0x1e) = *(s16*)(cell + 0x1e) + 0xa;
            if (*(s16*)(cell + 0x1e) > 0x80) {
                *(s16*)(cell + 0x1e) = 0x80;
            }
        } else {
            *(s16*)(cell + 0x1e) = *(s16*)(cell + 0x1e) - 0xa;
            if (*(s16*)(cell + 0x1e) < 0x20) {
                *(s16*)(cell + 0x1e) = 0x20;
            }
        }
        cell = cell + 0x8;
    }

    fn_8000A258();
    fn_80009D74(0.0f, 0.0f, 100.0f, 1.0f);
    fn_80009B8C(0xff);
    fn_8000A248();

    drawPart((u8*)work, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0, &plate);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    drawPart((u8*)work, 3, 0.0f, 47.0f, 0.0f, 0.0f, 0, &top);
    drawPart((u8*)work, 3, 304.0f, 47.0f, 0.0f, 0.0f, 1, &bottom);

    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_8000A174(0, 0x13);
    fn_8000A248();
    fn_8001003C(0xf0, 0x3d, 2, 0, 0, 1.0f, 0.0f,
                      fn_8000E0E4((void*)"MMR_NAVI_SELECT"));
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    drawPart((u8*)work, 1, 23.0f, 18.0f, 0.0f, 0.0f, 0, &left);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();
    drawPart((u8*)work, 2, 39.0f, 26.0f, 0.0f, 0.0f, 0, &right);
    fn_8000A258();
    fn_80009C0C(3.0f);
    fn_8000A248();

    cy = (f32)(s32) work->gridY;
    cx = (f32)(s32) work->gridX;
    drawPart((u8*)work, 4, cx, cy, 0.0f, 0.0f, 0, &cursor);
    fn_8000A258();
    fn_80009C0C(-1.0f);
    fn_8000A248();

    for (i = 0; i < 6; i++) {
        label = (u8*)work + i * 0x8;
        row = &lbl_8029A8C8[i];
        fn_8000A258();
        fn_80009B80((u8)*(s16*)(label + 0x1e));
        fn_8000A248();
        fn_8000A258();
        fn_8000A174(0, 0x13);
        fn_8000A248();

        span = fn_80010B78(fn_8000E0E4((void*)row->caption), 1.0f, -1);
        fn_8001003C(*(s16*)(label + 0x1a) + 0x3c - (span >> 1),
                          *(s16*)(label + 0x1c), 1, 1, 0, 1.0f, 0.0f,
                          fn_8000E0E4((void*)row->caption));

        span = row->tab + 5;
        ty = (f32)(s32)(*(s16*)(label + 0x1c) + 0x28);
        tx = (f32)(s32)(*(s16*)(label + 0x1a) + 0x4);
        drawPart((u8*)work, span, tx, ty, 0.0f, 0.0f, 0, &tab);

        fn_8000A258();
        fn_80009B80(0x80);
        fn_8000A248();
    }

    fn_8000A258();
    fn_80009C0C(1.0f);
    fn_8000A248();
    fn_8000A258();
    fn_80009C0C(-5.0f);
    fn_8000A248();
    fn_8008BF68(work->cursorX, work->cursorY, 1);
    fn_8000A258();
    fn_80009C0C(5.0f);
    fn_8000A248();
    fn_8007CB3C((u8*)work + 0x50, 0);
    fn_8000A258();
    fn_80009B8C(0xff);
    fn_8000A248();
}
#pragma opt_lifetimes reset

inline void* operator new(unsigned long, void* at);

}
