#include <dolphin/types.h>
#include "game/model/GActor.h"
#include "game/model/clip_open.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/map/unit_anim_has_motion.h"

class Row {};
typedef u8 (Row::*RowPred)(void*);
typedef void (Row::*RowDraw)(void*);

extern "C" {
struct SpriteListNode;
struct SpriteList;
struct SpriteEntry;
extern "C" void fn_801D2FE4(SpriteListNode**, SpriteList*, SpriteListNode**, const SpriteEntry*);
#include "game/alloc.h"

extern u8 __files[];
extern void fn_80232058(void*, const char*, ...);
s32 CARDGetSerialNo(s32 chan, long long* out);
}

extern u8 lbl_8027E0F8[];

extern "C" {

#pragma dont_inline on

#pragma dont_inline off

struct SpriteListNode;
struct NodeAlloc {
    u8 tag;

    inline SpriteListNode* allocate();
};
struct SpriteList {
      s32 count;
      NodeAlloc alloc;

    NodeAlloc& nodeAlloc() { return alloc; }
};

struct SpriteEntry {
      s32 id;
      u8* sprite;
      u8* art;

    inline SpriteEntry(const SpriteEntry& src);
    inline void attach(u8* a);
};

struct SpriteListNode {
      SpriteListNode* prev;
      SpriteListNode* next;
      SpriteEntry value;
};

inline void SpriteEntry::attach(u8* a) {
    if (sprite != 0) {
        fn_800616A0(sprite);
    }
    sprite = (u8*)fn_80061870();
    *(u8**)(sprite + 0x4) = a + 0x1c;
    *(u32*)sprite |= 0x50028400;
    *(void**)(sprite + 0x44) = fn_800639B4(fn_800506E0(a, (s32)0));
    art = a;
    *(u8**)(sprite + 0x90) = a;
    fn_8006140C(sprite);
}

inline SpriteEntry::SpriteEntry(const SpriteEntry& src) : id(src.id), sprite(0), art(0) {
    if (src.art != 0) {
        attach(src.art);
    }
}

struct NodeGuard {
    NodeAlloc* alloc;
    SpriteListNode* node;

    NodeGuard(SpriteListNode* n, NodeAlloc& a) : alloc(&a), node(n) {}
    ~NodeGuard() {
        if (node != 0) {
            gameFree(node);
        }
    }
    SpriteListNode* release() {
        SpriteListNode* n = node;
        node = 0;
        return n;
    }
};

inline void* operator new(unsigned long, void* p) {
    return p;
}

inline SpriteListNode* NodeAlloc::allocate() {
    SpriteListNode* node = (SpriteListNode*)gameAlloc(0x14);

    if (node == 0) {
        fn_80232058(__files + 0xa0, (const char*)(lbl_8027E0F8 + 0x34));
        fn_8022CF78();
    }
    return node;
}

extern "C" void fn_801D2FE4(SpriteListNode** out, SpriteList* list, SpriteListNode** before,
                                          const SpriteEntry* what) {
    SpriteListNode* pos;
    NodeGuard guard(list->nodeAlloc().allocate(), list->nodeAlloc());
    new (&guard.node->value) SpriteEntry(*what);

    SpriteListNode* linked = guard.node;
    guard.node = 0;
    pos = *before;
    pos->prev->next = linked;
    linked->prev = pos->prev;
    pos->prev = linked;
    linked->next = pos;
    list->count += 1;
    *out = linked;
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
