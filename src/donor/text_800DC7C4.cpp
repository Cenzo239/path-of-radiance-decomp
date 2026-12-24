#include <dolphin/types.h>
#include "game/battle/scene_class_find.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"

struct Box {
    s32 l, t, r, b;
    Box(s32 l_, s32 t_, s32 r_, s32 b_) : l(l_), t(t_), r(r_), b(b_) {}
};

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width, s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/scene_panel.h"
#include "game/record/scene_list_box_fields.h"

extern f32 lbl_80369E98;

extern u8 lbl_80271730[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline u8 listBoxHit(s32* box, s32 x, s32 y) {
    return x >= box[0] && x <= box[2] && y >= box[1] && y <= box[3];
}
#pragma opt_propagation off

extern "C" void fn_800DC7C4(SceneListBoxFields* self, s32 px, s32 py) {
    void (*notify)(void*);
    s32 limit;
    self->thumbStart = self->thumbPos;
    s32 x = px - self->x;
    s32 top = self->y;
    s32 y = py - top;

    if (listBoxHit((s32*)&self->itemArea, x, y)) {
        self->cursor = self->firstRow + y / 0x10;
        if ((u32)self->cursor >= (u32)self->entryCount) {
            self->cursor = self->entryCount - 1;
        }
        notify = (void (*)(void*))self->scrollCallback;
        if (notify != 0) {
            notify(self);
        }
        goto done;
    }

    if (listBoxHit((s32*)&self->upButton, x, y)) {
        self->firstRow = self->firstRow - 1;
        if (self->firstRow < 0) {
            self->firstRow = 0;
        }
        if (self->cursor - self->firstRow >= self->visibleRows) {
            self->cursor = self->cursor - 1;
        }
        self->thumbPos = (self->height - 0x20) * self->firstRow /
                                self->entryCount;
        self->upPressed = 1;
        goto done;
    }

    if (listBoxHit((s32*)&self->downButton, x, y)) {
        self->firstRow = self->firstRow + 1;
        if (self->firstRow > (limit = self->entryCount - self->visibleRows)) {
            self->firstRow = limit;
        }
        if (self->cursor - self->firstRow < 0) {
            self->cursor = self->cursor + 1;
        }
        self->downPressed = 1;
        self->thumbPos = (self->height - 0x20) * self->firstRow /
                                self->entryCount;
    }
done:
    self->pressHandled = 1;
}
#pragma opt_propagation reset

struct ListNameAlloc {
    u8 tag;
    ListNameAlloc() {}
};

struct ListName {
    u8 body[12];
    ListName(const char* s, const ListNameAlloc& a = ListNameAlloc()) {
        fn_800C9ABC(body, (void*)s, (void*)&a);
    }
    ~ListName() { fn_800C9A60(body, -1); }
};

extern "C" void fn_800DC9E0(void* selfPtr, void* drawArg) {
    SceneListBoxFields* self = (SceneListBoxFields*)selfPtr;
    void* owner;
    void* tex;
    s32 x;
    s32 y;
    s32 i;
    s32 off;
    u8 inside;
    struct {
        s32 w;
    } across;
    struct {
        s32 h;
    } down;
    struct {
        s32 w;
    } frameW;
    struct {
        s32 h;
    } frameH;
    s32 left;
    s32 top;

    i = self->firstRow;
    x = self->x + self->textOffsetX;
    off = i * 0xc;
    owner = self->owner;
    y = self->y + self->textOffsetY;
    for (; i < (s32)(self->firstRow + self->visibleRows); i++, off += 0xc) {
        if (i < self->entryCount) {
            ((SceneListBox*)selfPtr)->drawText(x, y, ListName((const char*)fn_800C93EC((void*)((u32)self->texts + off))).body, 1, 0xff,
                                    lbl_80369E98);
            y += 0x10;
        }
    }
    if (self->cursor >= 0) {
        left = self->x + 4;
        across.w = left - self->x;
        top = self->y + self->textOffsetY +
              (self->cursor - self->firstRow) * 0x10;
        down.h = top - self->y;

        if (listBoxHit((s32*)&self->itemArea, across.w, down.h)) {
            if (listBoxHit((s32*)&self->itemArea, across.w, down.h += 0x10)) {
                ((SceneListBox*)selfPtr)->fillRect(Box(left, top, left + self->width - 0x1a, top + 0x10),
                                        0, 0xff, 0xff, 0x80);
            }
        }
    }
    x = self->x + self->thumb.left;
    y = self->y + self->thumb.top;
    frameW.w = self->thumb.right - self->thumb.left;
    frameH.h = self->thumb.bottom - self->thumb.top;
    tex = fn_800E7FB4(owner, ListName((const char*)((u8*)lbl_80271730 + 0x1)).body);
    if (((SceneListBoxFields*)selfPtr)->active != 0) {
        fn_800E3040(tex, drawArg, 2, x, y, self->depth, frameW.w, frameH.h, 0, 0xff, 0xff, 0xff, 0);
    } else {
        fn_800E3040(tex, drawArg, 2, x, y, self->depth, frameW.w, frameH.h, 0xff, 0xff, 0xff, 0xff, 0);
    }
    fn_800E3040(tex, drawArg, 0, self->x + self->width - 0xe, self->y,
                self->depth, 0x10, 0x10, 0xff, 0xff, 0xff, 0xff, 0);
    fn_800E3040(tex, drawArg, 1, self->x + self->width - 0xe,
                self->y + self->height - 0x10, self->depth, 0x10, 0x10,
                0xff, 0xff, 0xff, 0xff, 0);
    tex = fn_800E7FB4(owner, ListName((const char*)((u8*)lbl_80271730 + 0x7)).body);
    fn_800E3040(tex, drawArg, 0, self->x + self->width - 0x10, self->y,
                self->depth, 0x10, self->height, 0xff, 0xff, 0xff, 0xff, 0);
    across.w = self->width - 0x10;
    down.h = self->height;
    tex = fn_800E7FB4(owner, ListName((const char*)((u8*)lbl_80271730 + 0x12)).body);
    fn_800E3040(tex, drawArg, 0, self->x, self->y, self->depth,
                across.w, down.h, 0xff, 0xff, 0xff, 0xff, 0);
}

#pragma dont_inline on

extern "C" void fn_800E3040(void* sceneTexture, void* drawArg, s32 cellIndex, s32 x, s32 y, s32 depth, s32 width,
                            s32 height, s32 c0, s32 c1, s32 c2, s32 c3, s32 page);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));
