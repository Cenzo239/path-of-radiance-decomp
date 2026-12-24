#ifndef GAME_BOARDLIST_H
#define GAME_BOARDLIST_H

#include "game/ptrlist.h"

struct BoardRecord {
    u8 b[0x18];
};

struct IsGroupHeader {
    bool operator()(BoardRecord* r) const { return (s8)r->b[0] < 0; }
};
struct ByByte3 {
    bool operator()(BoardRecord* x, BoardRecord* y) const { return (s8)x->b[3] < (s8)y->b[3]; }
};
struct BySlotThenByte3 {
    bool operator()(BoardRecord* x, BoardRecord* y) const {
        if ((s8)x->b[1] == (s8)y->b[1]) return (s8)x->b[3] < (s8)y->b[3];
        return (s8)x->b[1] < (s8)y->b[1];
    }
};
struct ById {
    bool operator()(BoardRecord* x, BoardRecord* y) const { return (s8)x->b[0] < (s8)y->b[0]; }
};

template <int F> struct InGroup {
    s8 group;
    InGroup(s8 g) : group(g) {}
    bool operator()(BoardRecord* r) const { return (s8)r->b[0] >= 0 && group == (s8)r->b[F]; }
};

template <class P> struct RecordPredicate {
    RecordPredicate(P p) : p(p) {}
    bool operator()(const void* x) { return p((BoardRecord*)x); }
    P p;
};
template <class C> struct RecordOrder {
    RecordOrder(C c) : c(c) {}
    bool operator()(const void* x, const void* y) { return c((BoardRecord*)x, (BoardRecord*)y); }
    C c;
};

class RecordList : public PtrList<BoardRecord> {
public:
    iterator insert(iterator pos, BoardRecord* const& x);
    void remove_if(IsGroupHeader pred);
    void sort(ByByte3 comp);
    void sort(BySlotThenByte3 comp);
    void sort(ById comp);
};

static inline RecordList& boardRecords(u8* board) {
    return *(RecordList*)(board + 0x50);
}
static inline const RecordList& boardRecords(const void* board) {
    return *(const RecordList*)((const u8*)board + 0x50);
}

#endif
