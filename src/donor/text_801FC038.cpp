#pragma force_active on
#include <dolphin/types.h>
#include "game/record/char_set_node.h"

extern "C" {

#include "game/alloc.h"
void fn_801FC038(void*, void*);

extern "C" inline void fn_801FC400(void* alloc) {}

extern "C" inline void fn_801FC404(void* alloc) {}

extern "C" inline void* fn_801FC438(void* tree) {
    fn_801FC404(tree);
    return tree;
}

extern "C" inline void fn_801FC434(void* alloc, void* value) {}

extern "C" inline void* fn_801FC42C(void* tree) {
    void* p = (u8*)tree + 0x4;
    fn_801FC400(p);
    return p;
}
extern "C" inline void fn_801FC408(void* alloc, void* node, s32 count) { gameFree(node); }

void* operator new(unsigned long size);

#pragma dont_inline off

void fn_801FC038(void* tree, void* charSet) {
    void* const node = charSet;
    if (*(void**)node != 0) {
        fn_801FC038(tree, *(void**)node);
    }
    if ((void*)((CharSetNode*)charSet)->right != 0) {
        fn_801FC038(tree, (void*)((CharSetNode*)charSet)->right);
    }
    fn_801FC434(fn_801FC438(tree), (u8*)node + 0xc);
    fn_801FC408(fn_801FC42C(tree), node, 1);
}

}
