// Segment 0x800e6418-0x800e6d68 of fepor unit text_800E6058 (tools/carve.py).
// Cut from fepor-decomp unit auto__text_800C40F4.c (tools/cut_fepor.py).
/* Functions from 0x800C40F4 to 0x801035C8, found by decomp-toolkit. */
#include "common.h"
#include "structs.h"

#pragma push
#pragma opt_common_subs off
void *fn_800E6418(void *self, void *owner, s32 a2, s32 a3, void *str, s32 a5) {
    void *fn_800DBE34(void *, void *, s32, s32, s32);
    void fn_800C9758(void *, void *, s32, s32);
    void fn_800C96F8(void *, char *, u32);
    void *fn_800E8008(void *, void *);
    void *fn_800DDC90(void *);
    u32 strlen(char *);
    extern void *lbl_8028E1A8[];
    extern char lbl_802720E0[];
    s32 zero;
    s32 neg1;
    f32 fzero;
    f32 fone;

    fn_800DBE34(self, owner, a2, a3, a5);
    *(void **)((u8 *)self + 0x40) = lbl_8028E1A8;
    *(s32 *)((u8 *)self + 0xB0) = 0;
    *(s32 *)((u8 *)self + 0xB4) = 0;
    *(void **)((u8 *)self + 0xB8) = 0;
    *(s32 *)((u8 *)self + 0xB4) = 0;
    *(s32 *)((u8 *)self + 0xBC) = 0;
    *(s32 *)((u8 *)self + 0xC0) = 0;
    *(void **)((u8 *)self + 0xC4) = 0;
    *(s32 *)((u8 *)self + 0xC0) = 0;
    *(s32 *)((u8 *)self + 0xF4) = 0;
    *(s32 *)((u8 *)self + 0xF8) = 0;
    *(s32 *)((u8 *)self + 0xFC) = 0;
    *(void **)((u8 *)self + 0xAC) = owner;
    fn_800C9758((u8 *)self + 0xB0, str, 0, -1);
    fn_800C96F8((u8 *)self + 0xBC, lbl_802720E0 + 5, strlen(lbl_802720E0 + 5));
    *(void **)((u8 *)self + 0xDC) = fn_800E8008(owner, str);
    *(s32 *)((u8 *)self + 0xCC) = 0;
    *((u8 *)self + 0xD0) = 0;
    *((u8 *)self + 0xD1) = 0;
    *((u8 *)self + 0xD3) = 0;
    *(s32 *)((u8 *)self + 0x9C) = 0;
    *(s32 *)((u8 *)self + 0x100) = 0;
    *(void **)((u8 *)self + 0xE0) = fn_800DDC90(*(void **)((u8 *)self + 0xDC));
    zero = 0;
    neg1 = -1;
    fzero = 0.0f;
    *(s32 *)((u8 *)*(void **)((u8 *)self + 0xE0) + 0x44) = zero;
    fone = 1.0f;
    *(s32 *)((u8 *)self + 0xE4) = zero;
    *(s32 *)((u8 *)self + 0xE8) = zero;
    *(s32 *)((u8 *)self + 0xEC) = zero;
    *(s32 *)((u8 *)self + 0xF0) = neg1;
    *(f32 *)((u8 *)self + 0x104) = fzero;
    *(f32 *)((u8 *)self + 0x108) = fone;
    *(f32 *)((u8 *)self + 0x10C) = fzero;
    *(f32 *)((u8 *)self + 0x110) = fzero;
    *(s32 *)((u8 *)self + 0x114) = zero;
    return self;
}

#pragma pop

#pragma cplusplus on
struct StrTag { StrTag() {} };
struct StrAlloc { StrAlloc() {} };
struct Str {
    u32 len;
    u32 cap;
    char *data;
};
struct StrItem {
    Str key;
    Str text;
    u32 value;
};
struct StrItemVec {
    u32 cap;
    u32 size;
    StrItem *data;
};
extern "C" {
void fn_800CA728(Str *, char *, char *, const StrAlloc *, StrTag);
void fn_800CA7F4(Str *, u32, s32);
void *fn_800C94F8(Str *, u32, u32, u32, u32);
void *fn_800C42D8(s32);
void fn_800E6DC8(void *);
void fn_800C428C(void *);
void fn_80232058(void *, const char *, ...);
void fn_8022CF78(void);
void *memcpy(void *, void *, u32);
extern char __files[];
extern char lbl_802720E0[];
}
static inline void StrFail(const char *msg) {
    fn_80232058(__files + 0xA0, msg);
    fn_8022CF78();
}
static inline const u32 &MinRef(const u32 &a, const u32 &b) { return b < a ? b : a; }
static inline void StrInitRange(Str *dst, char *b, char *e, const StrAlloc *alloc) {
    fn_800CA728(dst, b, e, alloc, StrTag());
}
static inline void StrCopyInit(Str *dst, const Str *src) {
    StrAlloc alloc;
    dst->cap = src->cap;
    StrInitRange(dst, src->data, src->data + src->len, &alloc);
}
static inline void StrAssign(void *file, Str *dst, const Str *src, u32 pos, u32 n) {
    u32 len;
    if (pos > src->len) {
        fn_80232058(file, lbl_802720E0 + 0x52);
        fn_8022CF78();
    }
    len = MinRef(n, src->len - pos);
    if (dst == src) {
        fn_800C94F8(dst, 0, 0, 0, 0);
        fn_800CA7F4(dst, len, 1);
    } else {
        fn_800CA7F4(dst, len, 0);
        memcpy(dst->data, src->data, len);
    }
}
static inline void ItemInit(StrItem *dst, const StrItem *src) {
    if (dst != 0) {
        StrCopyInit(&dst->key, &src->key);
        StrCopyInit(&dst->text, &src->text);
        dst->value = src->value;
    }
}
static inline void ItemAssign(void *file, StrItem *dst, const StrItem *src) {
    StrAssign(file, &dst->key, &src->key, 0, 0xFFFFFFFF);
    StrAssign(file, &dst->text, &src->text, 0, 0xFFFFFFFF);
    dst->value = src->value;
}
static inline void ItemAssignBack(void *file, StrItem *dst, const StrItem *src) { ItemAssign(file, dst, src); }
static inline u32 OneOr(u32 n) { return n != 0 ? n : 1; }
static inline u32 VecCap(const StrItemVec *v) { return v->cap; }
template <class T> static inline void SwapVal(T &a, T &b) { T t = a; a = b; b = t; }

#pragma global_optimizer off
#pragma use_lmw_stmw on
/* Insert count copies of src before pos. */
extern "C" void fn_800E6554(StrItemVec *vec, StrItem *pos, u32 count, const StrItem *src) {
    StrItem *dst;
    StrItem *data;
    StrItem *dst3;
    u32 shift;
    StrItem *cur3;
    u32 bytes;
    StrItem *dst4;
    void *file2;
    StrItem *end;
    void *file;
    StrItem *end4;
    u32 left;
    StrItem *cur4;
    StrItem *cur;
    u32 room;
    StrItem *cur2;
    u32 cap;
    u32 need;
    StrItem *dst2;

    if (count == 0) return;
    if (count > 0x09249249 || vec->size > 0x09249249 - count) StrFail(lbl_802720E0 + 0x9A);
    need = vec->size + count;
    if (need <= VecCap(vec)) {
        end = vec->data + vec->size;
        room = end - pos;
        if (count > room) {
            dst = end;
            for (; count > room; ++dst, --count, ++vec->size) ItemInit(dst, src);
            for (cur = pos; cur < end; ++cur, ++dst, ++vec->size) ItemInit(dst, cur);
        } else {
            bytes = count * sizeof(StrItem);
            dst2 = end;
            for (cur2 = (StrItem *)((u8 *)end - bytes); cur2 < end; ++cur2, ++dst2, ++vec->size) ItemInit(dst2, cur2);
            shift = (room - count) * sizeof(StrItem);
            if ((StrItem *)((u8 *)end - shift) <= src && src < end) src = (const StrItem *)((u8 *)src + bytes);
            file = __files + 0xA0;
            cur3 = (StrItem *)((u8 *)pos + shift);
            while (cur3 > pos) {
                --end;
                --cur3;
                ItemAssignBack(file, end, cur3);
            }
        }
        file2 = __files + 0xA0;
        left = count;
        dst3 = pos;
        for (; left != 0; --left, ++dst3) ItemAssign(file2, dst3, src);
    } else {
        StrItemVec grown;
        grown.cap = 0;
        grown.size = 0;
        grown.data = 0;
        cap = OneOr(vec->cap);
        while (need > cap) {
            if (cap < 0x04924924) cap *= 2;
            else cap = 0x09249249;
        }
        data = (StrItem *)fn_800C42D8(cap * sizeof(StrItem));
        if (data == 0) StrFail(lbl_802720E0 + 0xB7);
        dst4 = data;
        grown.data = data;
        grown.cap = cap;
        {
            StrItem *first = vec->data;
            cur4 = first;
            end4 = first + vec->size;
        }
        for (; cur4 < pos; ++cur4, ++dst4, ++grown.size) ItemInit(dst4, cur4);
        for (; count != 0; --count, ++dst4, ++grown.size) ItemInit(dst4, src);
        for (; cur4 < end4; ++cur4, ++dst4, ++grown.size) ItemInit(dst4, cur4);
        if (&grown != vec) {
            SwapVal(grown.cap, vec->cap);
            SwapVal(grown.data, vec->data);
            SwapVal(grown.size, vec->size);
        }
        fn_800E6DC8(&grown);
        if (grown.data != 0) fn_800C428C(grown.data);
    }
}
#pragma cplusplus reset
