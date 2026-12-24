#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/anim_clip.h"
#include "game/record/str_rec.h"
#include "game/record/light_record.h"
#include "game/record/scene_binding.h"
#include "game/battle/scene_vec_copy.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/battle/scene_class_find.h"
#include "game/battle/scene_effect_node.h"
#include "game/battle/scene_placement_ctor.h"
#include "game/effect/footprint_draw_and_owner_slot_release.h"
#include "game/model/node_draw_commands.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_erase.h"
#include "game/system/str_from_c_string.h"
#include "game/system/str_reserve.h"
#include "game/system/std_vector_str_pair.h"
#include "game/system/table_reader_next.h"
#include "game/system/table_reader_select.h"
#include "game/effect/map_marker_slot.h"
#include "game/model/GAnim_events.h"
#include "game/model/GCamera.h"
#include "game/system/std_string_copy_ctor_and_vector_insert.h"
#include "game/ui/ribbon_create.h"
#include "sdk/dolphin/mtx/mtx_concat.h"
#include "sdk/dolphin/mtx/mtx_identity.h"
#include "sdk/dolphin/mtx/mtx_rotrad.h"
#include "sdk/dolphin/mtx/mtx_scale.h"
#include "sdk/dolphin/mtx/mtx_trans.h"

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct StrPair {
    StrRec a;
    StrRec b;
    u32 tag;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3() {}
    Vec3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};

struct TableReaderValue {
    u32 w[8];
};

extern "C" s32 fn_800C9400(void*, u32, u32, void*, u32);
extern "C" void* fn_800C94F8(StrRec* strRec, u32, u32, u32, s32);
extern "C" void* fn_800C9758(void*, void*, u32, u32);
struct IteratorTag {
    IteratorTag() {}
};

extern "C" void fn_800CA728(void*, void*, void*, void*, IteratorTag);
extern "C" s32 fn_800D3534(void* str, char* text);
extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800E4B44(void*);
extern "C" void fn_800E4B64(void*);
extern "C" void fn_800E4B84(void*);
extern "C" void fn_800E4BA4(void* actor, u8 priority);
extern "C" u32 fn_800E4BD8(void* p);
extern "C" void fn_800E4BE0(void* actor, s32 tintLevel, f32 tintStep, s32 frames);
extern "C" void fn_800E4C14(void* p, f32 v);
extern "C" void fn_800E4D24(void*);
extern "C" void fn_800E4E3C(void* actor);
extern "C" void fn_800E4E5C(void* actor);
extern "C" void fn_800E5044(void* p, void* q);
extern "C" u32 fn_800E5068(void* p);
extern "C" void* fn_800E5070(void* actor, s32 index);
extern "C" s32 fn_800E5200(void* actor, s32 clip, s32 extra);
extern "C" u8 fn_800E5248(void* actor, u32 id);
extern "C" s32 fn_800E5270(void*, void*, void*, s32);
extern "C" void* fn_800E5674(void* actor);
extern "C" void fn_800E5698(void* p, void* actor);
extern "C" u32 fn_800E56BC(void* p);
extern "C" u8 fn_800E56C4(void* p);
extern "C" void fn_800E56CC(void* p);
extern "C" void fn_800E574C(void*, void*, u8, u8, f32, u8, void*);
extern "C" void* fn_800E6418(void*, void*, void*, void*, void*, void*);
extern "C" void fn_800E6554(u32*, StrPair*, unsigned long, const StrPair*);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));

extern "C" int strlen(const char*);
extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memmove(void*, const void*, u32);
extern "C" void* memset(void*, int, u32);
extern "C" void fn_8004AE28(void*, f32, f32, f32);
extern "C" void fn_80057EDC(void*);
extern "C" void fn_800588EC(void*);
extern "C" void fn_80058910(void*, s32);
extern "C" void fn_80058970(void*, void*);
extern "C" void fn_8005F494(void*, void*);
extern "C" void fn_8005F7B0(void*, u8);
extern "C" void fn_8005F7E0(void*, u8, u8, u8);
extern "C" s32 fn_8005F84C(void*, s32, u16);
extern "C" s32 fn_8005F894(void*, u16);
extern "C" u8 fn_8005F9B8(void*, u32);
extern "C" void fn_8005FEE8(void*, f32);
extern "C" void fn_80060060(void*);
extern "C" void* fn_8006049C(void*);
extern "C" void* fn_80060690(void*);
extern "C" void fn_800608AC(void*);
extern "C" void fn_800609DC(void*);
extern "C" void fn_80060F70(void*, void*, void*);
extern "C" void* fn_8006135C(void*, void*);
extern "C" void* fn_80061870(void*);
#include "game/alloc.h"
#include "game/class/scene_placement.h"
#include "game/record/scene_prop_fields.h"
#include "game/record/actor_node.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" void PSMTXCopy(void*, void*);
extern "C" s64 __div2i(s64, s64);
extern "C" u8 __files[];
extern "C" s32 memcmp(void*, void*, u32);
extern "C" void fn_80232058(void*, void*, ...);

extern u8 lbl_80366E40;
extern u8 lbl_80366E41;
extern u8 lbl_80366E43;
extern const u32 lbl_80369F38;

extern u8 lbl_8028DED0[];
extern u8 lbl_8028E1A8[];

extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

#pragma dont_inline on

inline void* operator new(unsigned long, void* p);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void* fn_800DBE34(void* scenePlacement, void* owner, void* kind, void* label,
                             void* name);

struct StrAllocator {
    StrAllocator() {}
};

struct GameString {
    u8 raw[12];
    GameString() {
        ((StrRec*)raw)->cap = 0;
        ((StrRec*)raw)->len = 0;
        ((StrRec*)raw)->data = 0;
        ((StrRec*)raw)->cap = 0;
    }
    GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    ~GameString() { fn_800C9A60(this, -1); }
    static void operator delete(void* block) { gameFree(block); }
};

extern "C" void* fn_800DDC04(void*, const GameString&);
extern "C" void fn_800DDC2C(void* modelClass, void* actor);
extern "C" void* fn_800DDC90(void* sceneModelClass);

extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);

extern "C" u8 fn_800E49D0(void) {
    u8* p = (u8*)fn_80067440(0);
    s32 a = (p[0] + p[1] + p[2]) / 3;
    s32 b = (p[4] + p[5] + p[6]) / 3;
    s32 r = b * (0xff - a) / 0xff;
    if (r < 0)
        r = 0;
    if (r > 0xc0)
        r = 0xc0;
    return (u8)r;
}

extern "C" void fn_800E4A78(void* outNode, void* rig) {
    f32 out[12];
    f32 shadow[12];
    f32 lx;
    f32 ly;
    f32 lz;
    LightRecord* light = (LightRecord*)fn_80067478();

    lx = -light->dir[0];
    ly = -light->dir[1];
    lz = -light->dir[2];
    PSMTXIdentity((f32*)shadow);
    shadow[1] = -lx / ly;
    shadow[5] = 0.0f;
    shadow[9] = -lz / ly;
    shadow[7] = 0.0250000004f;
    PSMTXConcat((f32*)shadow, ((ActorNode*)rig)->matrix, (f32*)out);
    PSMTXCopy(out, ((ActorNode*)outNode)->matrix);
}

extern "C" void fn_800E4B44(void* actor) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    void* p = ((ScenePropFields*)actor)->rig;
    *(u32*)p |= 0x60000000;
}

extern "C" void fn_800E4B64(void* actor) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    void* p = ((ScenePropFields*)actor)->rig;
    *(u32*)p |= 0x01000000;
}

extern "C" void fn_800E4B84(void* actor) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    void* p = ((ScenePropFields*)actor)->rig;
    ((ActorNode*)p)->layerMask |= 0xf0;
}

extern "C" void fn_800E4BA4(void* actor, u8 priority) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    *(u32*)((ScenePropFields*)actor)->rig |= 0x8000;
    ((ActorNode*)((ScenePropFields*)actor)->rig)->layer = 4;
    ((ActorNode*)((ScenePropFields*)actor)->rig)->altAlpha = priority;
}

extern "C" u32 fn_800E4BD8(void* p) {
    return ((ScenePropFields*)p)->tintFrames;
}

extern "C" void fn_800E4BE0(void* actor, s32 tintLevel, f32 tintStep, s32 frames) {
    ((ScenePropFields*)actor)->tintLevel = (f32)(s32)tintLevel;
    ((ScenePropFields*)actor)->tintStep = tintStep;
    ((ScenePropFields*)actor)->tintFrames = frames;
}

extern "C" void fn_800E4C14(void* p, f32 v) {
    ((ScenePropFields*)p)->fadeSpeed = v;
}

extern "C" void fn_800E4C1C(ScenePropFields* sceneProp) {
    if (sceneProp->ribbon != 0) {
        fn_800588EC(sceneProp->ribbon);
        sceneProp->ribbon = 0;
    }
}

extern "C" void* fn_800E4C5C(ScenePropFields* sceneProp, void* boneTag0, void* boneTag1, u8 highlight) {
    u32 blend;

    if (sceneProp->ribbon != 0) {
        fn_80057EDC(sceneProp);
        sceneProp->ribbon = 0;
    }
    if (boneTag0 == 0 || boneTag1 == 0) {
        sceneProp->ribbon = 0;
        return 0;
    }
    sceneProp->ribbon =
        fn_80057F04(sceneProp->rig, boneTag0, boneTag1, (void*)(4));
    blend = lbl_80369F38;
    fn_80058970(sceneProp->ribbon, &blend);
    if ((u8)highlight != 0) {
        fn_80058910(sceneProp->ribbon, 1);
    }
    return sceneProp->ribbon;
}

extern "C" void fn_800E4D24(void* actor) {
    u8* amb;
    s32 level;

    if (((ScenePropFields*)actor)->scene == 0) {
        return;
    }
    ((ScenePropFields*)actor)->shadow = fn_80061870(actor);
    ((ActorNode*)((ScenePropFields*)actor)->shadow)->parent = (u8*)((ScenePropFields*)actor)->rig;
    ((ScenePropFields*)actor)->hasShadow = 1;
    fn_8005F7E0(((ScenePropFields*)actor)->shadow, 0, 0, 0);
    amb = (u8*)fn_80067440(0);
    level = (amb[4] + amb[5] + amb[6]) / 3 *
            (0xff - (amb[0] + amb[1] + amb[2]) / 3) / 255;
    if (level < 0) {
        level = 0;
    }
    if (level > 0xc0) {
        level = 0xc0;
    }
    fn_8005F7B0(((ScenePropFields*)actor)->shadow, level);
    ((ActorNode*)((ScenePropFields*)actor)->shadow)->layer = 0;
    ((ActorNode*)((ScenePropFields*)actor)->shadow)->flags =
        ((ActorNode*)((ScenePropFields*)actor)->shadow)->flags | 0x4001e400;
}

extern "C" void fn_800E4E3C(void* actor) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    *(u32*)((ScenePropFields*)actor)->rig |= 0x40000;
}

extern "C" void fn_800E4E5C(void* actor) {
    if (((ScenePropFields*)actor)->scene == 0)
        return;
    *(u32*)((ScenePropFields*)actor)->rig &= ~0x400;
}

#pragma opt_propagation off
#pragma dont_inline off
extern "C" Vec3 fn_800E4E7C(ScenePropFields* sceneProp, void* tag) {
    f32 buf[4];
    f32 z;
    f32 y;
    f32 x;

    fn_80060F70(sceneProp->rig, fn_8006135C(sceneProp->rig, tag), buf);
    x = buf[0];
    if (x > (-1000.0f) && x < 1000.0f) {
        y = buf[1];
        z = buf[2];
    } else {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    return Vec3(x, y, z);
}

#pragma opt_propagation reset
#pragma dont_inline on
extern "C" void* fn_800E4F0C(void* p, void* tag) {
    return fn_8006135C(((ScenePropFields*)p)->rig, tag);
}

#pragma dont_inline off
#pragma push
#pragma force_active off
extern "C" void* actorRootNode(void* actor) {
    return fn_8006135C(((ScenePropFields*)actor)->rig, (void*)"root");
}
#pragma pop

#pragma opt_propagation off
#pragma dont_inline on
extern "C" void fn_800E4F30(ScenePropFields* sceneProp) {
    f32 ox;
    f32 oz;
    f32 oy;
    f32 out[3];
    f32 here[3];
    f32 z;
    f32 y;
    f32 x;

    if (sceneProp->attachActor == 0) {
        return;
    }
    fn_80060F70(((ScenePropFields*)sceneProp->attachActor)->rig,
                (void*)sceneProp->attachBone, here);
    x = here[0];
    if (x > (-1000.0f) && x < 1000.0f) {
        y = here[1];
        z = here[2];
    } else {
        z = 0.0f;
        y = 0.0f;
        x = 0.0f;
    }
    sceneProp->x = x;
    sceneProp->y = y;
    sceneProp->z = z;
    fn_800DBB74(out, sceneProp->attachActor);
    oy = out[1];
    oz = out[2];
    ox = out[0];
    sceneProp->rotX = ox;
    sceneProp->rotY = oy;
    sceneProp->rotZ = oz;
    sceneProp->attachActor = 0;
    sceneProp->attachBone = -1;
}
#pragma opt_propagation reset

extern "C" void fn_800E4FE8(void* actor, void* target, void* tag) {
    if (target != 0) {
        void* p = fn_8006135C(((ScenePropFields*)target)->rig, tag);
        ((ScenePropFields*)actor)->attachActor = target;
        ((ScenePropFields*)actor)->attachBone = (s32)p;
    }
    f32 c = 0.0f;
    ((ScenePropFields*)actor)->velX = c;
    ((ScenePropFields*)actor)->velY = c;
    ((ScenePropFields*)actor)->velZ = c;
}

extern "C" void fn_800E5044(void* p, void* q) {
    fn_8005F494(((ScenePropFields*)p)->rig, q);
}

extern "C" u32 fn_800E5068(void* p) {
    return ((ScenePropFields*)p)->bindingCount;
}

extern "C" void* fn_800E5070(void* actor, s32 index) {
    if (index < 0)
        goto zero;
    if ((u32)index < ((ScenePropFields*)actor)->bindingCount)
        goto lookup;
zero:
    return 0;
lookup:
    return ((ScenePropFields*)actor)->bindings + index * 0x1c;
}
#pragma dont_inline off
#pragma push

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

static inline s32 strCompareStr(const StrRec* lhs, const StrRec* rhs) {
    return fn_800C9400((void*)lhs, 0, lhs->len, rhs->data, rhs->len);
}

static inline bool strEquals(const StrRec* lhs, const StrRec* rhs) {
    return lhs->len == rhs->len && strCompareStr(lhs, rhs) == 0;
}

static inline bool fn_800D3534(const StrRec* lhs, const u8* rhs) {
    return strCompareC((u32*)lhs, rhs) == 0;
}

struct StrPairVec {
    u32 cap;
    u32 len;
    StrPair* ptr;
};

struct AnimSlotOwner {
    u8 unk0[0xf4];
    StrPairVec slots;
};

static inline StrPair* strPairVecAt(StrPairVec* v, s32 i) {
    return &v->ptr[i];
}

extern "C" void* fn_800E509C(void* owner, void* motion, void* name) {
    AnimSlotOwner* self = (AnimSlotOwner*)owner;
    u32 i;

    for (i = 0; i < self->slots.len; i++) {
        StrPair* e = strPairVecAt(&self->slots, i);
        if (strEquals(&e->b, (StrRec*)motion) &&
            (fn_800D3534((StrRec*)name, (const u8*)"") || strEquals(&e->a, (StrRec*)name))) {
            return e;
        }
    }
    return 0;
}
#pragma dont_inline on

extern "C" void fn_800E51A8(void* out, void* actor) {
    void* cached = ((ScenePropFields*)actor)->currentBinding;
    if (cached != 0 && ((SceneBinding*)cached)->frame == ((ScenePropFields*)actor)->clipFrame) {
        fn_800C9B6C(out, cached);
    } else {
        u8 buf[4];
        fn_800C9ABC(out, (u8*)"", buf);
    }
}

extern "C" s32 fn_800E5200(void* actor, s32 clip, s32 extra) {
    if (extra != 0)
        return fn_8005F84C(((ScenePropFields*)actor)->rig, extra, (u16)clip);
    else
        return fn_8005F894(((ScenePropFields*)actor)->rig, (u16)clip);
}

extern "C" u8 fn_800E5248(void* actor, u32 id) {
    return fn_8005F9B8(((ScenePropFields*)actor)->rig, id & 0xffff);
}

extern "C" s32 fn_800E5270(void* owner, void* bindingName, void* motion, s32 frame) {
    ScenePropFields* self = (ScenePropFields*)owner;
    u8 rec[28];
    u8 key[12];
    u8 name[12];
    u8 slot[4];
    u8* recName;
    u8* entry;
    s32 replaced;
    s32 current;

    recName = rec + 0xc;
    replaced = 0;
    ((StrRec*)rec)->cap = 0;
    ((StrRec*)recName)->cap = 0;
    ((StrRec*)rec)->len = 0;
    ((StrRec*)rec)->data = 0;
    ((StrRec*)rec)->cap = 0;
    ((StrRec*)recName)->len = 0;
    ((StrRec*)recName)->data = 0;
    ((StrRec*)recName)->cap = 0;

    fn_800C9B6C(key, motion);
    fn_800C9ABC(name, (u8*)"", slot);
    entry = (u8*)fn_800E509C(owner, key, name);
    fn_800C9A60(name, -1);
    fn_800C9A60(key, -1);

    if (entry != 0) {
        fn_800C9758(entry, bindingName, 0, -1);
        fn_800C9758(entry + 0xc, motion, 0, -1);
        ((SceneBinding*)entry)->frame = frame;
        replaced = 1;
    } else {
        fn_800C9758(rec, bindingName, 0, -1);
        fn_800C9758(recName, motion, 0, -1);
        ((SceneBinding*)rec)->frame = frame;
        fn_800E6554((u32*)((u8*)self + 0xf4),
                    (StrPair*)(self->bindings + self->bindingCount * 0x1c), 1,
                    (StrPair*)rec);
        entry = self->bindings + (self->bindingCount - 1) * 0x1c;
    }

    current = 0;
    if (self->clipName[0] == *(u32*)motion &&
        fn_800C9400((u8*)self + 0xbc, 0, self->clipName[0], ((StrRec*)motion)->data,
                    *(u32*)motion) == 0) {
        current = 1;
    }
    if ((u8)current != 0) {
        self->currentBinding = entry;
    }
    fn_800C9A60(recName, -1);
    fn_800C9A60(rec, -1);
    return replaced;
}

extern "C" void fn_800E5418(u8* self, void* resourceName) {
    u8 key[12];
    u8 name[12];
    u8 sep[12];
    u8 nmKey[12];
    u8 nmName[12];
    u8 nmValue[12];
    u8 keyText[12];
    u8 nameText[12];
    u8 s0[4];
    u8 s1[4];
    u8 s2[4];
    u8 s3[4];
    u8* table;
    const TableReaderValue* fk;
    const TableReaderValue* fn;
    s32 made;
    void* split;

    made = 0;
    split = gameAlloc(0x60);
    if (split != 0) {
        fn_800C9ABC(sep, (u8*)"TEXT", s0);
        made = 1;
        split = fn_800C91EC(split, resourceName, sep);
    }
    if ((s8)made != 0) {
        fn_800C9A60(sep, -1);
    }

    ((StrRec*)key)->cap = 0;
    ((StrRec*)name)->cap = 0;
    ((StrRec*)key)->len = 0;
    ((StrRec*)key)->data = 0;
    ((StrRec*)key)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;

    do {
        fn_800C9ABC(nmKey, (u8*)"name", s1);
        {
            fk = &fn_800C8DCC(split, nmKey);
            int len = strlen((char*)fk);
            fn_800C96F8(key, (void*)fk, len);
        }
        fn_800C9A60(nmKey, -1);
        fn_800C9ABC(nmName, (u8*)"motion", s2);
        {
            fn = &fn_800C8DCC(split, nmName);
            fn_800C96F8(name, (void*)fn, strlen((char*)fn));
        }
        fn_800C9A60(nmName, -1);
        fn_800C9ABC(nmValue, (u8*)"frame", s3);
        {
            const TableReaderValue& field = fn_800C8DCC(split, nmValue);
            resourceName = (void*)field.w[0];
        }
        fn_800C9A60(nmValue, -1);
        fn_800C9B6C(keyText, key);
        fn_800C9B6C(nameText, name);
        fn_800E5270(self, keyText, nameText, (s32)resourceName);
        fn_800C9A60(nameText, -1);
        fn_800C9A60(keyText, -1);
    } while ((u8)fn_800C8F48((TableReader*)split) != 0);

    fn_800C9120(split, 1);
    fn_800C9A60(name, -1);
    fn_800C9A60(key, -1);
}

extern "C" void fn_800E5600(void* actor, s32 frame, u8 stopPlaying) {
    if (((ActorNode*)((ScenePropFields*)actor)->rig)->clip != 0) {
        if ((u8)stopPlaying != 0) {
            ((ScenePropFields*)actor)->playing = 0;
        }
        if (frame >= ((ScenePropFields*)actor)->clipLength) {
            frame = ((ScenePropFields*)actor)->clipLength;
        }
        ((ScenePropFields*)actor)->clipFrame = frame;
        fn_8005FEE8(((ScenePropFields*)actor)->rig, (f32)frame);
    }
}

extern "C" void* fn_800E5674(void* actor) {
    if (((ScenePropFields*)actor)->playing != 0)
        return (void*)((ScenePropFields*)actor)->clipLength;
    return 0;
}

extern "C" u32 fn_800E5690(void* p) {
    return ((ScenePropFields*)p)->clipFrame;
}

extern "C" void fn_800E5698(void* p, void* actor) {
    fn_800C9B6C(p, (u8*)actor + 0xb0);
}

extern "C" u32 fn_800E56BC(void* p) {
    return (u32)((ScenePropFields*)p)->rig;
}

extern "C" u8 fn_800E56C4(void* p) {
    return ((ScenePropFields*)p)->playing;
}

extern "C" void fn_800E56CC(void* p) {
    ((ScenePropFields*)p)->playing = 0;
}

extern "C" void fn_800E56D8(ScenePropFields* sceneProp, u8 loop) {
    if (((ActorNode*)sceneProp->rig)->clip != 0) {
        fn_8005FEE8(sceneProp->rig, (f32)sceneProp->clipFrame);
        sceneProp->playing = 1;
        sceneProp->loop = loop;
    }
}

#pragma opt_common_subs off
#pragma force_active on
#pragma dont_inline off
extern "C" void fn_800E574C(void* actor, void* clipName, u8 loop, u8 compensateRoot, f32 speed, u8 useRootShift, void* blendFrames) {
    f32 shift[3];
    f32 after[3];
    StrAllocator slot;
    void* clip;
    s32 frame;

    if (strCompareC((u32*)((u8*)actor + 0xbc), (u8*)"") != 0) {
        if (clipName == 0) {
            return;
        }
    }
    {
        GameString name((u8*)clipName, slot);
        clip = fn_800DDC04(((ScenePropFields*)actor)->scene, name);
    }
    if (((ActorNode*)((ScenePropFields*)actor)->rig)->clip != 0 && (u8)useRootShift != 0 &&
        (u8)fn_801C6B7C(((ScenePropFields*)actor)->rig, clip, blendFrames, (f32*)shift, 0) != 0) {
        ((ScenePropFields*)actor)->x = ((ScenePropFields*)actor)->x + shift[0];
        ((ScenePropFields*)actor)->z = ((ScenePropFields*)actor)->z + shift[2];
        ((SceneActor*)actor)->rebuildTransform();
    } else {
        fn_801C68D0(((ScenePropFields*)actor)->rig);
        fn_80060F70(((ScenePropFields*)actor)->rig,
                    actorRootNode(actor), after);
        ((ActorNode*)((ScenePropFields*)actor)->rig)->clip = (u8*)clip;
        ((ActorNode*)((ScenePropFields*)actor)->rig)->speed = speed;
        fn_8005FEE8(((ScenePropFields*)actor)->rig, 0.0f);
        if ((u8)compensateRoot != 0) {
            f32 before[3];
            fn_800608AC(((ScenePropFields*)actor)->rig);
            frame = (s32)actorRootNode(actor);
            if (frame != -1) {
                fn_80060F70(((ScenePropFields*)actor)->rig, (void*)frame, before);
                ((ScenePropFields*)actor)->x =
                    (after[0] + ((ScenePropFields*)actor)->x) - before[0];
                ((ScenePropFields*)actor)->z =
                    (after[2] + ((ScenePropFields*)actor)->z) - before[2];
                ((SceneActor*)actor)->rebuildTransform();
            }
        }
    }
    if (clip == 0) {
        return;
    }
    fn_8005FEE8(((ScenePropFields*)actor)->rig, 0.0f);
    fn_800C96F8((u8*)actor + 0xbc, clipName, strlen((char*)clipName));
    ((ScenePropFields*)actor)->clipLength = ((AnimClip*)clip)->endFrame;
    ((ScenePropFields*)actor)->clipFrame = 0;
    ((ScenePropFields*)actor)->playing = 1;
    ((ScenePropFields*)actor)->loop = loop;
    *(u32*)((ScenePropFields*)actor)->rig =
        *(u32*)((ScenePropFields*)actor)->rig & ~0x300u;
    if ((u8)loop != 0) {
        *(u32*)((ScenePropFields*)actor)->rig =
            *(u32*)((ScenePropFields*)actor)->rig | 0x100;
        return;
    }
    *(u32*)((ScenePropFields*)actor)->rig = *(u32*)((ScenePropFields*)actor)->rig | 0x200;
}

#pragma force_active reset
#pragma opt_common_subs reset
#pragma dont_inline on
extern "C" void fn_800E59BC(ScenePropFields* sceneProp) {
    if (sceneProp->playing == 0)
        return;
    if (sceneProp->clipFrame >= sceneProp->clipLength) {
        if (sceneProp->loop == 0) {
            sceneProp->playing = 0;
        } else {
            sceneProp->clipFrame = 0;
            fn_80060060(sceneProp->rig);
        }
    } else {
        fn_80060060(sceneProp->rig);
    }
    sceneProp->clipFrame = (s32)((ActorNode*)sceneProp->rig)->frame;
}

extern "C" void fn_800E5A4C(ScenePropFields* sceneProp) {
    u8* amb;
    s32 alpha;
    s32 level;

    if (sceneProp->rig != 0) {
        fn_800609DC(sceneProp->rig);
        fn_8006CAD4((ActorNode*)sceneProp->rig);
    }
    if (sceneProp->shadow == 0) {
        return;
    }
    alpha = ((ActorNode*)sceneProp->rig)->colour[3];
    amb = (u8*)fn_80067440(0);
    level = (amb[4] + amb[5] + amb[6]) / 3 *
            (0xff - (amb[0] + amb[1] + amb[2]) / 3) / 255;
    if (level < 0) {
        level = 0;
    }
    if (level > 0xc0) {
        level = 0xc0;
    }
    fn_8005F7B0(sceneProp->shadow, alpha * (u8)level / 255);
    fn_8006CAD4((ActorNode*)sceneProp->shadow);
}

extern "C" void fn_800E5B68(ScenePropFields* sceneProp) {
    f32 pose[12];
    f32 bonePose[12];
    f32 shear[12];
    f32 sheared[12];
    LightRecord* light;
    void* src;
    void* dst;
    void* poses;
    s32 idx;
    ScenePropFields* bone;
    f32 nx;
    f32 ny;
    f32 nz;

    if (sceneProp->scene != 0) {
        bone = (ScenePropFields*)sceneProp->attachActor;
        if (bone != 0) {
            idx = sceneProp->attachBone;
            poses = fn_8006049C(bone->rig);
            fn_800656C8((u8*)*(void**)((u8*)fn_80060690(bone->rig) + 0xc) +
                            idx * 0xf4,
                        bonePose);
            PSMTXConcat((f32*)((u8*)poses + idx * 0x30), (f32*)bonePose, (f32*)bonePose);
            PSMTXConcat((f32*)((ActorNode*)((ScenePropFields*)sceneProp->attachActor)->rig)->matrix, (f32*)bonePose, (f32*)pose);
            PSMTXConcat((f32*)pose, ((ActorNode*)sceneProp->rig)->matrix, ((ActorNode*)sceneProp->rig)->matrix);
            PSMTXConcat(((ActorNode*)sceneProp->shadow)->matrix, (f32*)pose, ((ActorNode*)sceneProp->shadow)->matrix);
        }
    }
    if (sceneProp->scene == 0) {
        return;
    }
    if (sceneProp->hasShadow == 0) {
        return;
    }
    src = sceneProp->rig;
    dst = sceneProp->shadow;
    light = (LightRecord*)fn_80067478();
    nx = -light->dir[0];
    ny = -light->dir[1];
    nz = -light->dir[2];
    PSMTXIdentity((f32*)shear);
    shear[1] = -nx / ny;
    shear[5] = 0.0f;
    shear[9] = -nz / ny;
    shear[7] = 0.0250000004f;
    PSMTXConcat((f32*)shear, ((ActorNode*)src)->matrix, (f32*)sheared);
    PSMTXCopy(sheared, ((ActorNode*)dst)->matrix);
}

extern "C" void fn_800E5CF8(ScenePropFields* sceneProp) {
    f32 out[12];
    f32 trans[12];
    f32 scale[12];
    f32 rotX[12];
    f32 rotY[12];
    f32 rotZ[12];

    if (sceneProp->scene == 0) {
        return;
    }
    PSMTXTrans((f32*)scale, sceneProp->x, sceneProp->y, sceneProp->z);
    PSMTXScale((f32*)trans, sceneProp->scaleX, sceneProp->scaleY, sceneProp->scaleZ);
    PSMTXRotRad((f32*)rotX, 0x58, 0.0174532924f * sceneProp->rotX);
    PSMTXRotRad((f32*)rotY, 0x59, 0.0174532924f * sceneProp->rotY);
    PSMTXRotRad((f32*)rotZ, 0x5a, 0.0174532924f * sceneProp->rotZ);
    PSMTXConcat((f32*)rotZ, (f32*)rotX, (f32*)out);
    PSMTXConcat((f32*)rotY, (f32*)out, (f32*)out);
    PSMTXConcat((f32*)trans, (f32*)out, (f32*)out);
    PSMTXConcat((f32*)scale, (f32*)out, (f32*)out);
    PSMTXCopy(out, (u8*)sceneProp->rig + 0x10);
}
#pragma dont_inline off

extern "C" void fn_800E5DEC(void* actor) {
    Vec3 at;
    struct {
        s32 r, g;
    } tint;
    s32 blue;
    f32 zero;
    f32 floor;

    if (((ScenePropFields*)actor)->scene == 0) {
        return;
    }
    zero = 0.0f;
    if (zero != ((ScenePropFields*)actor)->fadeSpeed) {
        f32 top;
        top = 1.0f;
        ((ScenePropFields*)actor)->fadeLevel = ((ScenePropFields*)actor)->fadeLevel + ((ScenePropFields*)actor)->fadeSpeed;
        if (((ScenePropFields*)actor)->fadeLevel >= top) {
            ((ScenePropFields*)actor)->fadeLevel = top;
            ((ScenePropFields*)actor)->fadeSpeed = zero;
        }
        if (((ScenePropFields*)actor)->fadeLevel <= 0.0f) {
            ((ScenePropFields*)actor)->fadeLevel = 0.0f;
            ((ScenePropFields*)actor)->fadeSpeed = 0.0f;
        }
        fn_8005F7B0(((ScenePropFields*)actor)->rig,
                    (u8)(s32)(255.0f * ((ScenePropFields*)actor)->fadeLevel));
    }
    if (((ScenePropFields*)actor)->tintFrames != 0) {
        tint.r = tint.g = blue = (s32)((ScenePropFields*)actor)->tintLevel;
        floor = 128.0f;
        ((ScenePropFields*)actor)->tintLevel = ((ScenePropFields*)actor)->tintLevel + ((ScenePropFields*)actor)->tintStep;
        if (((ScenePropFields*)actor)->tintLevel < floor) {
            ((ScenePropFields*)actor)->tintLevel = floor;
        }
        if (((ScenePropFields*)actor)->tintLevel > 255.0f) {
            ((ScenePropFields*)actor)->tintLevel = 255.0f;
        }
        if (--((ScenePropFields*)actor)->tintFrames <= 0) {
            tint.g = 0x80;
            blue = 0x80;
            tint.r = tint.g;
        }
        fn_8005F7E0(((ScenePropFields*)actor)->rig, (u8)tint.r, (u8)tint.g, (u8)blue);
    }
    if (((ScenePropFields*)actor)->rig != 0) {
        at = ((SceneActor*)actor)->lookTarget(0);
        fn_8004AE28(((ScenePropFields*)actor)->rig, at.x, at.y, at.z);
    }
    ((WeaponActor*)actor)->tick();
    ((WeaponActor*)actor)->stepMove();
}

static inline void dt_pool_inner(void* self) {
    if ((u8*)self + 0xf4 != 0) {
        fn_800E6D68((u8*)self + 0xf4, 0);
    }
}

static inline void dt_pool_outer(void* self) {
    if ((u8*)self + 0xf4 != 0) {
        dt_pool_inner(self);
    }
}

static inline void* dt_actor_base(void* p) {
    if (p != 0) {
        ((ScenePropFields*)p)->vtable = (void*)lbl_8028DED0;
        fn_800DF724(p, 0);
    }
    return p;
}

#pragma opt_common_subs off
extern "C" void* fn_800E5F84(ScenePropFields* sceneProp, s16 freeFlag) {
    if (sceneProp != 0) {
        sceneProp->vtable = (void*)lbl_8028E1A8;
        if (sceneProp->rig != 0) {
            fn_800DDC2C(sceneProp->scene, sceneProp->rig);
        }
        if (sceneProp->shadow != 0) {
            fn_800DDC2C(sceneProp->scene, sceneProp->shadow);
        }
        dt_pool_outer(sceneProp);
        fn_800C9A60((u8*)sceneProp + 0xbc, -1);
        fn_800C9A60((u8*)sceneProp + 0xb0, -1);
        dt_actor_base(sceneProp);
        if ((s16)freeFlag > 0) {
            gameFree(sceneProp);
        }
    }
    return sceneProp;
}
#pragma opt_common_subs reset
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void* fn_800E6058(ScenePropFields* sceneProp, void* owner, void* config) {
    u8 model[12];
    u8 motion[12];
    u8 tag[12];
    u8 nmModel[12];
    u8 nmMotion[12];
    u8 nmTag[12];
    u8 nmFlagA[12];
    u8 nmFlagB[12];
    u8 tmp[12];
    u8 sl0[4];
    u8 sl1[4];
    u8 sl2[4];
    u8 sl3[4];
    u8 sl4[4];
    s32 flag;
    f32 one;
    f32 zero;

    fn_800DBBE4((ScenePlacementFields*)sceneProp, owner, config);
    sceneProp->vtable = (void*)lbl_8028E1A8;
    sceneProp->modelName[0] = 0;
    sceneProp->modelName[1] = 0;
    sceneProp->modelName[2] = 0;
    sceneProp->modelName[1] = 0;
    sceneProp->clipName[0] = 0;
    sceneProp->clipName[1] = 0;
    sceneProp->clipName[2] = 0;
    sceneProp->clipName[1] = 0;
    sceneProp->bindingsHead = 0;
    sceneProp->bindingCount = 0;
    sceneProp->bindings = 0;
    ((StrRec*)model)->cap = 0;
    ((StrRec*)model)->len = 0;
    ((StrRec*)model)->data = 0;
    ((StrRec*)model)->cap = 0;
    ((StrRec*)motion)->cap = 0;
    ((StrRec*)motion)->len = 0;
    ((StrRec*)motion)->data = 0;
    ((StrRec*)motion)->cap = 0;
    ((StrRec*)tag)->cap = 0;
    ((StrRec*)tag)->len = 0;
    ((StrRec*)tag)->data = 0;
    ((StrRec*)tag)->cap = 0;
    sceneProp->owner = owner;
    fn_800C9ABC(nmModel, (u8*)"model", sl0);
    {
        const TableReaderValue& v = fn_800C8DCC(config, nmModel);
        fn_800C96F8(model, (void*)v.w, strlen((char*)v.w));
    }
    fn_800C9A60(nmModel, -1);
    fn_800C9ABC(nmMotion, (u8*)"motion", sl1);
    {
        const TableReaderValue& v = fn_800C8DCC(config, nmMotion);
        fn_800C96F8(motion, (void*)v.w, strlen((char*)v.w));
    }
    fn_800C9A60(nmMotion, -1);
    fn_800C9ABC(nmTag, (u8*)"tagFile", sl2);
    {
        const TableReaderValue& v = fn_800C8DCC(config, nmTag);
        fn_800C96F8(tag, (void*)v.w, strlen((char*)v.w));
    }
    fn_800C9A60(nmTag, -1);
    fn_800C9ABC(nmFlagA, (u8*)"fogOff", sl3);
    flag = fn_800C8DCC(config, nmFlagA).w[0];
    fn_800C9A60(nmFlagA, -1);
    fn_800C9758((void*)((u32)sceneProp + 0xb0), model, 0, -1);
    sceneProp->clipFrame = 0;
    sceneProp->playing = 0;
    fn_800C9ABC(nmFlagB, (u8*)"loop", sl4);
    sceneProp->loop = (fn_800C8DCC(config, nmFlagB).w[0] != 0);
    fn_800C9A60(nmFlagB, -1);
    sceneProp->hasShadow = 0;
    sceneProp->currentBinding = 0;
    sceneProp->scene = fn_800E8008(owner, model);
    if (sceneProp->scene != 0) {
        sceneProp->rig = fn_800DDC90(sceneProp->scene);
        if (strCompareC((u32*)motion, (const u8*)"") != 0) {
            fn_800E574C(sceneProp, fn_800C93EC(motion), sceneProp->loop, 1, 1.0f, 0, (void*)0xa);
        }
    } else {
        sceneProp->rig = 0;
    }
    sceneProp->shadow = 0;
    sceneProp->ribbon = 0;
    if (strCompareC((u32*)tag, (const u8*)"") != 0) {
        fn_800C9B6C(tmp, tag);
        fn_800E5418((u8*)sceneProp, tmp);
        fn_800C9A60(tmp, -1);
    }
    sceneProp->attachActor = 0;
    sceneProp->attachBone = -1;
    if (flag != 0) {
        ((ActorNode*)sceneProp->rig)->flags = ((ActorNode*)sceneProp->rig)->flags | 0x40000;
    }
    one = 1.0f;
    zero = 0.0f;
    sceneProp->fadeSpeed = zero;
    sceneProp->fadeLevel = one;
    sceneProp->tintLevel = zero;
    sceneProp->tintStep = zero;
    sceneProp->tintFrames = 0;
    fn_800C9A60(tag, -1);
    fn_800C9A60(motion, -1);
    fn_800C9A60(model, -1);
    return sceneProp;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
#pragma dont_inline on
extern "C" void* fn_800E6418(void* actor, void* owner, void* kind, void* label, void* modelName,
                             void* name) {
    fn_800DBE34(actor, owner, kind, label, name);
    ((ScenePropFields*)actor)->vtable = (void*)lbl_8028E1A8;
    ((ScenePropFields*)actor)->modelName[0] = 0;
    ((ScenePropFields*)actor)->modelName[1] = 0;
    ((ScenePropFields*)actor)->modelName[2] = 0;
    ((ScenePropFields*)actor)->modelName[1] = 0;
    ((ScenePropFields*)actor)->clipName[0] = 0;
    ((ScenePropFields*)actor)->clipName[1] = 0;
    ((ScenePropFields*)actor)->clipName[2] = 0;
    ((ScenePropFields*)actor)->clipName[1] = 0;
    ((ScenePropFields*)actor)->bindingsHead = 0;
    ((ScenePropFields*)actor)->bindingCount = 0;
    ((ScenePropFields*)actor)->bindings = 0;
    ((ScenePropFields*)actor)->owner = owner;
    fn_800C9758((u8*)actor + 0xb0, modelName, 0, -1);
    fn_800C96F8((u8*)actor + 0xbc, (u8*)"",
                strlen((char*)((u8*)"")));
    ((ScenePropFields*)actor)->scene = fn_800E8008(owner, modelName);
    ((ScenePropFields*)actor)->clipFrame = 0;
    ((ScenePropFields*)actor)->playing = 0;
    ((ScenePropFields*)actor)->loop = 0;
    ((ScenePropFields*)actor)->hasShadow = 0;
    ((ScenePropFields*)actor)->moveFrames = 0;
    ((ScenePropFields*)actor)->currentBinding = 0;
    ((ScenePropFields*)actor)->rig = fn_800DDC90(((ScenePropFields*)actor)->scene);
    ((ActorNode*)((ScenePropFields*)actor)->rig)->clip = 0;
    ((ScenePropFields*)actor)->shadow = 0;
    ((ScenePropFields*)actor)->ribbon = 0;
    ((ScenePropFields*)actor)->attachActor = 0;
    ((ScenePropFields*)actor)->attachBone = -1;
    ((ScenePropFields*)actor)->fadeSpeed = 0.0f;
    ((ScenePropFields*)actor)->fadeLevel = 1.0f;
    ((ScenePropFields*)actor)->tintLevel = 0.0f;
    ((ScenePropFields*)actor)->tintStep = 0.0f;
    ((ScenePropFields*)actor)->tintFrames = 0;
    return actor;
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void* fn_800E6418(void* actor, void* owner, void* kind, void* label, void* modelName,
                             void* name);
#pragma opt_common_subs reset

#pragma dont_inline off

static inline void mslError(u8* msg) {
    fn_80232058((u8*)__files + 0xa0, msg);
    fn_8022CF78();
}

static inline const u32& minRef(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}

static inline void assignStrRange(StrRec* dst, const StrRec* src, u32 pos, u32 n) {
    u32 rlen;

    if (pos > src->len) {
        mslError((u8*)"basic_string::assign pos out of range");
    }
    rlen = minRef(n, src->len - pos);
    if (dst == src) {
        fn_800C94F8(dst, 0, pos, 0, 0);
        fn_800CA7F4(dst, rlen, 1);
    } else {
        fn_800CA7F4(dst, rlen, 0);
        memcpy(dst->data, (u8*)src->data + pos, rlen);
    }
}

static inline void assignStrAll(StrRec* dst, const StrRec* src) {
    assignStrRange(dst, src, 0, 0xffffffff);
}

static inline void assignStr(StrRec* dst, const StrRec* src) {
    assignStrAll(dst, src);
}

static inline void strInit(StrRec* at, void* first, void* last, StrAllocator* alloc) {
    fn_800CA728(at, first, last, alloc, IteratorTag());
}

static inline void strConstruct(StrRec* at, const StrRec* src, StrAllocator* alloc) {
    at->cap = src->cap;
    strInit(at, src->data, (u8*)src->data + src->len, alloc);
}

static inline void strPairConstruct(StrPair* at, const StrPair* src, StrAllocator* allocA, StrAllocator* allocB) {
    if (at != 0) {
        strConstruct(&at->a, &src->a, allocA);
        strConstruct(&at->b, &src->b, allocB);
        at->tag = src->tag;
    }
}

static inline void strPairAssign(StrPair* dst, const StrPair* src) {
    assignStr(&dst->a, &src->a);
    assignStr(&dst->b, &src->b);
    dst->tag = src->tag;
}

static inline void strPairVecSwap(StrPairVec* a, StrPairVec* b) {
    if (a != b) {
        u32 cap = a->cap;
        a->cap = b->cap;
        b->cap = cap;
        StrPair* ptr = a->ptr;
        a->ptr = b->ptr;
        b->ptr = ptr;
        u32 len = a->len;
        a->len = b->len;
        b->len = len;
    }
}

static inline StrPair* strPairCopyBackwardImp(StrPair* first, StrPair* last, StrPair* result) {
    while (last > first) {
        strPairAssign(--result, --last);
    }
    return result;
}

static inline StrPair* strPairCopyBackward(StrPair* first, StrPair* last, StrPair* result) {
    return strPairCopyBackwardImp(first, last, result);
}

static inline void strPairFillN(StrPair* first, u32 n, const StrPair* value) {
    for (; n != 0; n--) {
        strPairAssign(first, value);
        first++;
    }
}

static inline u32 strPairVecCapacity(const StrPairVec* v) {
    return v->cap;
}

static inline StrPair* strPairVecBegin(StrPairVec* v) {
    return v->ptr;
}

static inline StrPair* strPairVecEnd(StrPairVec* v) {
    return v->ptr + v->len;
}

static inline StrPair* strPairVecAllocate(u32 n) {
    StrPair* p = (StrPair*)gameAlloc(n * 0x1c);
    if (p == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    return p;
}

static inline const u32& cmpMinU32(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}

#pragma opt_common_subs off
extern "C" __declspec(weak) s32 fn_800C9400(void* str, u32 pos, u32 count, void* other, u32 otherLen) {
    u32 mine;
    u32 avail;
    u32 theirs;
    u32 want;
    s32 rc;

    want = count;
    theirs = otherLen;
    if (pos > *(u32*)str) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"string compare: pos > len\n");
        fn_8022CF78();
    }
    avail = *(u32*)str - pos;
    mine = *(want < avail ? &want : &avail);
    rc = memcmp((u8*)((StrRec*)str)->data + pos, other, cmpMinU32(mine, theirs));
    if (rc == 0) {
        if (mine < theirs) {
            rc = -1;
        } else {
            rc = ((theirs - mine) | (mine - theirs)) >> 31;
        }
    }
    return rc;
}
#pragma opt_common_subs reset

extern "C" __declspec(weak) void* fn_800C9758(void* dest, void* src, u32 pos, u32 count) {
    u32 avail;
    u32 want = count;
    u32 n;

    if (pos > *(u32*)src) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::assign pos out of range");
        fn_8022CF78();
    }
    avail = *(u32*)src - pos;
    n = minRef(want, avail);
    if (dest == src) {
        fn_800C984C(dest, 0, (void*)pos);
        fn_800CA7F4(dest, n, 1);
    } else {
        fn_800CA7F4(dest, n, 0);
        memcpy(((StrRec*)dest)->data, (u8*)((StrRec*)src)->data + pos, n);
    }
    return dest;
}

extern "C" __declspec(weak) void* fn_800C9ABC(void* out, void* text, void* alloc) {
    u32 len;

    ((StrRec*)out)->cap = 0;
    len = strlen((const char*)text);
    if (len > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"string constructor: n > max_size\n");
        fn_8022CF78();
    }
    fn_800CA728(out, text, (u8*)text + len, alloc, IteratorTag());
    return out;
}

extern "C" void fn_800E6554(u32* vecPtr, StrPair* pos, unsigned long n, const StrPair* x) {
    StrPairVec* vec = (StrPairVec*)vecPtr;

    StrAllocator slotL, slotK, slotJ, slotI, slotH, slotG, slotF, slotE, slotD, slotC, slotB, slotA;

    if (n == 0) {
        return;
    }
    if (n > 0x9249249 || vec->len > 0x9249249 - n) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"vector::insert length error\n");
        fn_8022CF78();
    }
    if (vec->len + n <= strPairVecCapacity(vec)) {
        StrPair* e = strPairVecEnd(vec);
        u32 t1 = e - pos;
        const StrPair* xp = x;
        if (n > t1) {
            StrPair* j;
            for (j = e; n > t1; j++, n--, vec->len++) {
                strPairConstruct(j, x, &slotL, &slotK);
            }
            for (StrPair* k = pos; k < e; k++, j++, vec->len++) {
                strPairConstruct(j, k, &slotJ, &slotI);
            }
        } else {
            StrPair* i = e - n;
            for (StrPair* j = e; i < e; i++, j++, vec->len++) {
                strPairConstruct(j, i, &slotH, &slotG);
            }
            if (e - (t1 - n) <= xp && xp < e) {
                xp += n;
            }
            strPairCopyBackward(pos, pos + (t1 - n), e);
        }
        strPairFillN(pos, n, xp);
    } else {
        StrPairVec tmp;
        tmp.cap = 0;
        tmp.len = 0;
        tmp.ptr = 0;
        u32 newsize = vec->len + n;
        u32 newcap = (vec->cap != 0) ? vec->cap : 1;
        while (newsize > newcap) {
            if (newcap < 0x4924924) {
                newcap *= 2;
            } else {
                newcap = 0x9249249;
            }
        }
        tmp.ptr = strPairVecAllocate(newcap);
        tmp.cap = newcap;
        StrPair* j = tmp.ptr;
        StrPair* i = strPairVecBegin(vec);
        StrPair* e = strPairVecEnd(vec);
        for (; i < pos; i++, j++, tmp.len++) {
            strPairConstruct(j, i, &slotF, &slotE);
        }
        for (; n != 0; j++, n--, tmp.len++) {
            strPairConstruct(j, x, &slotD, &slotC);
        }
        for (; i < e; i++, j++, tmp.len++) {
            strPairConstruct(j, i, &slotB, &slotA);
        }
        strPairVecSwap(&tmp, vec);
        fn_800E6DC8((StringVectorFields*)(&tmp));
        if (tmp.ptr != 0) {
            gameFree(tmp.ptr);
        }
    }
}

static inline u32 strRecommend(u32 capacity) {
    return capacity + 3 - capacity % 4;
}

#pragma opt_common_subs off
extern "C" __declspec(weak) void fn_800CA7F4(void* str, u32 newSize, s32 keepContents) {
    u32 least;
    void* buf;
    u32 cap;

    if (newSize > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error.  Resizing out of range\n");
        fn_8022CF78();
    }
    if (newSize > ((StrRec*)str)->cap) {
        u32* pick;

        least = 3;
        if (((StrRec*)str)->cap < 3) {
            pick = &least;
        } else {
            pick = (u32*)((u8*)str + 0x4);
        }
        cap = *pick;
        while (cap < newSize) {
            cap = strRecommend(cap * 2);
        }
        buf = gameAlloc(cap + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
            fn_8022CF78();
        }
        if (((StrRec*)str)->data != 0) {
            if ((u8)keepContents != 0) {
                memcpy(buf, ((StrRec*)str)->data, ((StrRec*)str)->len);
            }
            gameFree(((StrRec*)str)->data);
        }
        ((StrRec*)str)->data = buf;
        ((StrRec*)str)->cap = cap;
    }
    if (((StrRec*)str)->data != 0) {
        ((u8*)((StrRec*)str)->data)[newSize] = lbl_80366E43;
    }
    ((StrRec*)str)->len = newSize;
}
#pragma opt_common_subs reset

static inline u8* strAllocate(u32 n) {
    u8* p = (u8*)gameAlloc(n);
    if (p == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    return p;
}

extern "C" __declspec(weak) void* fn_800C94F8(StrRec* strRec, u32 pos, u32 eraseCount, u32 fillCount, s32 fillChar) {
    u32 avail;
    u32* pick;
    u32 room;
    u32 len;
    u32 want;
    u8* buf;

    if (pos > strRec->len) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::replace pos out of range\n");
        fn_8022CF78();
    }
    avail = strRec->len - pos;
    pick = (avail < eraseCount) ? &avail : &eraseCount;
    len = *pick;
    if (fillCount > 0xfffffffe || strRec->len - len > 0xfffffffe - fillCount) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error\n");
        fn_8022CF78();
    }
    want = fillCount + (strRec->len - len);
    if (want > strRec->cap) {
        room = (want + 3) - (want & 3);
        buf = strAllocate(room + 1);
        if (strRec->data != 0) {
            memcpy(buf, strRec->data, pos);
        }
        if (fillCount != 0) {
            memset(buf + pos, (u8)fillChar, fillCount);
        }
        if (strRec->data != 0) {
            memcpy(buf + pos + fillCount, (u8*)strRec->data + pos + len,
                   strRec->len - (pos + len));
        }
        buf[want] = lbl_80366E40;
        if (strRec->data != 0) {
            gameFree(strRec->data);
        }
        strRec->data = buf;
        strRec->cap = room;
        strRec->len = want;
    } else if (strRec->data != 0) {
        memmove((u8*)strRec->data + pos + fillCount, (u8*)strRec->data + pos + len,
                strRec->len - (pos + len));
        if (fillCount != 0) {
            memset((u8*)strRec->data + pos, (u8)fillChar, fillCount);
        }
        ((u8*)strRec->data)[want] = lbl_80366E41;
        strRec->len = want;
    }
    return strRec;
}
#pragma dont_inline on

extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

#pragma dont_inline on
