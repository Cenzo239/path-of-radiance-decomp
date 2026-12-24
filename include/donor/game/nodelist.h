#ifndef GAME_NODELIST_H
#define GAME_NODELIST_H

#include <dolphin/types.h>

extern "C" void fn_80136F2C(void** out, s32* count, void** first, void** last);
extern "C" void fn_8013BA08(const void* out, const void* count, const void* first, const void* last);

static inline void nodeListSpanDtor(u8* list) {
    if (list != 0) {
        void* out;
        void* first;
        void* last;
        u8* head = list + 4;
        last = head;
        first = *(void**)(head + 4);
        fn_80136F2C(&out, (s32*)list, &first, &last);
    }
}
static inline void nodeListBaseDtor(u8* list) {
    if (list != 0) nodeListSpanDtor(list);
}
static inline void nodeListDtor(u8* list) {
    if (list != 0) nodeListBaseDtor(list);
}

static inline void rowListSpanDtor(u8* list) {
    if (list != 0) {
        void* out;
        void* first;
        void* last;
        u8* head = list + 4;
        last = head;
        first = *(void**)(head + 4);
        fn_8013BA08(&out, (s32*)list, &first, &last);
    }
}
static inline void rowListBaseDtor(u8* list) {
    if (list != 0) rowListSpanDtor(list);
}
static inline void rowListDtor(u8* list) {
    if (list != 0) rowListBaseDtor(list);
}

#endif
