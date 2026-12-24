#pragma force_active on
#include "sdk_shared.h"

extern "C" {

void __sys_free(void* arg);

extern "C" u32 fix_pool_sizes[];

typedef struct PoolChunk PoolChunk;
typedef struct PoolClass PoolClass;
struct PoolChunk {
      PoolChunk* next;
      PoolChunk* prev;
      u32 _8;
      void** freeList;
      s32 used;
};

struct PoolClass {
      PoolChunk* head;
      PoolChunk* current;
};

typedef struct HeapBlock HeapBlock;
typedef struct HeapArena HeapArena;
struct HeapBlock {
      u32 tag;
      u32 owner;
      HeapBlock* prevFree;
      HeapBlock* nextFree;
};

#define HEAP_SIZE_OF(t) ((t) & ~7u)
#define HEAP_IN_USE 2u
#define HEAP_PREV_IN_USE 4u

struct HeapArena {
      HeapArena* next;
      HeapArena* prev;
      u32 largest;
      u32 endTag;
      u32 baseTag;
};

void __sys_free(void* arena);

#pragma cplusplus off

typedef struct PoolBlock {
      PoolChunk* chunk;
      struct PoolBlock* next;
} PoolBlock;

void deallocate_from_fixed_pools(void* pool, void* p, u32 size) {
    u32 i = 0;
    PoolBlock* blk;
    PoolChunk* chunk;
    PoolClass* cls;

    while (size > fix_pool_sizes[i]) {
        ++i;
    }
    cls = (PoolClass*)((u8*)pool + i * 8 + 4);
    blk = (PoolBlock*)((u8*)p - 4);
    chunk = blk->chunk;

    if (chunk->freeList == 0 && cls->current != chunk) {
        if (cls->head == chunk) {
            cls->current = cls->current->next;
            cls->head = cls->head->next;
        } else {
            chunk->next->prev = chunk->prev;
            chunk->prev->next = chunk->next;
            chunk->prev = cls->current;
            chunk->next = chunk->prev->next;
            chunk->next->prev = chunk;
            chunk->prev->next = chunk;
            cls->current = chunk;
        }
    }
    blk->next = (PoolBlock*)chunk->freeList;
    chunk->freeList = (void**)blk;

    if (--chunk->used == 0) {
        if (cls->current == chunk) {
            cls->current = chunk->prev;
        }
        if (cls->head == chunk) {
            cls->head = chunk->next;
        }
        chunk->next->prev = chunk->prev;
        chunk->prev->next = chunk->next;
        if (cls->current == chunk) {
            cls->current = 0;
        }
        if (cls->head == chunk) {
            cls->head = 0;
        }
        deallocate_from_var_pools((HeapArena**)pool, chunk);
    }
}
#pragma cplusplus reset

extern "C" unsigned long long __cvt_dbl_usll(double);

#define FP_EXP(u) ((s32)((u).w[0] & 0x7ff00000))
#define FP_FRAC0(u) (((u).w[0] & 0xfffff) != 0 || (s32)(u).w[1] != 0)
#define FP_CLASS_INTO(cls, u)                                        switch (FP_EXP(u)) {                                             case 0x7ff00000:                                                     if (FP_FRAC0(u)) {                                                   (cls) = 1;                                                   } else {                                                             (cls) = 2;                                                   }                                                                break;                                                       case 0:                                                              if (FP_FRAC0(u)) {                                                   (cls) = 5;                                                   } else {                                                             (cls) = 3;                                                   }                                                                break;                                                       default:                                                             (cls) = 4;                                                       break;                                                       }

#pragma dont_inline off

#define DEC_FROM_STRING(OUT, TEXT, EXP)                                      \
{                                                                            \
    Decimal* out_ = (OUT);                                                   \
    const char* at_ = (TEXT);                                                \
    const char* q_;                                                          \
    u8* first_;                                                              \
    u8* p_;                                                                  \
    s32 len_ = 0;                                                            \
    s32 round_;                                                              \
                                                                             \
    out_->exp = (EXP);                                                       \
    out_->sign = 0;                                                          \
    while (len_ < 0x24 && (s8)*at_ != 0) {                                   \
        out_->digits[len_] = (u8)(*at_ - 0x30);                              \
        len_++;                                                              \
        at_++;                                                               \
    }                                                                        \
    out_->len = (u8)len_;                                                    \
                                                                             \
          \
    round_ = 0;                                                              \
    if ((s8)*at_ > 5) {                                                      \
        round_ = 1;                                                          \
    } else if ((s8)*at_ == 5) {                                              \
        round_ = out_->digits[len_ - 1] & 1;                                 \
        for (q_ = at_ + 1; (s8)*q_ != 0; q_++) {                             \
            if ((s8)*q_ != 0x30) {                                           \
                round_ = 1;                                                  \
                break;                                                       \
            }                                                                \
        }                                                                    \
    }                                                                        \
                                                                             \
    if (round_ != 0) {                                                       \
        first_ = out_->digits;                                               \
        p_ = first_ + (out_->len - 1);                                       \
        for (;;) {                                                           \
            if (*p_ < 9) {                                                   \
                *p_ = *p_ + 1;                                               \
                break;                                                       \
            }                                                                \
            if (p_ == first_) {                                              \
                                             \
                *p_ = 1;                                                     \
                out_->exp = out_->exp + 1;                                   \
                break;                                                       \
            }                                                                \
            *p_ = 0;                                                         \
            p_--;                                                            \
        }                                                                    \
    }                                                                        \
}

#define DEC_LESS(RESULT, A, B)                                               \
{                                                                            \
    const Decimal* a = (A);                                                  \
    const Decimal* b = (B);                                                  \
    s32 alen;                                                                \
    s32 blen;                                                                \
    s32 nd;                                                                  \
    s32 k;                                                                   \
                                                                             \
    if (a->digits[0] == 0) {                                                 \
        (RESULT) = (b->digits[0] != 0);                                      \
    } else if (b->digits[0] == 0) {                                          \
        (RESULT) = 0;                                                        \
    } else if (a->exp != b->exp) {                                           \
        (RESULT) = (a->exp < b->exp) ? 1 : 0;                                \
    } else {                                                                 \
        alen = a->len;                                                       \
        blen = b->len;                                                       \
        nd = (alen > blen) ? blen : alen;                                    \
        (RESULT) = -1;                                                       \
        for (k = 0; k < nd; k++) {                                           \
            if (a->digits[k] < b->digits[k]) {                               \
                (RESULT) = 1;                                                \
                break;                                                       \
            }                                                                \
            if (b->digits[k] < a->digits[k]) {                               \
                (RESULT) = 0;                                                \
                break;                                                       \
            }                                                                \
        }                                                                    \
        if ((RESULT) == -1) {                                                \
            (RESULT) = 0;                                                    \
            if (nd == alen) {                                                \
                                             \
                for (; k < blen; k++) {                                      \
                    if (b->digits[k] != 0) {                                 \
                        (RESULT) = 1;                                        \
                        break;                                               \
                    }                                                        \
                }                                                            \
            }                                                                \
        }                                                                    \
    }                                                                        \
}

#pragma dont_inline on

extern "C" u32 lbl_8036BDF8;

typedef void (*SigHandler)(s32);

extern "C" const u8* __lconv[];

double __strtold(s32 maxWidth, s32 (*scan)(void*, s32, s32), void* ctx, s32* endOut,
                   s32* ovfOut);

u32 __strtoul(s32 base, s32 maxWidth, s32 (*scan)(void*, s32, s32),
                void* ctx, s32* endOut, u32* negOut, u32* ovfOut);

extern "C" const double bp[6];
#define POW_BP   (bp + 0)
#define POW_DP_H (bp + 2)
#define POW_DP_L (bp + 4)

extern "C" u32 npio2_hw[32];

#define ATANHI ((double*)tab)
#define ATANLO ((double*)(tab + 0x20))
#define ATANP  ((double*)(tab + 0x40))

#pragma cplusplus off
#pragma dont_inline off

static inline void heapBlockSetFree(HeapBlock* blk) {
    HeapBlock* next;
    u32 size = HEAP_SIZE_OF(blk->tag);

    blk->tag &= ~HEAP_IN_USE;
    next = (HeapBlock*)((u8*)blk + size);
    next->tag &= ~HEAP_PREV_IN_USE;
    ((u32*)next)[-1] = size;
}

static inline HeapBlock* heapMergePrev(HeapBlock* blk, HeapBlock** root) {
    u32 prevSize;
    HeapBlock* prev;

    if ((blk->tag & HEAP_PREV_IN_USE) == 0) {
        prevSize = ((u32*)blk)[-1];
        if ((prevSize & HEAP_IN_USE) != 0) {
            return blk;
        }
        prev = (HeapBlock*)((u8*)blk - prevSize);
        prev->tag &= 7;
        prev->tag |= HEAP_SIZE_OF(prevSize + HEAP_SIZE_OF(blk->tag));
        if ((prev->tag & HEAP_IN_USE) == 0) {
            *(u32*)((u8*)prev + (prevSize + HEAP_SIZE_OF(blk->tag)) - 4) =
                prevSize + HEAP_SIZE_OF(blk->tag);
        }
        if (*root == blk) {
            *root = (*root)->nextFree;
        }
        blk->nextFree->prevFree = blk->prevFree;
        blk->nextFree->prevFree->nextFree = blk->nextFree;
        return prev;
    }
    return blk;
}

static inline void heapMergeNext(HeapBlock* blk, HeapBlock** root) {
    HeapBlock* next = (HeapBlock*)((u8*)blk + HEAP_SIZE_OF(blk->tag));
    u32 size;

    if ((next->tag & HEAP_IN_USE) == 0) {
        size = HEAP_SIZE_OF(blk->tag) + HEAP_SIZE_OF(next->tag);
        blk->tag &= 7;
        blk->tag |= HEAP_SIZE_OF(size);
        if ((blk->tag & HEAP_IN_USE) == 0) {
            *(u32*)((u8*)blk + size - 4) = size;
        }
        if ((blk->tag & HEAP_IN_USE) == 0) {
            *(u32*)((u8*)blk + size) &= ~HEAP_PREV_IN_USE;
        } else {
            *(u32*)((u8*)blk + size) |= HEAP_PREV_IN_USE;
        }
        if (*root == next) {
            *root = (*root)->nextFree;
        }
        if (*root == next) {
            *root = 0;
        }
        next->nextFree->prevFree = next->prevFree;
        next->prevFree->nextFree = next->nextFree;
    }
}

static inline HeapArena* heapArenaUnlink(HeapArena** owner, HeapArena* arena) {
    HeapArena* rest = arena->prev;

    if (rest == arena) {
        rest = 0;
    }
    if (*owner == arena) {
        *owner = rest;
    }
    if (rest != 0) {
        rest->next = arena->next;
        rest->next->prev = rest;
    }
    arena->prev = 0;
    arena->next = 0;
    return rest;
}

static inline s32 heapArenaEmpty(HeapArena* arena) {
    return (arena->baseTag & HEAP_IN_USE) == 0 &&
           HEAP_SIZE_OF(arena->baseTag) == HEAP_SIZE_OF(arena->endTag) - 0x18;
}

void deallocate_from_var_pools(HeapArena** owner, void* p) {
    HeapBlock* blk = (HeapBlock*)((u8*)p - 8);
    HeapArena* arena = (HeapArena*)(blk->owner & ~1u);

    HeapBlock** root;

    heapBlockSetFree(blk);
    root = (HeapBlock**)((u8*)arena + HEAP_SIZE_OF(arena->endTag) - 4);
    if (*root != 0) {
        blk->prevFree = (*root)->prevFree;
        blk->prevFree->nextFree = blk;
        blk->nextFree = *root;
        (*root)->prevFree = blk;
        *root = blk;
        *root = heapMergePrev(*root, root);
        heapMergeNext(*root, root);
    } else {
        *root = blk;
        blk->prevFree = blk;
        blk->nextFree = blk;
    }
    if (arena->largest < HEAP_SIZE_OF((*root)->tag)) {
        arena->largest = HEAP_SIZE_OF((*root)->tag);
    }
    if (heapArenaEmpty(arena)) {
        heapArenaUnlink(owner, arena);
        __sys_free(arena);
    }
}
#pragma dont_inline on
#pragma cplusplus reset

#pragma peephole reset

extern "C" char stringBase0_8028CB48[];

#define STORE_SPEC(dst, src)                   \
    do {                                       \
        u32 w0_ = ((const u32*)&(src))[0];     \
        u32 w1_ = ((const u32*)&(src))[1];     \
                                               \
        ((u32*)(dst))[0] = w0_;                \
        w0_ = ((const u32*)&(src))[2];         \
        ((u32*)(dst))[1] = w1_;                \
        w1_ = ((const u32*)&(src))[3];         \
        ((u32*)(dst))[2] = w0_;                \
        ((u32*)(dst))[3] = w1_;                \
    } while (0)

s32 __pformatter(u32 (*write)(void*, const void*, u32), void* ctx,
                 const char* fmt, void* args);

}
