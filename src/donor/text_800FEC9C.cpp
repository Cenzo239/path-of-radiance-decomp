#pragma force_active on
#include <dolphin/types.h>

extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"

extern s32 lbl_80367910;
extern u8 lbl_80367914;

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

#pragma dont_inline off

static inline void** samplePoint(void** base, s32 off) {
    void** p = base + (off + lbl_80367910 % 5);

    if (++lbl_80367910 >= 5) {
        lbl_80367910 = -4;
    }
    return p;
}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*)) {
    void** lo;
    void** end;
    void** hi;
    void* tmp;
    void** pivot;
    s32 n;

    for (;;) {
        n = last - first;
        if (n <= 1) {
            return;
        }
        if (n <= 0x14) {
            fn_800FF0D4(first, last, cmp);
            return;
        }
        if ((s8)lbl_80367914 == 0) {
            lbl_80367910 = -4;
            lbl_80367914 = 1;
        }
        void** s1 = samplePoint(first, n / 4);
        void** s2 = samplePoint(first, (n * 3) / 4);
        pivot = last - 1;
        fn_800FEFD4(s1, s2, pivot, cmp);

        lo = first;
        hi = pivot;
        while ((u8)cmp(*lo, *pivot) != 0) {
            lo++;
        }
        do {
            hi--;
            if (lo == hi) {
                break;
            }
        } while ((u8)cmp(*hi, *pivot) == 0);
        if (lo < hi) {
            tmp = *lo;
            *lo = *hi;
            lo++;
            *hi = tmp;
            for (;;) {
                while ((u8)cmp(*lo, *pivot) != 0) {
                    lo++;
                }
                do {
                    hi--;
                } while ((u8)cmp(*hi, *pivot) == 0);
                if (lo >= hi) {
                    break;
                }
                tmp = *lo;
                *lo = *hi;
                lo++;
                *hi = tmp;
            }
        }
        if (lo == first) {

            tmp = *lo;
            *lo = *pivot;
            *pivot = tmp;
            lo++;
            end = last;
            end--;
            if ((u8)cmp(*first, last[-1]) == 0) {
                while (lo != last && (u8)cmp(*first, *lo) == 0) {
                    lo++;
                }
                if (lo < end) {
                    tmp = *lo;
                    *lo = *end;
                    *end = tmp;
                }
            }
            if (lo < end) {
                for (;;) {
                    while ((u8)cmp(*first, *lo) == 0) {
                        lo++;
                    }
                    do {
                        end--;
                    } while ((u8)cmp(*first, *end) != 0);
                    if (lo >= end) {
                        break;
                    }
                    tmp = *lo;
                    *lo = *end;
                    lo++;
                    *end = tmp;
                }
            }
            first = lo;
        } else if (lo - first < last - lo) {
            fn_800FEC9C(first, lo, cmp);
            first = lo;
        } else {
            fn_800FEC9C(lo, last, cmp);
            last = lo;
        }
    }
}
#pragma dont_inline on
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
