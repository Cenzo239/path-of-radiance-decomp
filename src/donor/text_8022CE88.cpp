#pragma force_active on
#include "sdk_shared.h"
#include "sdk/msl/msl_c/alloc.h"
#include "sdk/msl/msl_c/buffer_io.h"
#include "sdk/msl/msl_c/math_and_extras.h"
#include "sdk/msl/msl_c/s_ldexp.h"
#include "sdk/msl/msl_c/signal.h"
#include "sdk/runtime/GCN_mem_alloc.h"

extern "C" {

void exit(s32 status) {
    void (**dp)(void);
    void (*f)(void);
    if (__aborting == 0) {
        __begin_critical_region(0);
        __end_critical_region(0);
        __destroy_global_chain();
        dp = _dtors;
        while ((f = *dp) != 0) {
            f();
            dp++;
        }
        if (__stdio_exit != 0) {
            __stdio_exit();
            __stdio_exit = 0;
        }
    }
    __begin_critical_region(0);
    while (__atexit_curr_func > 0) {
        __atexit_curr_func--;
        __atexit_funcs[__atexit_curr_func]();
    }
    __end_critical_region(0);
    __kill_critical_regions();
    if (__console_exit != 0) {
        __console_exit();
        __console_exit = 0;
    }
    _ExitProcess();
}

void fn_8022CF78(void) {
    fn_802340D8(1);
    __aborting = 1;
    __begin_critical_region(0);
    while (__atexit_curr_func > 0) {
        __atexit_curr_func--;
        __atexit_funcs[__atexit_curr_func]();
    }
    __end_critical_region(0);
    __kill_critical_regions();
    if (__console_exit != 0) {
        __console_exit();
        __console_exit = 0;
    }
    _ExitProcess();
}

void free(void* p) {
    __begin_critical_region(1);
    if (s_mallocInitialized == 0) {
        memset(protopool, 0, 0x34);
        s_mallocInitialized = 1;
    }
    __pool_free(protopool, p);
    __end_critical_region(1);
}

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

void __pool_free(void* pool, void* p) {
    u32 size;
    if (p == 0) return;
    size = *((u32*)p - 1);
    if ((size & 1) == 0) {
        size = *(u32*)(size + 8);
    } else {
        size = (*((u32*)p - 2) & ~7) - 8;
    }
    if (size <= 0x44) {
        deallocate_from_fixed_pools(pool, p, size);
    } else {
        deallocate_from_var_pools((HeapArena**)pool, p);
    }
}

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

void exit(s32);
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

void deallocate_from_var_pools(HeapArena** owner, void* p);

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
