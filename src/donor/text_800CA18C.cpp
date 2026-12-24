#pragma force_active on
#include <dolphin/types.h>
#include "game/record/str_rec.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/system/str_vector_clear.h"

struct StrVec;
extern "C" void fn_800CA18C(StrVec*, StrRec*, unsigned long, StrRec*);
extern "C" void fn_800CA59C(void* dest, u32 count, void* src);
extern "C" void fn_800CA644(void* first, void* last, void* destEnd);
struct IteratorTag {
    IteratorTag() {}
};
extern "C" void fn_800CA728(void* strRec, void* first, void* last, void*, IteratorTag);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
extern "C" u8 __files[];
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80270350[];

#pragma dont_inline on

struct StrVec {
    unsigned long cap;
    unsigned long len;
    StrRec* ptr;
};

#pragma dont_inline off

static inline unsigned long strVecCapacity(const StrVec* v) {
    return v->cap;
}

static inline StrRec* strVecAllocate(unsigned long n) {
    StrRec* p = (StrRec*)gameAlloc(n * 0xc);
    if (p == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x7c);
        fn_8022CF78();
    }
    return p;
}

static inline void strInitRange(StrRec* at, void* first, void* last, u8* alloc) {
    fn_800CA728(at, first, last, alloc, IteratorTag());
}

static inline void strConstruct(StrRec* at, StrRec* src) {
    if (at != 0) {
        u8 alloc[4];

        at->cap = src->cap;
        strInitRange(at, src->data, (u8*)src->data + src->len, alloc);
    }
}

static inline void strVecSwap(StrVec* a, StrVec* b) {
    if (a != b) {
        unsigned long cap = a->cap;
        a->cap = b->cap;
        b->cap = cap;
        StrRec* ptr = a->ptr;
        a->ptr = b->ptr;
        b->ptr = ptr;
        unsigned long len = a->len;
        a->len = b->len;
        b->len = len;
    }
}

extern "C" void fn_800CA18C(StrVec* vec, StrRec* pos, unsigned long n, StrRec* x) {
    if (n == 0) {
        return;
    }
    if (n > 0x15555555 || vec->len > 0x15555555 - n) {
        fn_80232058((u8*)__files + 0xa0, (u8*)lbl_80270350 + 0x136);
        fn_8022CF78();
    }
    if (vec->len + n <= strVecCapacity(vec)) {
        StrRec* e = vec->ptr + vec->len;
        unsigned long t1 = e - pos;
        StrRec* xp = x;
        if (n > t1) {
            StrRec* j;
            for (j = e; n > t1; j++, n--, vec->len++) {
                strConstruct(j, x);
            }
            for (StrRec* k = pos; k < e; k++, j++, vec->len++) {
                strConstruct(j, k);
            }
        } else {
            StrRec* i = e - n;
            for (StrRec* j = e; i < e; i++, j++, vec->len++) {
                strConstruct(j, i);
            }
            if (e - (t1 - n) <= xp && xp < e) {
                xp += n;
            }
            fn_800CA644(pos, pos + (t1 - n), e);
        }
        fn_800CA59C(pos, n, xp);
    } else {
        StrVec tmp;
        tmp.cap = 0;
        tmp.len = 0;
        tmp.ptr = 0;
        unsigned long newsize = vec->len + n;
        unsigned long newcap = (vec->cap != 0) ? vec->cap : 1;
        while (newsize > newcap) {
            if (newcap < 0xaaaaaaa) {
                newcap *= 2;
            } else {
                newcap = 0x15555555;
            }
        }
        tmp.ptr = strVecAllocate(newcap);
        tmp.cap = newcap;
        StrRec* j = tmp.ptr;
        StrRec* i = vec->ptr;
        StrRec* e = vec->ptr + vec->len;
        for (; i < pos; i++, j++, tmp.len++) {
            strConstruct(j, i);
        }
        for (; n != 0; j++, n--, tmp.len++) {
            strConstruct(j, x);
        }
        for (; i < e; i++, j++, tmp.len++) {
            strConstruct(j, i);
        }
        strVecSwap(&tmp, vec);
        fn_800CA91C(&tmp);
        if (tmp.ptr != 0) {
            gameFree(tmp.ptr);
        }
    }
}
extern "C" void fn_800CA728(void* strRec, void* first, void* last, void*, IteratorTag);

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
