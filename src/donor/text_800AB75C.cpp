#pragma force_active on
#define ITEMSLOT_OBJECTS
#include <dolphin/types.h>
#include "game/itemslot_type.h"
#include "game/record/trade_node.h"
#include "game/unit/item_slot_worth.h"
#include "game/unit/item_slot_ctor.h"
#include "game/record/pad_record.h"
#include "game/record/trade_slot_cell.h"

struct ItemSlotFlagBits {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
};

static inline s32 ScanUp(s32 i, u8* p, s32 off) {
    for (;;) {
        if (i < 0) {
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p -= 0x10;
        i--;
    }
    return i;
}

static inline s32 ScanDown(s32 i, u8* p, s32 off) {
    for (;;) {
        if (i >= 8) {
            i = -1;
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p += 0x10;
        i++;
    }
    return i;
}

extern "C" void fn_800AB75C(TradeNode* trade);
extern "C" void fn_800ABA3C(void*);
extern "C" void fn_800AC0C0(TradeNode* trade);
extern "C" void fn_800AC810(TradeNode* trade);

extern "C" void fn_8000C070(void*, s32);
extern "C" void fn_8000C188(void*);
extern "C" void* fn_8000E0E4(void*);
extern "C" void fn_8001C4FC(void*, void*);
extern "C" void __dt__8ItemSlotFv(void*, s32);
extern "C" void fn_8001D580(void*);
extern "C" void* fn_801475FC(void*, s32);
extern "C" void fn_80166AE8(s32, s32, void*, void*);
extern "C" u8 fn_80166D8C(void*);
extern "C" void fn_80166DD0(void*, f32, f32, void*);
extern "C" void fn_801673D0(void*);
extern "C" void fn_8016746C(void*, f32, f32, void*, void*);

extern u32 lbl_80367240;
extern u32 lbl_80368DC4;

extern u8 lbl_8026E858[];
extern u8 lbl_80312ACC[];
extern u8 lbl_80330D68[];

#pragma dont_inline off

static inline void tradeTableRefreshOccupied(TradeNode* self) {
    u8* colp;
    u8* p;
    s32 col;
    s32 row;

    colp = (u8*)lbl_80312ACC;
    for (col = 0; col < 2; col++) {
        p = colp;
        for (row = 0; row < 8; row++) {
            if (row < 4 && self->topLocked != 0) {
                ((TradeSlotCell*)p)->pickable = 0;
            } else {
                ((TradeSlotCell*)p)->pickable = (u8)(*(u32*)&((TradeSlotCell*)p)->slot.item != 0);
            }
            p += 0x10;
        }
        colp += 0x80;
    }
}

static inline s32 ScanUpAt(s32 col, s32 i, s32 off) {
    u8* p = (u8*)lbl_80312ACC + col * 0x80 + i * 0x10;
    for (;;) {
        if (i < 0) {
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p -= 0x10;
        i--;
    }
    return i;
}

static inline void ScanUpIn(s32& i, s32 col, s32 off) {
    u8* p = (u8*)lbl_80312ACC + col * 0x80 + i * 0x10;
    for (;;) {
        if (i < 0) {
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p -= 0x10;
        i--;
    }
}

static inline void ScanDownIn(s32& i, s32 col, s32 off) {
    u8* p = (u8*)lbl_80312ACC + col * 0x80 + i * 0x10;
    for (;;) {
        if (i >= 8) {
            i = -1;
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p += 0x10;
        i++;
    }
}

static inline s32 ScanDownAt(s32 col, s32 i, s32 off) {
    u8* p = (u8*)lbl_80312ACC + col * 0x80 + i * 0x10;
    for (;;) {
        if (i >= 8) {
            i = -1;
            break;
        }
        if (p[off] != 0) {
            break;
        }
        p += 0x10;
        i++;
    }
    return i;
}

extern "C" void fn_800AB75C(TradeNode* trade) {
    u8 buf[8];
    s32 zero = 0;
    s32 i;

    trade->swapped = 1;
    ((ItemSlotFlagBits*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
              (s32)(s8)trade->row * 0x10 + 0x9))->b0 = zero;
    ((ItemSlotFlagBits*)((u8*)lbl_80312ACC + (s32)(s8)trade->savedSide * 0x80 +
              (s32)(s8)trade->savedRow * 0x10 + 0x9))->b0 = zero;

    __ct__8ItemSlotFv((ItemSlot*)(buf));
    fn_8001C4FC((ItemSlot*)(buf), (ItemSlot*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
                         (s32)(s8)trade->row * 0x10 + 0x4));
    fn_8001C4FC((ItemSlot*)((u8*)lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
                    (s32)(s8)trade->row * 0x10 + 0x4), (ItemSlot*)((u8*)lbl_80312ACC + (s32)(s8)trade->savedSide * 0x80 +
                    (s32)(s8)trade->savedRow * 0x10 + 0x4));
    fn_8001C4FC((ItemSlot*)((u8*)lbl_80312ACC + (s32)(s8)trade->savedSide * 0x80 +
                    (s32)(s8)trade->savedRow * 0x10 + 0x4), (ItemSlot*)(buf));
    fn_800ABA3C(trade);

    tradeTableRefreshOccupied(trade);

    i = ScanUpAt(*(s8*)&trade->savedSide, *(s8*)&trade->savedRow, 0xc);
    if (i - trade->half >= 0) {
        *(s8*)&trade->side = *(s8*)&trade->savedSide;
        *(s8*)&trade->row = (s8)i;
    }
    __dt__8ItemSlotFv(buf, -1);
}

static inline void CompactGroup(u8* base, s32 off) {
    ItemSlot packed[4];
    s32 i;
    s32 n;

    for (i = 0; i < 4; i++) {
        fn_8001D580(&packed[i]);
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (*(u32*)((u8*)lbl_80312ACC + i * 0x10 + off + 0x4) != 0) {
            fn_8001C4FC((ItemSlot*)(&packed[n++]), (ItemSlot*)(base + i * 0x10 + 0x4));
        }
        fn_8001D580(base + i * 0x10 + 0x4);
    }
    for (i = 0; i < n; i++) {
        fn_8001C4FC((ItemSlot*)(base + i * 0x10 + 0x4), (ItemSlot*)(&packed[i]));
    }
}

extern "C" void fn_800ABA3C(void* self) {
    CompactGroup((u8*)lbl_80312ACC + 0x0, 0x0);
    CompactGroup((u8*)lbl_80312ACC + 0x40, 0x40);
    CompactGroup((u8*)lbl_80312ACC + 0x80, 0x80);
    CompactGroup((u8*)lbl_80312ACC + 0xc0, 0xc0);
}

extern "C" void fn_800ABE74(TradeNode* trade) {
    u32 edge;
    TradeSlotCell* cell;
    s32 rowofs;
    s32 colofs;

    fn_800AC0C0(trade);
    edge = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    if (fn_80166D8C(lbl_80330D68) != 0) {
        if ((edge & 0xa00) != 0) {
            fn_801673D0(lbl_80330D68);
        }
    } else if ((edge & 0x100) != 0) {
        u8 ok = 0;
        cell = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
               (s32)(s8)trade->row * 0x10);
        if (*(u32*)&cell->slot.item != 0) {
            void* e = fn_8001CB64((u8*)&cell->slot);
            if ((*(unsigned long long*)e & 0x200ULL) != 0) {
                ok = 1;
            }
        }
        if (ok != 0) {
            void* v;
            u8* q;
            rowofs = (s32)(s8)trade->row * 0x10;
            colofs = (s32)(s8)trade->side * 0x80;
            v = fn_8000E0E4((u8*)lbl_8026E858 + 0xe7);
            q = (u8*)lbl_80312ACC + colofs;
            fn_80166AE8(*(s16*)(q + rowofs), *(s16*)((u32)q + 0x2 + rowofs) + 0x28, v, trade);
        } else {
            fn_8000C188(trade);
            fn_801475FC((u8*)lbl_8026E858 + 0xef, 100);
        }
    } else if ((edge & 0x200) != 0) {
        trade->side = trade->savedSide;
        trade->row = trade->savedRow;
        fn_8000C070(trade, 0);
        fn_801475FC((u8*)lbl_8026E858 + 0xff, 100);
    } else if ((edge & 0x800) != 0) {
        cell = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
               (s32)(s8)trade->row * 0x10);
        if (*(u32*)&cell->slot.item != 0) {
            fn_8016746C(lbl_80330D68, (f32)cell->x, (f32)((s32)cell->y + 0x28), trade, (u8*)&cell->slot);
            *(u32*)lbl_80330D68 |= lbl_80368DC4;
        }
    }
}

#pragma opt_lifetimes off
#pragma opt_propagation off
extern "C" void fn_800AC0C0(TradeNode* trade) {
    u8 moved = 0;
    u32 held = ((PadRecord*)lbl_80367240)->slowRepeat;
    u32 edge = ((PadRecord*)lbl_80367240)->buttons &
               (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    s32 i;
    s32 col;
    s32 col2;
    TradeSlotCell* p;
    s32 row;

    if ((held & 0x1000001) != 0 && (s8)trade->side == 1) {
        i = *(s8*)&trade->row;
        i = ScanUp(i, (u8*)lbl_80312ACC + i * 0x10, 0xc);
        if (i < 0) {
            return;
        }
        moved = 1;
        trade->side = 0;
        trade->row = (s8)i;
    }
    if ((held & 0x2000002) != 0 && (s8)trade->side == 0) {
        i = *(s8*)&trade->row;
        i = ScanUp(i, (u8*)lbl_80312ACC + i * 0x10, 0x8c);
        if (i < 0) {
            return;
        }
        moved = 0;
        trade->side = 1;
        trade->row = (s8)i;
    }
    if ((held & 0x8000008) != 0) {
        i = (s8)trade->row - 1;
        col = col2 = *(s8*)&trade->side;
        i = ScanUp(i, (u8*)lbl_80312ACC + col * 0x80 + i * 0x10, 0xc);
        if (i - trade->half < 0 || i - trade->half > 3) {
            if ((edge & 0x8000008) == 0) {
                return;
            }
            i = ScanUpAt(col2, trade->half + 3, 0xc);
        }
        trade->row = (s8)i;
        moved = 1;
    }
    if ((held & 0x4000004) != 0) {
        row = (s8)trade->row + 1;
        ScanDownIn(row, *(s8*)&trade->side, 0xc);
        if (row - trade->half < 0 || row - trade->half > 3) {
            if ((edge & 0x4000004) == 0) {
                return;
            }
            row = trade->half;
        }
        trade->row = (s8)row;
        moved = 1;
    }
    if (moved != 0) {
        fn_801475FC((u8*)lbl_8026E858 + 0x10f, 100);
        if (fn_80166D8C(lbl_80330D68) != 0) {
            p = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
                (s32)(s8)trade->row * 0x10);
            if (*(u32*)&p->slot.item != 0) {
                fn_80166DD0(lbl_80330D68, (f32)p->x, (f32)((s32)p->y + 0x28), (u8*)&p->slot);
            } else {
                fn_801673D0(lbl_80330D68);
            }
        }
    }
}
#pragma opt_propagation reset
#pragma opt_lifetimes reset

struct TradeSlot {
      u32 unk0;
      void* item;
      u32 unk8;
      u8 pickable;
};

#define gTradeSlots ((TradeSlot(*)[8])lbl_80312ACC)

static inline void tradeSlotsMark(TradeNode* self, s32 first) {
    s32 side;

    for (side = first; side < 2; side++) {
        s32 slot;

        for (slot = 0; slot < 8; slot++) {
            if (slot < 4 && self->topLocked != 0) {
                gTradeSlots[side][slot].pickable = 0;
            } else {
                gTradeSlots[side][slot].pickable = gTradeSlots[side][slot].item != 0;
            }
        }
    }
}

static inline void tradeCursorPlace(TradeNode* self) {
    s32 col;
    s32 half;
    s32 i;
    s32 at;
    u8* side = (u8*)lbl_80312ACC;

    col = (s8)self->side * 0x80;
    half = self->half;
    side += col;
    if ((side + half * 0x10)[0x3c] != 0) {
        return;
    }
    i = half + 3;
    i = ScanUp(i, side + i * 0x10, 0xc);
    at = i + 1;
    if (at - half < 0) {
        at = half;
    }
    ((TradeSlotCell*)((u8*)lbl_80312ACC + col + at * 0x10))->pickable = 1;
    self->row = at;
}

extern "C" void fn_800AC400(void* node) {
    TradeNode* self = (TradeNode*)node;

    self->phase = 0;
    self->holding = 1;
    tradeSlotsMark(self, 0);
    self->savedSide = self->side;
    self->savedRow = self->row;
    self->side ^= 1;
    self->half = self->row & 4;
    tradeCursorPlace(self);
}

extern "C" void fn_800AC5DC(TradeNode* trade) {
    u32 edge;
    TradeSlotCell* cell;
    s32 rowofs;
    s32 colofs;

    fn_800AC810(trade);
    edge = ((PadRecord*)lbl_80367240)->buttons &
           (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    if (fn_80166D8C(lbl_80330D68) != 0) {
        if ((edge & 0xa00) != 0) {
            fn_801673D0(lbl_80330D68);
        }
    } else if ((edge & 0x100) != 0) {
        u8 ok = 0;
        cell = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
               (s32)(s8)trade->row * 0x10);
        if (*(u32*)&cell->slot.item != 0) {
            void* e = fn_8001CB64((u8*)&cell->slot);
            if ((*(unsigned long long*)e & 0x200ULL) != 0) {
                ok = 1;
            }
        }
        if (ok != 0) {
            void* v;
            u8* q;
            rowofs = (s32)(s8)trade->row * 0x10;
            colofs = (s32)(s8)trade->side * 0x80;
            v = fn_8000E0E4((u8*)lbl_8026E858 + 0xe7);
            q = (u8*)lbl_80312ACC + colofs;
            fn_80166AE8(*(s16*)(q + rowofs), *(s16*)((u32)q + 0x2 + rowofs) + 0x28, v, trade);
        } else {
            fn_8000C070(trade, 1);
            fn_801475FC((u8*)lbl_8026E858 + 0xef, 100);
        }
    } else if ((edge & 0x200) != 0) {
        fn_8000C070(trade, 2);
        fn_801475FC((u8*)lbl_8026E858 + 0xff, 100);
    } else if ((edge & 0x800) != 0) {
        cell = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
               (s32)(s8)trade->row * 0x10);
        fn_8016746C(lbl_80330D68, (f32)cell->x, (f32)((s32)cell->y + 0x28), trade, (u8*)&cell->slot);
        *(u32*)lbl_80330D68 |= lbl_80368DC4;
    }
}

static inline void ScanColumn(s32& i, s32 start, s32 off) {
    i = ScanUp(start, (u8*)lbl_80312ACC + start * 0x10, off);
    if (i < 0) {
        i = ScanDown(start, (u8*)lbl_80312ACC + start * 0x10, off);
    }
}

#pragma opt_common_subs off
extern "C" void fn_800AC810(TradeNode* trade) {
    u8 moved = 0;
    u32 held = ((PadRecord*)lbl_80367240)->slowRepeat;
    u32 edge = ((PadRecord*)lbl_80367240)->buttons &
               (((PadRecord*)lbl_80367240)->prevButtons ^ ((PadRecord*)lbl_80367240)->buttons);
    s32 i;
    s32 col;
    TradeSlotCell* p;
    s32 row;

    if ((held & 0x1000001) != 0 && (s8)trade->side == 1) {
        ScanColumn(i, *(s8*)&trade->row, 0xc);
        if (i < 0) {
            return;
        }
        moved = 1;
        trade->side = 0;
        trade->row = (s8)i;
    }
    if ((held & 0x2000002) != 0 && (s8)trade->side == 0) {
        ScanColumn(i, *(s8*)&trade->row, 0x8c);
        if (i < 0) {
            return;
        }
        moved = 1;
        trade->side = 1;
        trade->row = (s8)i;
    }
    if ((held & 0x8000008) != 0) {
        row = (s8)trade->row - 1;
        col = *(s8*)&trade->side;
        ScanUpIn(row, col, 0xc);
        if (row < 0) {
            if ((edge & 0x8000008) == 0) {
                return;
            }
            row = 7;
            ScanUpIn(row, col, 0xc);
        }
        trade->row = (s8)row;
        moved = 1;
    }
    if ((held & 0x4000004) != 0) {
        i = ScanDownAt(col = *(s8*)&trade->side, (s8)trade->row + 1, 0xc);
        if (i < 0) {
            if ((edge & 0x4000004) == 0) {
                return;
            }
            i = ScanDownAt(col, 0, 0xc);
        }
        trade->row = (s8)i;
        moved = 1;
    }
    if (moved != 0) {
        fn_801475FC((u8*)lbl_8026E858 + 0x10f, 100);
        if (fn_80166D8C(lbl_80330D68) != 0) {
            p = (TradeSlotCell*)(lbl_80312ACC + (s32)(s8)trade->side * 0x80 +
                (s32)(s8)trade->row * 0x10);
            fn_80166DD0(lbl_80330D68, (f32)p->x, (f32)((s32)p->y + 0x28), (u8*)&p->slot);
        }
    }
}
#pragma opt_common_subs reset

extern "C" void fn_800ACBD8(void* node) {
    TradeNode* self = (TradeNode*)node;

    self->phase = 0;
    self->holding = 0;
    tradeSlotsMark(self, 0);
}
