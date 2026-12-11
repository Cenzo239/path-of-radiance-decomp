#include "m2c_prelude.h"

/* std::list<Entry>::insert(pos, e): allocates a node, copy-constructs the Entry into it (the handle is
 * re-created from e->data), links it before pos and bumps the count. The node holder lives on the
 * stack in the original (a C++ object); `volatile` keeps it in memory here. */

char *fn_800506E0(void *arg0, s32 arg1);
void fn_8006140C(void *h);
void fn_800616A0(void *h);
void *fn_80061870(void);
void *fn_800639B4(void *a);
void *fn_800C42D8(u32 size);
void fn_8022CF78(void);
void fn_80232058(void *file, void *fmt, ...);
extern u8 __files[0x140];
extern u8 lbl_8027E0F8[0x50];

typedef struct Handle_801D2FE4 {
    u32 flags;     /* 0x00 */
    u32 x4;        /* 0x04 */
    u8 pad8[0x3C];
    void *x44;     /* 0x44 */
    u8 pad48[0x48];
    u32 data;      /* 0x90 */
} Handle_801D2FE4;

typedef struct Entry_801D2FE4 {
    s32 id;
    Handle_801D2FE4 *handle;
    u32 data;
} Entry_801D2FE4;

typedef struct Node_801D2FE4 {
    struct Node_801D2FE4 *prev;
    struct Node_801D2FE4 *next;
    Entry_801D2FE4 e;
} Node_801D2FE4;

typedef struct List_801D2FE4 {
    s32 count;
    u8 alloc[4];
} List_801D2FE4;

typedef struct Holder_801D2FE4 {
    void *alloc;
    Node_801D2FE4 *node;
} Holder_801D2FE4;

static inline void Entry_Set(Entry_801D2FE4 *e, u32 data) {
    void *t;
    if (e->handle != NULL) {
        fn_800616A0(e->handle);
    }
    e->handle = fn_80061870();
    e->handle->x4 = data + 0x1C;
    e->handle->flags |= 0x50028400;
    t = fn_800639B4(fn_800506E0((void *)data, 0));
    e->handle->x44 = t;
    e->data = data;
    e->handle->data = data;
    fn_8006140C(e->handle);
}

#pragma use_lmw_stmw on
void fn_801D2FE4(Node_801D2FE4 **out, List_801D2FE4 *list, Node_801D2FE4 **pos, Entry_801D2FE4 *src) {
    volatile Holder_801D2FE4 h;
    Node_801D2FE4 *n;
    Node_801D2FE4 *p;
    Entry_801D2FE4 *e;
    void *alloc;

    alloc = list->alloc;
    n = fn_800C42D8(sizeof(Node_801D2FE4));
    if (n == NULL) {
        fn_80232058(__files + 0xA0, lbl_8027E0F8 + 0x34);
        fn_8022CF78();
    }
    h.alloc = alloc;
    h.node = n;
    e = &n->e;
    if (e != NULL) {
        u32 data;
        e->id = src->id;
        data = src->data;
        e->handle = NULL;
        e->data = 0;
        if (data != 0) {
            Entry_Set(e, data);
        }
    }
    {
        Node_801D2FE4 *m;
        p = *pos;
        m = h.node;
        h.node = NULL;
        p->prev->next = m;
        m->prev = p->prev;
        p->prev = m;
        m->next = p;
        list->count++;
        *out = m;
    }
    /* the node holder's destructor (fn_800C428C if it still owns the node) is dead here; the original
     * keeps an unreachable `bl fn_800C428C` after a branch to the epilogue. */
}
#pragma use_lmw_stmw reset
