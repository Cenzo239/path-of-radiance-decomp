#pragma force_active on
#include <dolphin/types.h>
#include "game/record/table_section.h"
#include "game/record/string_vector_fields.h"
#include "game/record/str_rec.h"
#include "game/system/table_record_init.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/table_reader_sections.h"
#include "game/system/str_assign_range.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "sdk/msl/msl_c/string_strcpy.h"
#pragma pool_strings on

extern "C" void fn_800C8328(void* ignored, void* obj, s32 kind, StrRec* token);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" void* __construct_new_array(void* block, void* ctor, s32 dtor, u32 size, u32 n);

static inline s32 fieldRead(const StrRec* line, s32 start, s8* out) {
    s32 n = 0;
    s32 pos;
    s32 len = line->len;
    const s8* p;
    const u8* src;
    u8 ch;

    pos = start;
    p = (const s8*)line->data + pos;
    while (pos <= len && (*p == ' ' || *p == '\t' || *p == ',')) {
        pos++;
        p++;
    }
    src = (const u8*)line->data;
    while (pos <= len && n < 0x100 && (s8)(ch = src[pos]) != ' ' && (s8)ch != '\t' && (s8)ch != ',') {
        out[n] = ch;
        pos++;
        n++;
    }
    out[n] = 0;
    if (n == 0) {
        pos = 0;
    }
    return pos;
}

static inline u8 isCommentMark(s8 c) {
    u8 mark = c == '#';
    return mark;
}

static inline u8 isBrace(s8 c) {
    if (c == '{' || c == '}') {
        return 1;
    }
    return 0;
}

static inline s32 fieldReadText(s32 len, const s8* data, s32 start, s8* out) {
    s32 n = 0;
    s32 pos;
    const s8* p;
    const u8* src;
    u8 ch;

    pos = start;
    p = data + pos;
    while (pos <= len && (*p == ' ' || *p == '\t' || *p == ',')) {
        pos++;
        p++;
    }
    src = (const u8*)data;
    while (pos <= len && n < 0x100 && (s8)(ch = src[pos]) != ' ' && (s8)ch != '\t' && (s8)ch != ',') {
        out[n] = ch;
        pos++;
        n++;
    }
    out[n] = 0;
    if (n == 0) {
        pos = 0;
    }
    return pos;
}

static inline void fieldsCopy(s32 len, const s8* data, s32& pos, u8*& slot, s8* buf, s32& kept) {
    while ((pos = fieldReadText(len, data, pos, buf)) != 0 && buf[0] != '#') {
        strcpy((char*)slot, (const char*)buf);
        slot += 0x20;
        kept++;
    }
}

#pragma opt_propagation off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" s32 fn_800C7B04(void* self, const StrRec* line, u8* name, u8* fields, s32* count) {
    u8* slot;
    s8 buf[0x100];
    s32 pos;
    s32 kept = 0;

    pos = fieldRead(line, 0, buf);

    if (pos == 0) {
        return 0;
    }
    if (isCommentMark(buf[0]) || isBrace(buf[0])) {
        return 0;
    }
    strcpy((char*)name, (const char*)buf);
    slot = fields;
    fieldsCopy(line->len, (const s8*)line->data, pos, slot, buf, kept);
    if (count != 0) {
        *count = kept;
    }
    return 1;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma opt_strength_reduction reset

#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma dont_inline on
extern "C" s32 fn_800C7D3C(void* parser, void* table, s32 index, void* out) {
    u8 fields[256];
    u8 rec[24];
    u8 line[12];
    u8 name[12];
    s32 count;
    u8 slot[4];
    u8* entry;
    s32 off;
    s32 i;
    u8* field;
    u8* row;
    s32 f;

    ((StrRec*)line)->cap = 0;
    ((StrRec*)line)->len = 0;
    *(u32*)&((StrRec*)line)->data = 0;
    ((StrRec*)line)->cap = 0;

    ((TableSection*)out)->recordCount = fn_800C7F10(parser, table, index);
    *(void**)&((TableSection*)out)->records = __construct_new_array(gameAllocArray(((TableSection*)out)->recordCount * 0x38 + 0x10),
                                           fn_800C7EF8, 0, 0x38, ((TableSection*)out)->recordCount);

    off = index * 0xc;
    goto findStart;
next:
    index++;
    off += 0xc;
findStart:
    entry = ((StringVectorFields*)table)->items + off;
    if (fn_800C9400(entry, 0, ((StrRec*)entry)->len, (u8*)"{", strlen("{")) != 0) {
        goto next;
    }

    i = 0;
    goto findEnd;
body:
    row = ((TableSection*)out)->records + i;
    if ((u8)fn_800C7B04(parser, (StrRec*)line, rec, fields, &count) != 0) {
        strcpy((char*)row, (const char*)rec);
        field = fields;
        f = 0;
        while (f < count) {
            fn_800C9ABC(name, field, slot);
            fn_800C8328(parser, row, f, (StrRec*)name);
            fn_800C9A60(name, -1);
            field += 0x20;
            f++;
        }
        i += 0x38;
    }
findEnd:
    entry = ((StringVectorFields*)table)->items + index * 0xc;
    index++;
    entry = (u8*)fn_800C9758(line, entry, 0, -1);
    if (fn_800C9400(entry, 0, ((StrRec*)entry)->len, (u8*)"}",
                    strlen("}")) != 0) {
        goto body;
    }
    fn_800C9A60(line, -1);
    return index;
}
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#define RB_PARENT(n) ((RBNode*)(n->up & ~1u))
#define RB_IS_RED(n) ((n->up & 1) == 1)
#define RB_PAINT_RED(n) (n->up |= 1)
#define RB_PAINT_BLACK(n) (n->up &= ~1u)

#define CARD_SET_ICON_FORMAT(s, n, f)     (s.iconFormat = (u16)((s.iconFormat & ~(3 << (2 * (n)))) | ((f) << (2 * (n)))))
#define CARD_SET_ICON_SPEED(s, n, v)     (s.iconSpeed = (u16)((s.iconSpeed & ~(3 << (2 * (n)))) | ((v) << (2 * (n)))))
#define CARD_SET_BANNER_FORMAT(s, f) (s.bannerFormat = (u8)((s.bannerFormat & ~3) | (f)))
#define CARD_SET_ICON_ANIM(s, a) (s.bannerFormat = (u8)((s.bannerFormat & ~4) | (a)))

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
