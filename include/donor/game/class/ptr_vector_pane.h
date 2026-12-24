#ifndef GAME_CLASS_PTR_VECTOR_PANE_H
#define GAME_CLASS_PTR_VECTOR_PANE_H

#include <dolphin/types.h>

struct PtrVectorPaneHead {
    u8 head[0x10];
};

struct PtrVectorPane : PtrVectorPaneHead {
    virtual void sortChildren();
    virtual void destroy(s32);
    virtual void* findFirst(void*, void*);
    virtual void* findLast(void*, void*);
    virtual void* at(s32);
    virtual void append(void*);
    virtual void detachMatching(void*, void*);
    virtual void removeAt(s32);
    virtual void remove(void**);
    virtual void clear();
    virtual s32 collectMatching(void*, void*, s32);
};

struct SceneRowPane : PtrVectorPane {
    virtual void* createByClass(void*);
    virtual void loadFromResource(void*);
    virtual void update(s32);
    virtual void childrenRebuildTransforms();
    virtual void childrenApplyPlacements();
    virtual void drawChildren(s32, s32);
    virtual void noop4c();
};

#endif
