#pragma force_active on
#ifndef __ARRAY_HELPERS_H
#define __ARRAY_HELPERS_H

#include <dolphin/types.h>

#include "game/alloc.h"

#define ARRAY_HEADER_SIZE 16

typedef void* ConstructorDestructor;

#define CTORCALL_COMPLETE(ctor, objptr) (((void (*)(void*, int))ctor)(objptr, 1))
#define DTORCALL_COMPLETE(dtor, objptr) (((void (*)(void*, int))dtor)(objptr, -1))

class __partial_array_destructor {
private:
    void* p;
    u32 size;
    u32 n;
    ConstructorDestructor dtor;

public:
    u32 i;

    void operator delete(void* block) { gameFree(block); }

    __partial_array_destructor(void* array, u32 elementsize, u32 nelements,
                               ConstructorDestructor destructor) {
        p = array;
        size = elementsize;
        n = nelements;
        dtor = destructor;
        i = n;
    }

    ~__partial_array_destructor();
};

#endif

extern "C" void* __construct_new_array(void* block, ConstructorDestructor ctor, ConstructorDestructor dtor,
                             u32 size, u32 n) {
    char* ptr;

    if ((ptr = (char*)block) != 0) {
        u32* p = (u32*)ptr;

        p[0] = size;
        p[1] = n;
        ptr += ARRAY_HEADER_SIZE;

        if (ctor) {
            __partial_array_destructor pad(ptr, size, n, dtor);
            char* q;

            for (pad.i = 0, q = (char*)ptr; pad.i < n; pad.i++, q += size) {
                CTORCALL_COMPLETE(ctor, q);
            }
        }
    }
    return ptr;
}

__partial_array_destructor::~__partial_array_destructor() {
    char* ptr;

    if (i < n && dtor) {
        for (ptr = (char*)p + size * i; i > 0; i--) {
            ptr -= *(volatile u32*)&size;
            DTORCALL_COMPLETE(dtor, ptr);
        }
    }
}

extern "C" void __construct_array(void* ptr, ConstructorDestructor ctor, ConstructorDestructor dtor,
                            u32 size, u32 n) {
    __partial_array_destructor pad(ptr, size, n, dtor);
    char* p;

    for (pad.i = 0, p = (char*)ptr; pad.i < n; pad.i++, p += size) {
        CTORCALL_COMPLETE(ctor, p);
    }
}

extern "C" void __destroy_arr(void* block, ConstructorDestructor* dtor, u32 size, u32 n) {
    char* p;

    for (p = (char*)block + size * n; n > 0; n--) {
        p -= size;
        DTORCALL_COMPLETE(dtor, p);
    }
}
