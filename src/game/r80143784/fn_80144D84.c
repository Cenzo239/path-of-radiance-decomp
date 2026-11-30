#include "m2c_prelude.h"

typedef struct N_80144D84 { struct N_80144D84 *prev, *next; } N_80144D84;
typedef struct { N_80144D84 *n; } I_80144D84;
void fn_800C428C(void *);
void fn_80144D84(I_80144D84 *ret, s32 *list, I_80144D84 start, I_80144D84 end) {
    N_80144D84 *a;
    N_80144D84 *node;

    if (start.n == end.n) {
        ret->n = end.n;
        return;
    }
    a = end.n->prev;
    start.n->prev->next = a->next;
    a->next->prev = start.n->prev;
    while (start.n != end.n) {
        node = start.n;
        start.n = node->next;
        fn_800C428C(node);
        (*list)--;
    }
    ret->n = end.n;
}
