#pragma force_active on
#include <dolphin/types.h>
#include "game/record/name_keyboard_fields.h"
typedef struct NameKeyboardFields NameKeyboardFields;
#include "game/sound/sound_cue_manager.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
extern void* fn_801CDB74(NameKeyboardFields* nameKeyboard);
extern s16 lbl_80366EA8;
extern s16 lbl_80366EAA;
#include "game/alloc.h"

extern u8 lbl_8027DE18[];
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

static inline u8* nameCellAt(NameKeyboardFields* p) {
    return (u8*)(void*)p + (s32)p->cursor * 4 + 0x3c;
}

void* fn_801CDB74(NameKeyboardFields* nameKeyboard) {
    NameKeyboardFields* self = nameKeyboard;
    s16 count = 0;
    u32* at;
    u32* hole;
    u32 i;
    u32 cursor;

    for (at = (u32*)(self->cells); *at != 0; at++) {
        count++;
    }
    cursor = (u32)self->cursor;
    if ((u32)count == cursor) {
        return nameCellAt((NameKeyboardFields*)(nameKeyboard));
    }
    hole = (u32*)(self->cells) + cursor;
    for (i = cursor; i < (u32)count; i++, hole++) {
        hole[0] = hole[1];
    }
    return nameCellAt((NameKeyboardFields*)(nameKeyboard));
}

static inline const s16& nameListMin(const s16& a, const s16& b) {
    return (a < b) ? a : b;
}

s32 fn_801CDC54(NameKeyboardFields* nameKeyboard, u32 wrap) {
    NameKeyboardFields* self = nameKeyboard;
    u16 count = 0;
    u32* at;
    s32 bound;
    s16 was;
    s32 next;

    for (at = (u32*)(self->cells); *at != 0; at++) {
        count++;
    }
    bound = nameListMin(lbl_80366EAA, count);
    was = self->cursor;
    next = was + 1;
    self->cursor = next;
    if ((u32)(s16)next > (u32)bound) {
        self->cursor = (u8)wrap ? 0 : bound;
    }
    if (was != self->cursor) {
        fn_801475FC((u8*)lbl_8027DE18 + 0x8, 100);
    }
    return self->cursor;
}

s32 fn_801CDD10(NameKeyboardFields* nameKeyboard, u32 wrap) {
    NameKeyboardFields* self = nameKeyboard;
    u16 count = 0;
    u32* at;
    s32 bound;
    s16 was;
    s32 next;

    for (at = (u32*)(self->cells); *at != 0; at++) {
        count++;
    }
    bound = nameListMin(lbl_80366EA8, count);
    was = self->cursor;
    next = was - 1;
    self->cursor = next;
    if ((s16)next < 0) {
        self->cursor = (u8)wrap ? bound : 0;
    }
    if (was != self->cursor) {
        fn_801475FC((u8*)lbl_8027DE18 + 0x8, 100);
    }
    return self->cursor;
}

#pragma dont_inline on

}

namespace _merged_fn_801E7898 {
extern "C" {
s32 CARDGetSerialNo(s32 chan, long long* out);

extern "C" void fn_801E4380(void);

#pragma init(fn_801E4380)

}
}
