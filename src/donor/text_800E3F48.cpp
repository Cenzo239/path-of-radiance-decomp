#pragma force_active on
#include <dolphin/types.h>
#include "game/record/scene_effect_base_fields.h"
#include "game/battle/scene_effect_node.h"
#include "game/system/str_data.h"

extern "C" void fn_800E3F48(void* p);
extern "C" void fn_800E3F54(void* p);
extern "C" void fn_800E4078(void* self, s32 mouseX, s32 mouseY);
extern "C" void fn_800E4110(void* self, s32 mouseX, s32 mouseY);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

#include "game/alloc.h"
#include "game/class/ptr_vector_pane.h"
#include "game/class/scene_panel.h"
#include "game/record/scene_button_fields.h"
#include "game/record/ptr_vector_fields.h"

extern u8 lbl_80271FC0[];

#pragma dont_inline on

void* operator new(unsigned long size);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800E3F48(void* p) {
    ((SceneButtonFields*)p)->active = 0;
}

extern "C" void fn_800E3F54(void* p) {
    ((SceneButtonFields*)p)->active = 1;
}

#define CHILDREN (((SceneButtonFields*)subObject)->children)
#define CHILD_COUNT (CHILDREN != 0 ? ((PtrVectorFields*)CHILDREN)->count : 0)

extern "C" void* fn_800E3F60(void* subObject) {
    SceneButtonFields* item;
    s32 wantB;
    s32 wantA;
    s32 i;
    u8 hit;

    if ((u8)fn_800DF6A8(subObject) == 0) {
        return 0;
    }
    if (CHILDREN == 0) {
        goto self;
    }
    for (i = 0; i < CHILD_COUNT; i++) {
        if (i < CHILD_COUNT) {
            item = (SceneButtonFields*)((PtrVectorPane*)CHILDREN)->at(i);
        } else {
            item = (SceneButtonFields*)0;
        }
        wantA = ((SceneButtonFields*)subObject)->wantA;
        wantB = ((SceneButtonFields*)subObject)->wantB;
        if ((u8)fn_800DF6A8(item) == 0) {
            hit = 0;
        } else if ((wantB == item->tagB ||
                    item->tagB == -1) &&
                   (wantA == item->tagA ||
                    item->tagA == -1)) {
            hit = 1;
        } else {
            hit = 0;
        }
        if (hit) {
            return item;
        }
    }
self:
    return subObject;
}
#undef CHILD_COUNT
#undef CHILDREN

extern "C" void fn_800E4078(void* self, s32 mouseX, s32 mouseY) {
    if (((SceneButtonFields*)self)->pressed != 0) {
        ((SceneButtonFields*)self)->pressed = 0;
        ((SceneButtonFields*)self)->dragging = 1;
    }
    ((ScenePanel*)self)->onRelease(mouseX, mouseY);
    void (*fp)(void*, s32, s32) = *(void (**)(void*, s32, s32))((u8*)self + 0xa4);
    if (fp != 0)
        fp(self, mouseX, mouseY);
}

extern "C" void fn_800E4110(void* self, s32 mouseX, s32 mouseY) {
    ((SceneButtonFields*)self)->pressed = 1;
    ((SceneButtonFields*)self)->dragging = 0;
    ((SceneButtonFields*)self)->pressX = mouseX;
    ((SceneButtonFields*)self)->pressY = mouseY;
    ((SceneButtonFields*)self)->originX = ((SceneButtonFields*)self)->startX;
    ((SceneButtonFields*)self)->originY = ((SceneButtonFields*)self)->startY;
    ((ScenePanel*)self)->onPress();
}

extern "C" void fn_800E4164(void) {}

extern "C" void fn_800E4168(void) {}

extern "C" void fn_800E416C(void) {}

extern "C" void fn_800E4170(void) {}

extern "C" void fn_800E4174(void) {}

extern "C" void fn_800E4178(void* self, void* point) {
    ((ScenePanel*)self)->hitTest(((s32*)point)[0], ((s32*)point)[1]);
}

extern "C" void* fn_800E41B0(void* selfPtr, s32 mouseX, s32 mouseY) {
    SceneButtonFields* self = (SceneButtonFields*)selfPtr;
    PtrVectorFields* kids;
    void* child;
    void* hit;
    s32 i;

    if ((u8)fn_800DF6A8(selfPtr) == 0) {
        return 0;
    }
    if (mouseX > self->x && mouseX < self->x + self->width &&
        mouseY > self->y && mouseY < self->y + self->height) {
        kids = (PtrVectorFields*)self->children;
        if (kids != 0) {
            for (i = ((kids != 0) ? kids->count : 0) - 1; i >= 0; i--) {
                kids = (PtrVectorFields*)self->children;
                child = (i < ((kids != 0) ? kids->count : 0))
                            ? ((PtrVectorPane*)kids)->at(i)
                            : 0;
                hit = ((ScenePanel*)child)->hitTest(mouseX, mouseY);
                if (hit != 0) {
                    return hit;
                }
            }
        }
        self->inside = 1;
        ((ScenePanel*)selfPtr)->onEnter(mouseX, mouseY);
        return selfPtr;
    }
    self->pressed = 0;
    self->dragging = 0;
    self->inside = 0;
    ((ScenePanel*)selfPtr)->onLeave(mouseX, mouseY);
    return 0;
}

extern "C" void fn_800E4330(void* self, void* drawArg) {
    void* ev;
    void* gate;

    if (((SceneEffectBaseFields*)self)->active == 0) {
        return;
    }
    ev = ((SceneRowPane*)*(void**)self)->findFirst(lbl_80271FC0,
                                     fn_800C93EC((u8*)self + 0x1c));
    if (ev == 0) {
        return;
    }
    if ((u8)fn_800DF6A8(ev) == 0) {
        return;
    }
    if (((SceneEffectBaseFields*)self)->shown == 0) {
        return;
    }
    gate = ((SceneButtonFields*)self)->parent;
    if (gate != 0 && (u8)fn_800DF6A8(gate) == 0) {
        return;
    }
    ((ScenePanel*)self)->draw(drawArg);
}

extern "C" void fn_800E43E8(void) {}

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** a, void** b, void** c,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** first, void** last, s32 (*less)(void*, void*));
