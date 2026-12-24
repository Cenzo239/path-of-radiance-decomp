#include <dolphin/types.h>
#include "game/record/table_reader.h"
#include "game/record/table_section.h"
#include "game/record/table_record.h"
#include "sdk/msl/msl_c/string_strlen.h"
#include "game/system/str_append_fill.h"
#include "game/system/std_string_array_copy.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_from_c_string.h"
#include "game/system/vector_reserve.h"
#include "game/system/table_reader_read.h"
#include "game/system/str_assign_range.h"
#include "game/system/std_string_compare_and_fill_replace.h"
#include "sdk/msl/msl_c/string_strcat.h"
#include "sdk/msl/msl_c/strtold.h"
#include "sdk/msl/msl_c/strtoul.h"

struct StrRec {
    u32 len;
    u32 cap;
    void* data;
    StrRec& operator=(const StrRec& o) {
        len = o.len;
        cap = o.cap;
        data = o.data;
        return *this;
    }
};

struct SeqIter {
    void** ptr;
    void* owner;
    SeqIter& operator=(const SeqIter& o) {
        ptr = o.ptr;
        owner = o.owner;
        return *this;
    }
};

struct Value32 {
    u32 w[8];
};

struct Key32 {
    u32 w[8];
    Key32() {}

    Key32(const Key32& o) {
        ((u32*)this)[0] = ((const u32*)&o)[0];
        ((u32*)this)[1] = ((const u32*)&o)[1];
        ((u32*)this)[2] = ((const u32*)&o)[2];
        ((u32*)this)[3] = ((const u32*)&o)[3];
        ((u32*)this)[4] = ((const u32*)&o)[4];
        ((u32*)this)[5] = ((const u32*)&o)[5];
        ((u32*)this)[6] = ((const u32*)&o)[6];
        ((u32*)this)[7] = ((const u32*)&o)[7];
    }
    Key32& operator=(const Key32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

extern "C" s32 fn_800C7F10(void*, void*, s32);
extern "C" void fn_800C8328(void*, TableRecord* table, s32, const StrRec*);
extern "C" void fn_800CA18C(u32* vec, StrRec* pos, unsigned long n, StrRec* x);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern u8 lbl_80270350[];

extern "C" s32 fn_800C7B04(void* self, void* line, void* name, void* fields, s32 count);
#pragma dont_inline off

struct StrAllocator {
    StrAllocator() {}
};
struct GameString {
    u8 raw[12];
    GameString() {
        *(u32*)(raw + 4) = 0;
        *(u32*)(raw + 0) = 0;
        *(u32*)(raw + 8) = 0;
        *(u32*)(raw + 4) = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
};

static inline s32 strCompareC(void* str, const u8* text) {
    return fn_800C9400(str, 0, *(u32*)str, (void*)text, strlen((const char*)text));
}

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_strength_reduction off
extern "C" s32 fn_800C7F10(void* parser, void* table, s32 line) {
    u8 rest[268];
    u8 fields[24];
    GameString name;
    s32 count;

    while (strCompareC(*(u8**)((u8*)table + 0x8) + line * 0xc, lbl_80270350) != 0) {
        line++;
    }
    count = 0;
    while (strCompareC(fn_800C9758(&name, *(u8**)((u8*)table + 0x8) + line++ * 0xc, 0, -1),
                       lbl_80270350 + 2) != 0) {
        if ((u8)fn_800C7B04(parser, &name, fields, rest, 0) != 0) {
            count++;
        }
    }
    return count;
}
#pragma opt_strength_reduction reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_strength_reduction off
static inline Key32 entryRecordPayload(TableReader* self, TableSection* entry, const GameString& name) {
    if (entry != 0) {
        s32 at;
        TableRecord* rec;
        s32 j;

        for (j = 0, at = 0; j < entry->recordCount; at += 0x38, j++) {
            if (entry != 0 && j < entry->recordCount) {
                rec = (TableRecord*)(entry->records + at);
            } else {
                rec = 0;
            }

            if (fn_800C9400((void*)&name, 0, *(u32*)&name, rec, strlen((char*)rec)) == 0) {
                self->recordIndex = j;
                return *(Key32*)&rec->value[0];
            }
        }
    }
    {
        Key32 none;

        none.w[0] = 0;
        none.w[1] = 0;
        none.w[2] = 0;
        none.w[3] = 0;
        return none;
    }
}

static inline u8 cursorKeyMatches(u8* self, Key32& key) {
    s8* p = (s8*)&key;
    u8 same = 1;
    s32 k;

    for (k = 0; k < 0x20; p++, k++) {
        if (*p != (s8)self[0x40 + k]) {
            same = 0;
            break;
        }
    }
    return same;
}

extern "C" s32 fn_800C802C(void* selfRaw, s32 index) {
    s32 i;
    s32 ok = 1;
    u8* self = (u8*)selfRaw;

    if (((s8)((TableReader*)self)->filterName[0]) == 0) {
        if (index < ((TableReader*)self)->sectionCount) {

            ((TableReader*)self)->section = (index < ((TableReader*)self)->sectionCount)
                                       ? ((u8**)((TableReader*)self)->sections)[index]
                                       : 0;
            ((TableReader*)self)->sectionIndex = index;
        } else {
            ((TableReader*)self)->section = 0;
            ok = 0;
            ((TableReader*)self)->sectionIndex = -1;
        }
        return ok;
    }

    for (i = index; i < ((TableReader*)self)->sectionCount; i++) {
        u8* entry = (i < ((TableReader*)self)->sectionCount) ? ((u8**)((TableReader*)self)->sections)[i] : 0;
        Key32 key = entryRecordPayload((TableReader*)self, (TableSection*)entry, GameString(self + 0x28));

        if (cursorKeyMatches(self, key)) {
            ((TableReader*)self)->section = entry;
            ((TableReader*)self)->sectionIndex = i;
            break;
        }
    }
    if (i >= ((TableReader*)self)->sectionCount) {
        ((TableReader*)self)->section = 0;
        ok = 0;
        ((TableReader*)self)->sectionIndex = -1;
    }
    return ok;
}
#pragma opt_strength_reduction reset

static inline void configValueSet(TableRecord* obj, Value32 v) {
    *(Value32*)&obj->value[0] = v;
}

struct Quad32 {
    u32 w[4];
};

static inline void configValueSetHalf(TableRecord* obj, s32 k, u16 h) {
    Value32 v = *(Value32*)&obj->value[0];
    ((u16*)&v)[k] = h;
    configValueSet(obj, v);
}

static inline void configValueSetWord(TableRecord* obj, s32 k, u32 n) {
    Value32 v = *(Value32*)&obj->value[0];
    v.w[k] = n;
    configValueSet(obj, v);
}

static inline void configValueSetFloat(TableRecord* obj, s32 k, f32 f) {
    Value32 v = *(Value32*)&obj->value[0];
    ((f32*)&v)[k] = f;
    configValueSet(obj, v);
}

static inline Value32 configTextValue(void* text) {
    Value32 fresh;
    fresh.w[3] = 0;
    fresh.w[2] = 0;
    fresh.w[1] = 0;
    fresh.w[0] = 0;
    strncpy((char*)&fresh, (const char*)text, 0x20);
    return fresh;
}

static inline Value32 configNumberValue(u32 n) {
    Value32 fresh;
    fresh.w[0] = n;
    fresh.w[1] = 0;
    fresh.w[2] = 0;
    fresh.w[3] = 0;
    return fresh;
}

static inline Value32 configDecimalValue(f32 f) {
    Value32 fresh;
    fresh.w[3] = 0;
    fresh.w[2] = 0;
    fresh.w[1] = 0;
    fresh.w[0] = 0;
    *(f32*)&fresh.w[0] = f;
    return fresh;
}

static inline void configValueSetText(TableRecord* obj, void* text) {
    configValueSet(obj, configTextValue(text));
}

static inline void configValueSetNumber(TableRecord* obj, u32 n) {
    configValueSet(obj, configNumberValue(n));
}

static inline void configValueSetDecimal(TableRecord* obj, f32 f) {
    configValueSet(obj, configDecimalValue(f));
}

static inline Value32 configValueWithHalf(Value32 v, s32 k, u16 h) {
    ((u16*)&v)[k] = h;
    return v;
}

static inline void configValueSetHalves(TableRecord* obj, u16 h1, u16 h2, u16 h3) {
    Value32 withHalf1 = configValueWithHalf(*(Value32*)&obj->value[0], 1, h1);
    *(Value32*)&obj->value[0] = withHalf1;
    Value32 withHalf2 = configValueWithHalf(*(Value32*)&obj->value[0], 2, h2);
    *(Value32*)&obj->value[0] = withHalf2;
    Value32 withHalf3 = configValueWithHalf(*(Value32*)&obj->value[0], 3, h3);
    *(Value32*)&obj->value[0] = withHalf3;
}

static inline void configValueSetHalvesFrom(void* obj, const u32* words) {
    configValueSetHalves((TableRecord*)obj, words[1], words[2], words[3]);
}

static inline void configValueSetHalvesOf(void* obj, const Quad32& old) {
    configValueSetHalvesFrom(obj, old.w);
}

static inline void configValueSetLaterHalves(void* obj, const Quad32& old) {
    configValueSetHalvesOf(obj, old);
}

#pragma opt_common_subs off
extern "C" void fn_800C8328(void* ignored, TableRecord* table, s32 kind, const StrRec* token) {
    s32 left;
    s8* at;
    s32 c;
    s32 shape;
    s32 i;

    at = (s8*)token->data;
    left = token->len;
    shape = -1;
    for (i = 0; i < left; i++) {
        c = *at;
        if (c < '0' || c > '9') {
            if (c != '-' && c != '.') {
                shape = 0;
                break;
            }
            if (c == '.') {
                shape = 2;
                break;
            }
        } else {
            shape = 1;
        }
        at++;
    }

    switch (shape) {
    case 0:
        configValueSetText(table, fn_800C93EC((StrRec*)token));
        break;
    case 1:
        if (kind == 4) {
            Quad32 old = *(Quad32*)table->value;
            configValueSetHalf(table, 0, old.w[0]);
            configValueSetLaterHalves(table, old);
            configValueSetHalf(table, kind, fn_802355BC((const char*)(fn_800C93EC((StrRec*)token))));
        } else if (kind > 4) {
            configValueSetHalf(table, kind, fn_802355BC((const char*)(fn_800C93EC((StrRec*)token))));
        } else if (kind != 0) {
            configValueSetWord(table, kind, fn_802355BC((const char*)(fn_800C93EC((StrRec*)token))));
        } else {
            configValueSetNumber(table, fn_802355BC((const char*)(fn_800C93EC((StrRec*)token))));
        }
        break;
    case 2:
        if (kind != 0) {
            configValueSetFloat(table, kind, (f32)fn_80234524((const char*)(fn_800C93EC((StrRec*)token))));
        } else {
            configValueSetDecimal(table, (f32)fn_80234524((const char*)(fn_800C93EC((StrRec*)token))));
        }
        break;
    }
}
#pragma opt_common_subs reset

struct StringVector {
    u32 cap;
    s32 count;
    GameString* items;
    StringVector() {
        cap = 0;
        count = 0;
        items = 0;
    }
    ~StringVector() { fn_800CA6C8(this, 0); }
    void pushBack(GameString& s) {
        fn_800CA18C((u32*)this, (StrRec*)(items + count), 1, (StrRec*)&s);
    }
};
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_common_subs off

static inline void tableEntriesBuild(TableReader* self, StringVector& lines, s32& cursor) {
    s32 kept;
    s32 n;
    s32 j;
    s32 total;
    kept = 0;
    {
        GameString entry;
        total = lines.count;
        for (j = 0; j < total; j++) {
            fn_800C9758(&entry, &lines.items[j], 0, -1);
            if (strCompareC(&entry, lbl_80270350) == 0) {
                kept++;
            }
        }
    }
    fn_800CA018((u8*)(void*)self + 0xc, kept);
    cursor = 0;
    for (n = 0; n < kept; n++) {
        void* node = gameAlloc(8);
        cursor = fn_800C7D3C(self, &lines, cursor, node);
        fn_800C9BC4((u32*)((u8*)(void*)self + 0xc),
                        (u32*)((u8*)self->sections + self->_10 * 4), 1, (u32*)&node);
        self->sectionCount = self->sectionCount + 1;
    }
}

extern "C" s32 fn_800C8A9C(TableReader* tableReader, void* textRaw) {
    s8* text;
    s32 i;
    s32 cursor;

    text = (s8*)textRaw;
    i = 0;
    StringVector lines;
    GameString line;
    while (text[i] != 0x5c) {
        fn_800C94F8(&line, 0, -1, 0, 0);
        s8 c;
        while ((c = text[i]) != 0xd && c != 0xa) {
            fn_800C9874(&line, 1, c);
            i++;
        }
        while (text[i] == 0xd) {
            i++;
        }
        i++;
        lines.pushBack(line);
    }
    tableEntriesBuild(tableReader, lines, cursor);
    return 1;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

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
