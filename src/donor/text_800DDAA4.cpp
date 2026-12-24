#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/record/anim_clip.h"
#include "game/record/clip_map_entry.h"
#include "game/record/str_rec.h"
#include "game/record/actor_node.h"
#include "game/record/scene_model_class_fields.h"
#include "sdk/msl/msl_c/abort_exit.h"
#include "game/battle/scene_children_update_and_camera_shakes.h"
#include "game/battle/effect_base_ctor.h"
#include "game/battle/scene_effect_virtuals.h"
#include "game/battle/scene_panel.h"
#include "game/model/clip_open.h"
#include "game/model/GAnim_clip_open_mode.h"
#include "game/model/GAnim_skeleton_open.h"
#include "game/model/GAnim_skeleton_open_mode.h"
#include "game/model/sheet_load_and_release.h"
#include "game/model/model_morph.h"
#include "game/model/texture_release.h"
#include "game/system/resident_open_modes.h"
#include "game/system/str_assign_buffer.h"
#include "game/system/str_data.h"
#include "game/system/str_dtor.h"
#include "game/system/str_erase.h"
#include "game/system/str_from_c_string.h"
#include "game/system/str_reserve.h"
#include "game/system/table_reader_name.h"
#include "game/system/table_reader_next.h"

struct RbStrNode;
struct IteratorTag {};

struct Alloc {
    u8 tag;
};

struct SeqIter {
    void** ptr;
    void* owner;
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct TableReaderValue {
    u32 w[8];
};

extern "C" s32 fn_800C9400(void*, u32, u32, void*, u32);
extern "C" void* fn_800C94F8(void*, u32, u32, u32, s32);
extern "C" void* fn_800C9758(void*, void*, u32, u32);
extern "C" void* fn_800C99A0(void*, void*, u32, u32);
extern "C" void* fn_800CA6C8(void*, s16);
extern "C" void fn_800CA728(void*, void*, void*, void*, IteratorTag);
extern "C" void fn_800CB8A4(void* out, void* first, void* second);
extern "C" void fn_800CB90C(void* out, void* first, char* suffix);
extern "C" void* fn_800D59CC(void*, void*);
extern "C" void* fn_800D5D04(void*, void*, u32, u32);
extern "C" void fn_800D6374(void*, void**);
extern "C" void fn_800D6878(void*, void*, void*);
extern "C" void* fn_800D6898(void*, void*, u32, u32, void*);
extern "C" void fn_800D6C1C(void*, void*);
extern "C" void fn_800DDAE0(void*, void*, void*);
extern "C" void* fn_800DE4F0(void*, void*, void*, void*);
struct StrMapTree;
struct MslString;
extern "C" void* fn_800DE73C(StrMapTree*, const MslString&);
extern "C" void fn_800DE9FC(void** iter);
extern "C" void fn_800DEA50(void* tree, RbStrNode* node);
extern "C" void* fn_800DEE90(void* nodeAlloc);
extern "C" void* fn_800DEE94(void* tree);
extern "C" void fn_800DEE98(void* alloc, void* node, s32 count);
extern "C" void* fn_800DEEBC(void* tree);
extern "C" void fn_800DEEC4(void* alloc, void* value);
extern "C" void* fn_800DEEFC(void* tree);
extern "C" void fn_800DEF00(void* tree);
extern "C" void fn_800DEF4C(u8* tree, const u8* less, void* alloc);
extern "C" void* fn_800DEF6C(void*, void*, u8, u8, const void*);
extern "C" void* fn_800DF724(void*, s16);
extern "C" void* fn_800DFAE0(void*, void*, void*, void*, void*);
extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsolePrintf(void*, ...);
extern "C" int strlen(const char*);
extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memmove(void*, const void*, u32);
extern "C" void* memset(void*, int, u32);
extern "C" s32 fn_8005C144(void*);
extern "C" void fn_8006140C(void*);
extern "C" void fn_800616A0(void*);
extern "C" void* fn_80061870(void*);
#include "game/alloc.h"
extern "C" void* fn_80151D50(void*, void*, void*, void*, Vec3, Vec3, s32);
extern "C" s64 __div2i(s64, s64);
extern "C" u8 __files[];
extern "C" s32 memcmp(void*, void*, u32);
extern "C" void fn_80232058(void*, void*, ...);

extern u32 lbl_8028DFA8[8];

extern "C" TableReaderValue fn_800C8D58(void* tableReader);
extern "C" TableReaderValue fn_800C8DCC(void* tableReader, void* name);

extern "C" s32 fn_800C9400(void* str, u32 pos, u32 count, void* otherData, u32 otherLen);
extern "C" void* fn_800C94F8(void* str, u32 pos, u32 removeCount, u32 fillCount, s32 fillChar);
extern "C" void* fn_800C9758(void* dest, void* src, u32 pos, u32 maxLen);
extern "C" void* fn_800C99A0(void* dest, void* src, u32 pos, u32 maxLen);
extern "C" void* fn_800CA6C8(void* strRec, s16 flags);

#pragma dont_inline on

extern "C" void* fn_800D59CC(void* self, void* key);

extern "C" void* fn_800D5D04(void* dest, void* src, u32 pos, u32 count);
inline void* operator new(unsigned long, void* p);

extern "C" void fn_800D6374(void* tree, void** node);
extern "C" void fn_800D6878(void* tree, void* less, void* alloc);
extern "C" void* fn_800D6898(void* out, void* src, u32 pos, u32 count, void* alloc);

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

extern "C" void fn_800D6C1C(void* x, void* root);

extern "C" s32 strIsEmpty(void* str) {
    return fn_800C9400(str, 0, *(u32*)str, (void*)"", 0) == 0;
}

extern "C" s32 fn_800DDAA4(void* modelClass, void* key) {
    void* p = ((ClipMapEntry*)fn_800DE73C((StrMapTree*)((u8*)modelClass + 0x58), *(const MslString*)key))->clip;
    return (s32)(p != 0 ? ((AnimClip*)p)->endFrame : 0);
}

extern "C" void fn_800DDAE0(void* modelClass, void* clipName, void* stem) {
    u32 name[3];
    u8 key[12];
    void* text;
    void* slot;

    name[1] = 0;
    name[0] = 0;
    name[2] = 0;
    name[1] = 0;
    fn_800CB90C(key, stem, (char*)".ga");
    fn_800C9758(name, key, 0, -1);
    fn_800C9A60(key, -1);
    text = fn_800C93EC(name);
    slot = fn_800DE73C((StrMapTree*)((u8*)modelClass + 0x58), *(const MslString*)clipName);
    ((ClipMapEntry*)slot)->clip = fn_800639B4(text);
    fn_800C9A60(name, -1);
}
extern "C" s32 fn_800DDAA4(void* modelClass, void* key);
#pragma dont_inline off

struct TempStr {

    void operator delete(void* block) { gameFree(block); }
    u8 buf[12];
    TempStr() {
        ((StrRec*)buf)->cap = 0;
        ((StrRec*)buf)->len = 0;
        ((StrRec*)buf)->data = 0;
        ((StrRec*)buf)->cap = 0;
    }
    ~TempStr() { fn_800C9A60(buf, -1); }
    void assign(void* src) { fn_800C9758(buf, src, 0, -1); }
};

extern "C" void* fn_800DDB94(void* scene, void* name) {
    TempStr s;
    s.assign((u8*)fn_800D59CC((u8*)scene + 0x68, name) + 0xc);
    return fn_800C93EC(s.buf);
}
#pragma dont_inline on

extern "C" void* fn_800DDC04(void* scene, void* name) {
    return ((ClipMapEntry*)fn_800DE73C((StrMapTree*)((u8*)scene + 0x58), *(const MslString*)name))->clip;
}

extern "C" void fn_800DDC2C(void* modelClass, ActorNode* actor) {
    actor->skeleton = 0;
    actor->mesh = 0;
    actor->clip = 0;
    void* v = ((SceneModelClassFields*)modelClass)->sheet;
    if (v != 0 && (void*)actor->sheet == v) {
        fn_8006D8E8((void*)actor->sheet);
        actor->sheet = 0;
    }
    fn_800616A0(actor);
}

extern "C" void* fn_800DDC90(SceneModelClassFields* sceneModelClass) {
    ActorNode* p = (ActorNode*)fn_80061870(sceneModelClass);
    if (p != 0) {
        void* v;
        v = sceneModelClass->skeleton;
        if (v != 0) p->skeleton = (u8*)v;
        v = sceneModelClass->vertexColours;
        if (v != 0) p->mesh = (u8*)v;
        v = sceneModelClass->sheet;
        if (v != 0) p->sheet = (u32)v;
        fn_8006140C(p);
    }
    return p;
}
#pragma dont_inline off

static inline void textMapBaseDtor(u8* tree) {
    if (tree != 0) {
        if (*(void**)(tree + 4) != 0) {
            fn_800D6374(tree, *(void***)(tree + 4));
        }
    }
}

static inline void textMapDtor(u8* tree) {
    if (tree != 0) textMapBaseDtor(tree);
}

static inline void clipMapRootErase(u8* tree, void** rootSlot) {
    if (tree != 0) {
        if (*rootSlot != 0) {
            fn_800DEA50(tree, (RbStrNode*)*rootSlot);
        }
    }
}

static inline void clipMapDestroy(u8* tree, void** rootSlot) {
    if (tree != 0) clipMapRootErase(tree, rootSlot);
}

extern "C" void* fn_800DDD08(u8* scene, s16 del) {
    if (scene != 0) {
        ((SceneModelClassFields*)scene)->vtable = (void*)lbl_8028DFA8;
        if (((SceneModelClassFields*)scene)->skeleton != 0) {
            fn_80065E68(((SceneModelClassFields*)scene)->skeleton);
        }
        if (((SceneModelClassFields*)scene)->vertexColours != 0) {
            fn_8006CC6C(((SceneModelClassFields*)scene)->vertexColours);
        }
        void* it = *(void**)(scene + 0x64);
        u8* end = scene + 0x5c;
        while (it != end) {
            if (*(void**)((u8*)it + 0x18) != 0) {
                fn_80063934(*(void**)((u8*)it + 0x18));
            }
            fn_800DE9FC(&it);
        }
        fn_800DEF00(scene + 0x58);
        if (((SceneModelClassFields*)scene)->resident != 0) {
            fn_8005C7E8(((SceneModelClassFields*)scene)->resident);
        }
        textMapDtor(scene + 0x68);
        clipMapDestroy(scene + 0x58, (void**)end);
        fn_800DF724(scene, 0);
        if (del > 0) {
            gameFree(scene);
        }
    }
    return scene;
}
#pragma push

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

static inline u8* strBytes(void* str) {
    return (u8*)fn_800C93EC(str);
}

static inline u8* mapSlotText(void* map, void* key) {
    return (u8*)fn_800D59CC(map, key) + 0xc;
}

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
    GameString(const GameString& a, const u8* tail) { fn_800CB90C(this, (void*)&a, (char*)tail); }
    GameString(const GameString& a, const GameString& b) { fn_800CB8A4(this, (void*)&a, (void*)&b); }
    GameString(void* file) { fn_800C8CB4(this, file); }
    GameString(const GameString& a, s32 from, s32 to) { fn_800D5D04(this, (void*)&a, from, to); }
    GameString(s32 tag, void* owner) { fn_800E788C(this, owner); }
    ~GameString() { fn_800C9A60(this, -1); }
    static void operator delete(void* block) { gameFree(block); }
};
namespace gs {
extern "C" void* fn_800C9758(void*, const GameString&, u32, u32);
extern "C" void* fn_800C99A0(void*, const GameString&, u32, u32);
extern "C" TableReaderValue fn_800C8DCC(void*, const GameString&);
}
using gs::fn_800C9758;
using gs::fn_800C99A0;
using gs::fn_800C8DCC;

#pragma push
#pragma pop

extern "C" void fn_800DF584(void* node);
u32 lbl_8028DFA8[8] = {
    0x00000000,
    0x00000000,
    (u32)fn_800DBED0,
    (u32)fn_800DB524,
    (u32)fn_800DB528,
    (u32)fn_800DBED4,
    (u32)fn_800DDD08,
    (u32)fn_800DF584,
};

#pragma opt_loop_invariants off

struct StrVector {
    u8 raw[12];
    StrVector() {
        ((StrRec*)raw)->len = 0;
        ((StrRec*)raw)->cap = 0;
        ((StrRec*)raw)->data = 0;
    }
    ~StrVector() { fn_800CA6C8(raw, 0); }
    static void operator delete(void* block) { gameFree(block); }
};

static inline bool ownerInFolder(void* owner, const GameString& folder) {
    GameString pairA;
    GameString pairB;
    fn_800C9758(pairA.raw, GameString(0, owner), 0, -1);
    if (strCompareC((u32*)pairA.raw, (const u8*)"") == 0) {
        return true;
    }
    fn_800C9758(pairB.raw, GameString(folder, 0, *(u32*)pairA.raw), 0, -1);
    u8 same = 0;
    if (*(u32*)pairA.raw == *(u32*)pairB.raw &&
        fn_800C9400(pairA.raw, 0, *(u32*)pairA.raw, *(void**)(pairB.raw + 8), *(u32*)pairB.raw) == 0) {
        same = 1;
    }
    if (same != 0) {
        return true;
    }
    return false;
}

static inline void strAssignBlob(void* dst, const TableReaderValue& v) {
    char* text = (char*)v.w;
    fn_800C96F8(dst, text, strlen(text));
}

static inline s32 recordFirstWord(const TableReaderValue& b) {
    return b.w[0];
}

extern "C" void* fn_800DDE28(void* modelClass, void* pane, void* config) {
    u8* self;
    StrAllocator sl0, sl1, sl2, sl3, sl4, sl5, sl6;

    self = (u8*)modelClass;
    fn_800DF7A0(modelClass, pane, config);
    ((SceneModelClassFields*)self)->vtable = (void*)lbl_8028DFA8;
    fn_800DEF4C(((SceneModelClassFields*)self)->clipMap, (u8*)&sl4, &sl3);
    fn_800D6878(self + 0x68, &sl6, &sl5);
    StrVector vec;
    GameString key;
    GameString name;
    GameString anim;
    GameString built;
    GameString path;
    ((SceneModelClassFields*)self)->sortKey = -0x30;
    ((SceneModelClassFields*)self)->active = 0;
    strAssignBlob(name.raw, fn_800C8DCC(config, GameString((u8*)"folder", sl0)));
    if (strCompareC((u32*)(name.raw), (const u8*)"") != 0) {
        fn_800C99A0(key.raw, GameString(name, (u8*)"/"), 0, -1);
    }
    strAssignBlob(anim.raw, fn_800C8DCC(config, GameString((u8*)"model", sl1)));
    {
        s32 noTex = recordFirstWord(fn_800C8DCC(config, GameString((u8*)"noTexLoad", sl2)));
        fn_800C9758(path.raw, GameString(GameString(key, anim), (u8*)".cmp"), 0, -1);
        if ((u16)fn_8005C144(fn_800C93EC(path.raw)) != 0x8000) {
            ((SceneModelClassFields*)self)->resident = fn_8005C84C(fn_800C93EC(path.raw));
        } else {
            ((SceneModelClassFields*)self)->resident = 0;
        }
        fn_800C9758(path.raw, GameString(GameString(key, anim), (u8*)".g"), 0, -1);
        ((SceneModelClassFields*)self)->skeleton = fn_80065EE8(fn_800C93EC(path.raw));
        fn_800C9758(path.raw, GameString(GameString(key, anim), (u8*)".gs"), 0, -1);
        ((SceneModelClassFields*)self)->vertexColours = fn_8006CE14(fn_800C93EC(path.raw));
        if (noTex != 0) {
            ((SceneModelClassFields*)self)->sheet = 0;
        } else {
            fn_800C9758(path.raw, GameString(GameString(key, anim), (u8*)".tpl"), 0, -1);
            ((SceneModelClassFields*)self)->sheet = fn_8006D948(fn_800C93EC(path.raw));
        }
    }
    GameString folder;
    while ((u8)fn_800C8EFC((TableReader*)config) != 0) {
        fn_800C9758(folder.raw, GameString(config), 0, -1);
        const TableReaderValue& stem = fn_800C8D58(config);
        fn_800C9758(built.raw, GameString(GameString(key, (u8*)stem.w), (u8*)".ga"), 0, -1);
        void* owner = *(void**)self;
        bool skip = ownerInFolder(owner, folder);
        if (skip) {
            if ((u16)fn_8005C144(fn_800C93EC(built.raw)) != 0x8000) {
                u8* data = strBytes(built.raw);
                u8* rec = (u8*)fn_800DE73C((StrMapTree*)(self + 0x58), *(const MslString*)folder.raw);
                ((ClipMapEntry*)rec)->clip = fn_800639B4(data);
            } else {
                void* text = fn_800C93EC(built.raw);
                ConsolePrintf((u8*)"%s がない！！！\n", text);
            }
            const TableReaderValue& list = fn_800C8D58(config);
            u8* dst = mapSlotText(self + 0x68, folder.raw);
            fn_800C96F8(dst, (void*)list.w, strlen((char*)list.w));
        }
    }
    return modelClass;
}
#pragma opt_loop_invariants reset

#pragma opt_loop_invariants off

extern "C" void* fn_800DE4F0(void* modelClass, void* owner, void* label, void* stem) {
    u8 work[12];
    u8 kind[12];
    u8 base[12];
    u8 sound[12];
    u8 model[12];
    u8 anim[12];
    u8 texture[12];
    u8 kindSlot[4];
    u8 baseSlot[4];
    u8 poseB[4];
    u8 poseA[4];
    u8 boxB[4];
    u8 boxA[4];

    fn_800C9ABC(kind, (u8*)"Model", kindSlot);
    fn_800C9ABC(base, (u8*)"", baseSlot);
    fn_800DFAE0(modelClass, owner, kind, label, base);
    fn_800C9A60(base, -1);
    fn_800C9A60(kind, -1);
    ((SceneModelClassFields*)modelClass)->vtable = (void*)lbl_8028DFA8;
    fn_800DEF4C(((SceneModelClassFields*)modelClass)->clipMap, poseA, poseB);
    fn_800D6878((u8*)modelClass + 0x68, boxA, boxB);
    ((StrRec*)work)->cap = 0;
    ((StrRec*)work)->len = 0;
    ((StrRec*)work)->data = 0;
    ((StrRec*)work)->cap = 0;
    ((SceneModelClassFields*)modelClass)->sortKey = -0x30;
    ((SceneModelClassFields*)modelClass)->active = 0;
    fn_800CB90C(sound, stem, (char*)".cmp");
    fn_800C9758(work, sound, 0, -1);
    fn_800C9A60(sound, -1);
    if ((u16)fn_8005C144(fn_800C93EC(work)) != 0x8000) {
        ((SceneModelClassFields*)modelClass)->resident = fn_8005C82C(fn_800C93EC(work), 8);
    } else {
        ((SceneModelClassFields*)modelClass)->resident = 0;
    }
    fn_800CB90C(model, stem, (char*)".g");
    fn_800C9758(work, model, 0, -1);
    fn_800C9A60(model, -1);
    ((SceneModelClassFields*)modelClass)->skeleton = fn_80065EE8(fn_800C93EC(work));
    fn_800CB90C(anim, stem, (char*)".gs");
    fn_800C9758(work, anim, 0, -1);
    fn_800C9A60(anim, -1);
    ((SceneModelClassFields*)modelClass)->vertexColours = fn_8006CE14(fn_800C93EC(work));
    fn_800CB90C(texture, stem, (char*)".tpl");
    fn_800C9758(work, texture, 0, -1);
    fn_800C9A60(texture, -1);
    ((SceneModelClassFields*)modelClass)->sheet = fn_8006D948(fn_800C93EC(work));
    fn_800C9A60(work, -1);
    return modelClass;
}
#pragma opt_loop_invariants reset

static inline void mslError(const char* msg) {
    fn_80232058((u8*)__files + 0xa0, (void*)msg);
    fn_8022CF78();
}

template <class T> static inline const T& mslMin(const T& a, const T& b) {
    return (b < a) ? b : a;
}

struct RandomAccessTag : IteratorTag {};

struct MslString {
      u32 size_;
      u32 cap_;
      u8* data_;

    MslString(const MslString& str) : cap_(str.cap_) {
        init(str.data_, str.data_ + str.size(), get_allocator());
    }
    ~MslString() {
        if (data_ != 0)
            gameFree(data_);
    }
    static void operator delete(void* block) { gameFree(block); }

    void init(const u8* first, const u8* last, const StrAllocator& a) {
        fn_800CA728(this, (void*)first, (void*)last, (void*)&a, RandomAccessTag());
    }
    StrAllocator get_allocator() const { return StrAllocator(); }
    u32 size() const { return size_; }
    const u8* begin() const { return data_; }
    s32 compare(const MslString& str) const { return compare(0, size(), str.begin(), str.size()); }
    s32 compare(u32 pos1, u32 n1, const u8* s, u32 n2) const;
};

inline s32 MslString::compare(u32 pos1, u32 n1, const u8* s, u32 n2) const {
    if (pos1 > size())
        mslError("string compare: pos > len\n");
    u32 len = mslMin(size() - pos1, n1);
    u32 rlen = mslMin(len, n2);
    s32 result = memcmp((void*)(begin() + pos1), (void*)s, rlen);
    if (result == 0) {
        if (len < n2)
            return -1;
        if (len == n2)
            return 0;
        return 1;
    }
    return result;
}
static inline bool operator<(const MslString& lhs, const MslString& rhs) {
    return lhs.compare(rhs) < 0;
}

struct StringLess {
    bool operator()(const MslString& x, const MslString& y) const { return x < y; }
};

struct StrMapEntry {
      MslString first;
      void* second;
    StrMapEntry(const MslString& x, void* const& y) : first(x), second(y) {}
    ~StrMapEntry() {}
    static void operator delete(void* block) { gameFree(block); }
};

struct StrMapCompare {
    StringLess comp;
    bool operator()(const MslString& x, const StrMapEntry& y) const { return comp(x, y.first); }
    bool operator()(const StrMapEntry& x, const MslString& y) const { return comp(x.first, y); }
};
struct StrMapTreeNode {
      StrMapTreeNode* left_;
      StrMapTreeNode* right_;
      StrMapTreeNode* parent_;
      StrMapEntry data_;
};
struct StrMapAnchor {
    StrMapTreeNode* left_;
};
struct StrMapTree {
      u32 size_;
      StrMapAnchor tail_;
      StrMapCompare comp_;
      StrMapTreeNode* front_;

    const StrMapCompare& comp() const { return comp_; }
    StrMapAnchor& tail() { return tail_; }
    StrMapTreeNode* root() const { return tail_.left_; }
    StrMapTreeNode* insert_node_at(StrMapTreeNode* p, u8 leftchild, u8 is_leftmost, const StrMapEntry& x) {
        return (StrMapTreeNode*)fn_800DEF6C(this, p, leftchild, is_leftmost, &x);
    }
};

extern "C" void* fn_800DE73C(StrMapTree* self, const MslString& key) {
    StrMapTreeNode* prev = 0;
    StrMapTreeNode* p = (StrMapTreeNode*)&self->tail();
    StrMapTreeNode* n = self->root();
    u8 leftchild = 1;
    u8 is_leftmost = 1;
    while (n != 0) {
        p = n;
        if (self->comp()(key, n->data_)) {
            n = n->left_;
            leftchild = 1;
        } else {
            prev = p;
            n = n->right_;
            leftchild = 0;
            is_leftmost = 0;
        }
    }
    if (prev == 0 || self->comp()(prev->data_, key)) {
        return &self->insert_node_at(p, leftchild, is_leftmost, StrMapEntry(key, (void*)0))->data_;
    }
    return &prev->data_;
}

extern "C" inline void* fn_800C9A60(void* s, s16 flag) {
    if (s != 0) {
        if (((StrRec*)s)->data != 0) gameFree(((StrRec*)s)->data);
        if ((s16)flag > 0) gameFree(s);
    }
    return s;
}

extern "C" void* fn_800DE99C(void* str, s16 freeFlag) {
    if (str != 0) {
        fn_800C9A60(str, -1);
        if ((s16)freeFlag > 0)
            gameFree(str);
    }
    return str;
}
struct RbStrNode {
      RbStrNode* left;
      RbStrNode* right;
      RbStrNode* parent;
      StrRec key;
};
#pragma dont_inline on

extern "C" void fn_800DE9FC(void** iter) {
    void* node = *iter;
    void* r = ((RbStrNode*)node)->right;
    if (r != 0) {
        while (((RbStrNode*)r)->left != 0)
            r = ((RbStrNode*)r)->left;
        *iter = r;
    } else {
        void* parent;
        void* cur;
        goto check;
        do {
            *iter = parent;
        check:
            cur = *iter;
            parent = (void*)((u32)((RbStrNode*)cur)->parent & ~1u);
        } while (cur != ((RbStrNode*)parent)->left);
        *iter = parent;
    }
}
#pragma dont_inline off

extern "C" inline void* fn_800DEE90(void* nodeAlloc) { return nodeAlloc; }
extern "C" inline void* fn_800DEE94(void* tree) { return tree; }
extern "C" inline void fn_800DEE98(void* alloc, void* node, s32 count) { gameFree(node); }
extern "C" inline void* fn_800DEEBC(void* tree) { return fn_800DEE90((u8*)tree + 0x4); }
extern "C" inline void fn_800DEEC4(void* alloc, void* value) { fn_800DE99C(value, -1); }
extern "C" inline void* fn_800DEEFC(void* tree) { return fn_800DEE94(tree); }

extern "C" void fn_800DEA50(void* tree, RbStrNode* node) {
    RbStrNode* const n = node;
    if (n->left != 0) {
        fn_800DEA50(tree, n->left);
    }
    if (node->right != 0) {
        fn_800DEA50(tree, node->right);
    }
    fn_800DEEC4(fn_800DEEFC(tree), &n->key);
    fn_800DEE98(fn_800DEEBC(tree), n, 1);
}
extern u8 lbl_80366E58;
#pragma dont_inline on

extern "C" void fn_800DEF00(void* tree) {
    void* root = ((StrMapTree*)tree)->tail_.left_;
    if (root != 0) {
        fn_800DEA50(tree, (RbStrNode*)root);
        ((StrMapTree*)tree)->size_ = 0;
        ((StrMapTree*)tree)->tail_.left_ = 0;
        ((StrMapTree*)tree)->front_ = (StrMapTreeNode*)((u32)tree + 4);
    }
}

extern "C" void fn_800DEF4C(u8* tree, const u8* less, void* alloc) {
    *(u32*)(tree + 0x0) = 0;
    *(u32*)(tree + 0x4) = 0;
    *(u8*)(tree + 0x8) = *less;
    *(u32*)(tree + 0xc) = (u32)(tree + 0x4);
}

static inline const u32& minRef(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}

extern "C" __declspec(weak) void* fn_800D5D04(void* dest, void* src, u32 pos, u32 count) {
    u32 avail;
    u8 alloc[4];
    if (pos > *(u32*)src) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::substr pos out of range\n");
        fn_8022CF78();
    }
    avail = *(u32*)src - pos;
    return fn_800D6898(dest, src, pos, minRef(count, avail), alloc);
}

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

extern "C" __declspec(weak) void* fn_800C99A0(void* dest, void* src, u32 pos, u32 count) {
    u32 avail;
    u32 want = count;
    u32 size;
    u32 n;

    if (pos > *(u32*)src) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::append pos out of range");
        fn_8022CF78();
    }
    avail = *(u32*)src - pos;
    n = minRef(want, avail);
    if (n != 0) {
        size = *(u32*)dest;
        fn_800CA7F4(dest, size + n, 1);
        memcpy(*(u8**)((u8*)dest + 0x8) + size, (u8*)((StrRec*)src)->data + pos, n);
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

extern "C" __declspec(weak) void* fn_800D6898(void* out, void* src, u32 pos, u32 count, void* alloc) {
    IteratorTag tag;
    u32 size = *(u32*)src;
    u32 n;
    u8* first;

    ((StrRec*)out)->cap = 0;
    if (pos > size) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"string copy constructor: pos > str len\n");
        fn_8022CF78();
    }
    n = size - pos;
    if (n > count) {
        n = count;
    }
    first = (u8*)((StrRec*)src)->data + pos;
    fn_800CA728(out, first, first + n, alloc, tag);
    return out;
}

static inline u32 strRecommend(u32 capacity) {
    return capacity + 3 - capacity % 4;
}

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
                memcpy(buf, ((StrRec*)str)->data, *(u32*)str);
            }
            gameFree(((StrRec*)str)->data);
        }
        ((StrRec*)str)->data = buf;
        ((StrRec*)str)->cap = cap;
    }
    if (((StrRec*)str)->data != 0) {
        ((u8*)((StrRec*)str)->data)[newSize] = lbl_80366E58;
    }
    *(u32*)str = newSize;
}

static inline u8* strAllocate(u32 n) {
    u8* p = (u8*)gameAlloc(n);
    if (p == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    return p;
}

extern "C" __declspec(weak) void* fn_800C94F8(void* str, u32 pos, u32 eraseCount, u32 fillCount, s32 fillChar) {
    u32 avail;
    u32* pick;
    u32 room;
    u32 len;
    u32 want;
    u8* buf;

    if (pos > *(u32*)str) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::replace pos out of range\n");
        fn_8022CF78();
    }
    avail = *(u32*)str - pos;
    pick = (avail < eraseCount) ? &avail : &eraseCount;
    len = *pick;
    if (fillCount > 0xfffffffe || *(u32*)str - len > 0xfffffffe - fillCount) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error\n");
        fn_8022CF78();
    }
    want = fillCount + (*(u32*)str - len);
    if (want > ((StrRec*)str)->cap) {
        room = (want + 3) - (want & 3);
        buf = strAllocate(room + 1);
        if (((StrRec*)str)->data != 0) {
            memcpy(buf, ((StrRec*)str)->data, pos);
        }
        if (fillCount != 0) {
            memset(buf + pos, (u8)fillChar, fillCount);
        }
        if (((StrRec*)str)->data != 0) {
            memcpy(buf + pos + fillCount, (u8*)((StrRec*)str)->data + pos + len,
                   *(u32*)str - (pos + len));
        }
        buf[want] = lbl_80366E58;
        if (((StrRec*)str)->data != 0) {
            gameFree(((StrRec*)str)->data);
        }
        ((StrRec*)str)->data = buf;
        ((StrRec*)str)->cap = room;
        *(u32*)str = want;
    } else if (((StrRec*)str)->data != 0) {
        memmove((u8*)((StrRec*)str)->data + pos + fillCount, (u8*)((StrRec*)str)->data + pos + len,
                *(u32*)str - (pos + len));
        if (fillCount != 0) {
            memset((u8*)((StrRec*)str)->data + pos, (u8)fillChar, fillCount);
        }
        ((u8*)((StrRec*)str)->data)[want] = lbl_80366E58;
        *(u32*)str = want;
    }
    return str;
}

extern "C" void* fn_800DEF6C(void* treePtr, void* parent, u8 onLeft, u8 remember, const void* entry) {
    u8* tree = (u8*)treePtr;
    u8* node;
    StrRec* text;
    u32 n;
    u8* src;
    u8* end;
    void* buf;

    if (*(u32*)tree > (u32)-2) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"tree::insert length error\n");
        fn_8022CF78();
    }
    node = (u8*)gameAlloc(0x1c);
    if (node == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    text = (StrRec*)(node + 0xc);
    if (text != 0) {
        text->cap = ((const StrRec*)entry)->cap;
        src = *(u8* const*)&((const StrRec*)entry)->data;
        end = src + ((const StrRec*)entry)->len;
        text->data = 0;
        text->len = 0;
        text->cap = 0;
        if (src != end) {
            n = end - src;
            text->cap = n + 3 - (n & 3);
            buf = gameAlloc(text->cap + 1);
            if (buf == 0) {
                fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
                fn_8022CF78();
            }
            text->data = buf;
            memcpy(text->data, src, n);
            text->len = n;
            (*(u8**)&text->data)[n] = lbl_80366E58;
        }
        *(u32*)((u8*)text + 0xc) = *(const u32*)((const u8*)entry + 0xc);
    }

    ((RbStrNode*)node)->right = 0;
    ((RbStrNode*)node)->left = 0;
    *(u32*)(node + 0x8) = (u32)parent | (*(u32*)(node + 0x8) & 1);
    if (onLeft != 0) {
        ((RbStrNode*)parent)->left = (RbStrNode*)node;
    } else {
        ((RbStrNode*)parent)->right = (RbStrNode*)node;
    }
    *(u32*)tree = *(u32*)tree + 1;
    fn_800D6C1C(node, *(void**)(tree + 0x4));
    if (remember != 0) {
        ((StrMapTree*)tree)->front_ = (StrMapTreeNode*)node;
    }
    return node;
}
extern "C" void* fn_800DF724(void* node, s16 freeFlag);
extern "C" void* fn_800DFAE0(void* effect, void* owner, void* kind, void* label, void* name);

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);

extern "C" void fn_800FEC9C(void** first, void** last, s32 (*cmp)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

#pragma dont_inline on
