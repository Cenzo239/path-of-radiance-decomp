#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "game/record/list_box_rect.h"
#include "game/record/scene_list_box_fields.h"
#include "game/battle/scene_list_box_items.h"
#include "game/battle/window_effect_ctor.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/table_reader_next.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/record/table_reader.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);

extern u8 lbl_8028DF48[];

extern "C" void fn_800C8D58(void* tableReader, void* r4);

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline void fn_80163214(u8* r, s32 left, s32 top, s32 right, s32 bottom) {
    ((ListBoxRect*)r)->left = left;
    ((ListBoxRect*)r)->top = top;
    ((ListBoxRect*)r)->right = right;
    ((ListBoxRect*)r)->bottom = bottom;
}

static inline void layoutRects(SceneListBoxFields* self) {
    self->scrollCallback = 0;
    fn_80163214((u8*)&self->itemArea, 0, 0, self->width - 0x10, self->height);
    fn_80163214((u8*)&self->upButton, self->width - 0x10, 0, self->width, 0x10);
    fn_80163214((u8*)&self->downButton, self->width - 0x10, self->height - 0x10,
            self->width, self->height);
    self->firstRow = 0;
    self->visibleRows = self->height / 0x10;
    self->thumb.left = 0;
    self->thumb.top = 0;
    self->thumb.right = 0x10;
    self->thumb.bottom = 0x10;
    self->thumbPos = 0x10;
    self->upPressed = 0;
    self->downPressed = 0;
    self->thumbPos =
        (self->height - 0x20) * self->firstRow / self->entryCount;
}

extern "C" void* fn_800DD3E8(void* listBox, void* owner, TableReader* config) {
    u8* self = (u8*)listBox;
    u8 line[32];
    u8 name[12];
    u8 slot[4];
    u8* text;

    fn_800E4688(listBox, owner, config);
    text = line;
    ((SceneListBoxFields*)self)->vtable = (void*)lbl_8028DF48;
    ((SceneListBoxFields*)self)->textsHead = 0;
    ((SceneListBoxFields*)self)->entryCount = 0;
    *(s32*)(self + 0xb4) = 0;
    ((SceneListBoxFields*)self)->valuesHead = 0;
    ((SceneListBoxFields*)self)->valueCount = 0;
    *(s32*)(self + 0xc0) = 0;
    ((SceneListBoxFields*)self)->itemArea.bottom = 0;
    ((SceneListBoxFields*)self)->itemArea.right = 0;
    ((SceneListBoxFields*)self)->itemArea.top = 0;
    ((SceneListBoxFields*)self)->itemArea.left = 0;
    ((SceneListBoxFields*)self)->upButton.bottom = 0;
    ((SceneListBoxFields*)self)->upButton.right = 0;
    ((SceneListBoxFields*)self)->upButton.top = 0;
    ((SceneListBoxFields*)self)->upButton.left = 0;
    ((SceneListBoxFields*)self)->downButton.bottom = 0;
    ((SceneListBoxFields*)self)->downButton.right = 0;
    ((SceneListBoxFields*)self)->downButton.top = 0;
    ((SceneListBoxFields*)self)->downButton.left = 0;
    ((SceneListBoxFields*)self)->thumb.bottom = 0;
    ((SceneListBoxFields*)self)->thumb.right = 0;
    ((SceneListBoxFields*)self)->thumb.top = 0;
    ((SceneListBoxFields*)self)->thumb.left = 0;
    ((SceneListBoxFields*)self)->cursor = -1;

    while ((u8)fn_800C8EFC(config) != 0) {
        fn_800C8D58(line, config);
        fn_800C9ABC(name, text, slot);
        fn_800DC518(listBox, name, 0);
        fn_800C9A60(name, -1);
    }

    layoutRects((SceneListBoxFields*)self);
    return self;
}
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));

#pragma dont_inline on
