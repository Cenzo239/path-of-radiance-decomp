#pragma force_active on
#include <dolphin/types.h>
#include "game/record/list_block.h"
#include "game/list.h"
#include "game/menu/node_list_erase_range.h"
#include "game/unit/unit_equip_slots.h"
#include "game/class/scroll_list_captioned.h"

class Row {};
typedef void (Row::*RowFn)();
typedef void (Row::*RowFn1)(void*);

struct ScreenPoint {
    s16 col;
    s16 row;
    ScreenPoint() {}
    ScreenPoint(const ScreenPoint& o) { *(u32*)this = *(u32*)&o; }
    ScreenPoint& operator=(const ScreenPoint& o) {
        *(u32*)this = *(u32*)&o;
        return *this;
    }
};

typedef ScreenPoint (Row::*RowFnPt)();

struct RowSlot { u32 a; u32 b; u32 c; };
struct RowTbl { u8 pre[0x90]; RowSlot row[12]; };

struct Handles {
    void* a;
    void* b;
};

extern "C" void* memcpy(void*, const void*, u32);

extern "C" void fn_80144EAC(void* out, void* list, void** at, Handles* value);

#include "game/alloc.h"

extern f32 lbl_8036C4E8;
extern f32 lbl_8036C4EC;

#pragma dont_inline on

#pragma dont_inline off
struct RowNode {
      RowNode* prev;
      RowNode* next;
      void* row;
};
struct RowIs {
    bool operator()(RowNode* n, void* row) const { return n->row == row; }
};
struct RowIsBound {
    RowIs op;
    void* row;
    RowIsBound(const RowIs& o, void* const& r) : op(o), row(r) {}
    bool operator()(RowNode* n) const { return op(n, row); }
};

static inline RowIsBound bindRow(const RowIs& o, void* const& r) { return RowIsBound(o, r); }

template <class P> static inline RowNode* rowFindIf(RowNode* it, RowNode* end, P pred) {
    while (it != end && !pred(it)) {
        it = it->next;
    }
    return it;
}

static inline RowNode* listBegin(ListBlock* col) {
    return (RowNode*)col->first;
}

static inline RowNode* listEnd(u8* col) {
    return (RowNode*)(col + 0x4);
}

extern "C" void fn_801436AC(void* self, void* row) {
    RowIs op;
    void* out;
    void* at;
    for (s32 i = 0; i < 0xb; i++) {
        u8* col = (u8*)self + i * 0xc + 0x90;
        RowNode* it = rowFindIf(listBegin((ListBlock*)col), listEnd(col), bindRow(op, row));
        if (it != listEnd(col)) {
            at = it;
            fn_80144E34(&out, (s32*)col, &at);
            u32 size = *(u32*)col;
            if (((s16*)self)[i + 0x32] >= size) {
                ((s16*)self)[i + 0x32] = size - 1;
            }
            return;
        }
    }
}

static inline void columnAddRow(void* self, void* row, void* unit) {
    void* out;
    void* at;
    Handles pair;
    u8* head;
    s32 slot;
    slot = ((ScrollListCaptioned*)self)->cursorShape(row);
    if (slot == 0xc) {
        return;
    }
    head = (u8*)&((RowTbl*)self)->row[slot];

    pair.a = *(void**)&lbl_8036C4E8;
    pair.b = *(void**)&lbl_8036C4EC;
    pair.a = row;
    pair.b = unit;
    at = head + 0x4;
    fn_80144EAC(&out, head, &at, &pair);
}

static inline void columnsClampMarks(void* self) {
    for (s32 n = 0; n < 0xb; n++) {
        u8* col = (u8*)self + 0x90 + n * 0xc;
        if (((s16*)self)[n + 0x32] >= *(u32*)col) {
            ((s16*)self)[n + 0x32] = *(u32*)col - 1;
        }
    }
}

static inline void columnDropIfOwned(u8* self, RowNode* node, void* unit) {
    if (*(void**)((u8*)node + 0xc) == unit) {
        fn_801436AC(self, node->row);
    }
}

static inline void columnsAddItems(u8* self, u8* unit) {
    s32 k;
    u8* item;
    u8* slot;
    for (k = 0, item = unit; k < 4; k++) {
        slot = item + 0x1ec;
        if (*(u32*)slot == 0) {
            break;
        }
        columnAddRow(self, slot, unit);
        item = item + 0x8;
    }
}

static inline void columnsAddUnitSlots(u8* self, u8* unit) {
    for (s32 j = 0; j < 4; j++) {
        void* row = fn_80037BBC(unit, j);
        if (*(u32*)row == 0) {
            break;
        }
        columnAddRow(self, row, unit);
    }
    columnsAddItems(self, unit);
}

extern "C" void fn_80143784(void* columnSet, void* unitRecord) {
    u8 saved[22];
    RowNode* it;
    RowNode* end;
    u8* p;
    u8* unit = (u8*)unitRecord;
    u8* self = (u8*)columnSet;
    s32 i;
    memcpy(saved, self + 0x64, 0x16);
    for (i = 0, p = self; i < 0xb; i++) {
        end = (RowNode*)(p + 0x94);
        for (it = listBegin((ListBlock*)(p + 0x90)); it != end; it = it->next) {
            columnDropIfOwned(self, it, unit);
        }
        p = p + 0xc;
    }
    columnsAddUnitSlots(self, unit);
    memcpy(self + 0x64, saved, 0x16);
    columnsClampMarks(self);
}

#pragma dont_inline on
