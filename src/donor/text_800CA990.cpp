#pragma readonly_strings on
#pragma pool_strings on
#include <dolphin/types.h>
#include "game/skill_code.h"
#include "game/version.h"
#include "game/record/battle_scene_block.h"
#include "game/record/scene_text_effect_pane.h"
#include "game/record/scenery_root_node.h"
#include "game/record/string_pair_object.h"
#include "game/record/string_vector_fields.h"
#include "game/record/battle_round_request.h"
#include "game/record/item_data.h"
#include "game/record/board_window_fields.h"
#include "game/team_record.h"
#include "game/record/pad_record.h"
#include "game/record/battle_preview_setup.h"
#include "game/record/battle_actor_fields.h"
#include "game/node_record.h"
typedef struct CameraDebugWindowFields CameraDebugWindowFields;
typedef struct BattleAnimSettings BattleAnimSettings;
#include "game/class/ptr_vector_pane.h"
#include "game/class/scene_placement.h"
#include "game/class/scene_text_effect.h"

#pragma push
#pragma force_active off
static const char* const s_rankLetters[] = { "-", "C", "B", "A" };
#pragma pop

struct IteratorTag {};
struct Alloc;
struct VecHdr;
struct BattleRoundRecord;
struct StrRec;
struct SeqIter;
struct StrPair;
struct Probe3;
struct Probe;
struct Tally;
struct BufPair;
struct SortBuf;
struct BufCursor;
struct BufObjBase;
struct Vec3;
struct Value32;
struct Row12;
struct Track96;
struct Combatant;
struct Combatant16;
struct Threat;
struct Color4;
struct Text32;
struct DrawReq;
struct Opts32;
struct Key32;
struct Sect32;
struct TableReaderValue;
struct CaptionMapEntry;
struct StrAllocator;
struct GameString;
struct TitleAlloc;
struct TitleName;
struct EffectVec;
struct BattleRoundSnapshot;
struct EventRecord;
struct Point3;
struct RBNode;
struct StrMapNode;
class RBParentLink;
struct RBTreeNode;
struct CARDStat;
struct Pick;
extern "C" void fn_800CA728(void*, void*, void*, void*, IteratorTag);

struct Alloc {
    u8 tag;
    Alloc& operator=(const Alloc& o) {
        tag = o.tag;
        return *this;
    }
};

struct VecHdr {
    u32 cap;
    u32 len;
    u32 data;
};

#pragma cplusplus off
typedef struct RecPair {
    u32 lo;
    u32 hi;
} RecPair;
#pragma cplusplus reset

struct BattleRoundRecord {
      u32 w0, w1, w2, w3, w4;
      u8 flag;
      u32 w6, w7, w8, w9, w10, w11;
      RecPair p0, p1, p2, p3;
      u32 w20, w21;

    BattleRoundRecord& operator=(const BattleRoundRecord& o) {
        w0 = o.w0; w1 = o.w1; w2 = o.w2; w3 = o.w3; w4 = o.w4;
        flag = o.flag;
        w6 = o.w6; w7 = o.w7; w8 = o.w8; w9 = o.w9; w10 = o.w10; w11 = o.w11;
        p0 = o.p0; p1 = o.p1; p2 = o.p2; p3 = o.p3;
        w20 = o.w20; w21 = o.w21;
        return *this;
    }
};

struct StrRec {
    u32 len;
    u32 cap;
    void* data;
    StrRec& operator=(const StrRec& o) {
        len = o.len;
        cap = o.cap;
        data = o.data;
        return *this;
    }
};

struct SeqIter {
    void** ptr;
    void* owner;
    SeqIter& operator=(const SeqIter& o) {
        ptr = o.ptr;
        owner = o.owner;
        return *this;
    }
};

struct StrPair {
    StrRec a;
    StrRec b;
    u32 tag;
    StrPair& operator=(const StrPair& o) {
        a = o.a;
        b = o.b;
        tag = o.tag;
        return *this;
    }
};

#pragma cplusplus off
struct RoundSkillLists { s32 w[10]; };
#pragma cplusplus reset

struct Probe3 {
    void* vtbl;
    void* self;
    u8 kind;
    Probe3& operator=(const Probe3& o) {
        vtbl = o.vtbl;
        self = o.self;
        kind = o.kind;
        return *this;
    }
};

struct Probe {
    void* vtbl;
    void* ctx;
    Probe& operator=(const Probe& o) {
        vtbl = o.vtbl;
        ctx = o.ctx;
        return *this;
    }
};

struct Tally {
    s8 col;
    s8 row;
    u16 id;
    void* target;
    s32 count;
    Tally& operator=(const Tally& o) {
        col = o.col;
        row = o.row;
        id = o.id;
        target = o.target;
        count = o.count;
        return *this;
    }
};

#pragma cplusplus off
struct BattleRoundCopy {
    u32 w[22];
};
#pragma cplusplus reset

struct BufPair {
    void** ptr;
    s32 len;
    BufPair& operator=(const BufPair& o) {
        ptr = o.ptr;
        len = o.len;
        return *this;
    }
};

struct SortBuf {
    s32 cap;
    s32 len;
    void** ptr;
    SortBuf& operator=(const SortBuf& o) {
        cap = o.cap;
        len = o.len;
        ptr = o.ptr;
        return *this;
    }
};

struct BufCursor {
    void** ptr;
    void* owner;

    BufCursor(SortBuf* o, void** at) {
        ptr = at;
        owner = o;
    }
};

struct BufObjBase {
    u8 pad[0x10];
    BufObjBase& operator=(const BufObjBase& o) {
        pad[0] = o.pad[0];
        pad[1] = o.pad[1];
        pad[2] = o.pad[2];
        pad[3] = o.pad[3];
        pad[4] = o.pad[4];
        pad[5] = o.pad[5];
        pad[6] = o.pad[6];
        pad[7] = o.pad[7];
        pad[8] = o.pad[8];
        pad[9] = o.pad[9];
        pad[10] = o.pad[10];
        pad[11] = o.pad[11];
        pad[12] = o.pad[12];
        pad[13] = o.pad[13];
        pad[14] = o.pad[14];
        pad[15] = o.pad[15];
        return *this;
    }
};

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Vec3() {}
    Vec3(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
    Vec3& operator=(const Vec3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

struct Value32 {
    u32 w[8];
    Value32& operator=(const Value32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

struct Row12 {
    u32 a;
    u32 b;
    u32 c;
    Row12& operator=(const Row12& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        return *this;
    }
};

#pragma push
#pragma dont_inline off
struct Track96 {
    f32 a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10;
    u32 mode;
    f32 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, b10, b11;
    Track96& operator=(const Track96& o) {
        a0 = o.a0; a1 = o.a1; a2 = o.a2; a3 = o.a3; a4 = o.a4; a5 = o.a5;
        a6 = o.a6; a7 = o.a7; a8 = o.a8; a9 = o.a9; a10 = o.a10;
        mode = o.mode;
        b0 = o.b0; b1 = o.b1; b2 = o.b2; b3 = o.b3; b4 = o.b4; b5 = o.b5;
        b6 = o.b6; b7 = o.b7; b8 = o.b8; b9 = o.b9; b10 = o.b10; b11 = o.b11;
        return *this;
    }
};
#pragma pop

struct Combatant {
    void* unit;
    u8 col;
    u8 row;
    u8 weapon;
    u8 pad;
    u32 w2;
    u32 w3;
    Combatant& operator=(const Combatant& o) {
        unit = o.unit;
        col = o.col;
        row = o.row;
        weapon = o.weapon;
        pad = o.pad;
        w2 = o.w2;
        w3 = o.w3;
        return *this;
    }
};

struct Combatant16 {
    u32 w0;
    u32 w1;
    u32 w2;
    u32 w3;
    Combatant16& operator=(const Combatant16& o) {
        w0 = o.w0;
        w1 = o.w1;
        w2 = o.w2;
        w3 = o.w3;
        return *this;
    }
};

struct Threat {
    void* unit;
    u8 melee;
    u8 ranged;
    u8 meleeDmg;
    u8 rangedDmg;
    Threat& operator=(const Threat& o) {
        unit = o.unit;
        melee = o.melee;
        ranged = o.ranged;
        meleeDmg = o.meleeDmg;
        rangedDmg = o.rangedDmg;
        return *this;
    }
};

struct Color4 {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Color4& operator=(const Color4& o) {
        r = o.r;
        g = o.g;
        b = o.b;
        a = o.a;
        return *this;
    }
};

struct BattleActorViewHead {
    u8 head[0x40];
};
struct BattleActorView : BattleActorViewHead {
    virtual void update();
    virtual void rebuildTransform();
    virtual void applyPlacement();
    virtual void draw();
    virtual void* destroy(s16);
    virtual void drawHook();
    virtual void stepMove();
    virtual void setPosition(f32, f32, f32);
    virtual void setPositionFromPtr(void*);
    virtual void setRotation(f32, f32, f32);
    virtual void setDirection(f32, f32, f32);
    virtual void setScale(f32, f32, f32);
    virtual Vec3 lookTarget(bool);
    virtual Point3 groundPosition();
};

struct Text32 {
    u32 w[8];
    Text32& operator=(const Text32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

struct DrawReq {
    u32 w[4];
    DrawReq& operator=(const DrawReq& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        return *this;
    }
};

struct Opts32 {
    u32 w[8];
    Opts32& operator=(const Opts32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

struct Key32 {
    u32 w[8];
    Key32& operator=(const Key32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

struct Sect32 {
    u32 w[8];
    Sect32& operator=(const Sect32& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

struct TableReaderValue {
    u32 w[8];
    TableReaderValue& operator=(const TableReaderValue& o) {
        w[0] = o.w[0];
        w[1] = o.w[1];
        w[2] = o.w[2];
        w[3] = o.w[3];
        w[4] = o.w[4];
        w[5] = o.w[5];
        w[6] = o.w[6];
        w[7] = o.w[7];
        return *this;
    }
};

extern "C" void* fn_800C93EC(void*);
extern "C" s32 fn_800C9400(void*, u32, u32, void*, u32);
extern "C" void* fn_800C94F8(void*, u32, u32, u32, s32);
extern "C" void* fn_800C96F8(void* str, void* data, s32 length);
extern "C" void* fn_800C9758(void*, const GameString&, u32, u32);
extern "C" void fn_800C984C(void*, void*, void*);
extern "C" void* fn_800C992C(void*, void*, s32);
extern "C" void* fn_800C99A0(void*, const GameString&, u32, u32);
extern "C" void* fn_800C9A60(void*, s16);
extern "C" void* fn_800C9ABC(void*, void*, void*);
extern "C" void* fn_800C9B6C(void*, void*);
extern "C" void fn_800CA18C(u32*, StrRec*, u32, StrRec*);
extern "C" void* fn_800CA6C8(void*, s16);
extern "C" void fn_800CA7F4(void*, u32, s32);
extern "C" void fn_800CA91C(void*);
extern "C" void fn_800CB65C(void* out, u8* combatant, void* classId, void* personId, void* animKey);
extern "C" void fn_800CB8A4(void* out, void* first, void* second);
extern "C" void fn_800CB90C(void* out, void* first, char* suffix);
extern "C" void fn_800CBF24(void* out, void* prefix, void* second);
extern "C" s32 fn_800D3534(void* str, char* text);
extern "C" u32 fn_800D3590(PadRecord* pad);
extern "C" s32 fn_800D5948(void* str, s8* needle, u32 pos, u32 needleLen);
struct StringMapTree;
struct MslString;
extern "C" void* fn_800D59CC(StringMapTree*, const MslString&);
extern "C" void* fn_800D5D04(const void* dest, const void* src, u32 pos, u32 count);
extern "C" void fn_800D5DB0(u32* self, BattleRoundRecord* pos, u32 n, const BattleRoundRecord& x);
extern "C" void* fn_800D6314(void* vec, s16 freeFlag);
extern "C" void fn_800D6374(void* tree, StrMapNode* node);
extern "C" void fn_800D67E4(void*);
extern "C" void fn_800D67E8(void*);
extern "C" void fn_800D67EC(void* a, void* b, s32);
extern "C" void* fn_800D6810(void* p);
extern "C" void fn_800D6818(void* alloc, void* node);
extern "C" void* fn_800D6874(void* p);
extern "C" void fn_800D6878(u8* tree, const u8* less, void* alloc);
extern "C" void* fn_800D6898(void* out, const void* src, u32 pos, u32 count, void* alloc);
extern "C" void fn_800D6940(StringVectorFields* stringVector);
extern "C" void* fn_800D697C(void* map, void* parent, u8 onLeft, u8 remember, void* value);
extern "C" void fn_800D6A84(void* map, void* dest, void* src);
extern "C" void* fn_800D6AB4(void* out, const void* src);
extern "C" void fn_800D6C1C(RBTreeNode* x, RBTreeNode* root);
extern "C" void fn_800D6E0C(void* x, void** root);
extern "C" void fn_800D6E8C(void* x, void** root);
extern "C" void fn_800D74FC(void* window);
extern "C" void fn_800D7564(void* p);
extern "C" void fn_800D758C(void*);
extern "C" void fn_800D75C4(void*);
extern "C" void fn_800DA330(void);
extern "C" void fn_800DB1FC(void* window, void* caption);
extern "C" void fn_800DBB58(void* dst, void* src);
extern "C" void fn_800DBB74(void* dst, void* src);
extern "C" void fn_800DBBC8(void* dst, void* src);
extern "C" void fn_800DDAE0(void*, void*, void*);
extern "C" void* fn_800DE4F0(void*, void*, void*, void*);
extern "C" void fn_800DF2D8(void*);
extern "C" void fn_800DF410(void* src, void* dst);
extern "C" void fn_800DF430(void*, void*);
extern "C" void fn_800DF44C(void* tween, f32 x, f32 y, f32 z, s32 frames);
extern "C" void fn_800DF494(void* tween, f32 x, f32 y, f32 z);
extern "C" void fn_800DF50C(void* tween);
extern "C" void fn_800DF664(void* p);
extern "C" void fn_800DF670(void* p);
extern "C" void fn_800DF67C(void* node, void* name);
extern "C" u8 fn_800DF6A8(void* p);
extern "C" void fn_800E0F2C(void**, void**, Alloc);
extern "C" void fn_800E103C(void**, void**, SeqIter, SeqIter, Alloc);
extern "C" void fn_800E1340(SeqIter, SeqIter, SeqIter, SeqIter, void**, Alloc);
extern "C" void fn_800E14E4(void**, void**, void**, Alloc, s32, s32, SeqIter, SeqIter);
extern "C" void fn_800E18B4(void**, void**, SeqIter, Alloc);
extern "C" s32 fn_800E2168(SeqIter, SeqIter);
extern "C" void fn_800E2218(void* p, u32 v);
extern "C" void fn_800E4B44(void*);
extern "C" void fn_800E4B64(void*);
extern "C" void fn_800E4B84(void*);
extern "C" void fn_800E4BA4(void* actor, u8 priority);
extern "C" s32 fn_800E4BD8(void* p);
extern "C" void fn_800E4BE0(void* actor, s32 tintLevel, f32 tintStep, s32 frames);
extern "C" void fn_800E4C14(void* p, f32 v);
extern "C" void fn_800E4D24(void*);
extern "C" void fn_800E4E3C(void* actor);
extern "C" void fn_800E4E5C(void* actor);
extern "C" s32 fn_800E5200(void* actor, s32 clip, s32 extra);
extern "C" u8 fn_800E5248(void* actor, u32 id);
extern "C" void* fn_800E5674(void* actor);
extern "C" u32 fn_800E56BC(void* p);
extern "C" u8 fn_800E56C4(void* p);
extern "C" void fn_800E56CC(void* p);
extern "C" void fn_800E574C(void*, void*, u8, u8, f32, u8, void*);
extern "C" void* fn_800E6418(void*, void*, void*, void*, void*, void*);
extern "C" void fn_800E76D0(void* p, u8 v);
extern "C" void fn_800E76D8(void* p, u8 v);
extern "C" void fn_800E76E0(void*, f32);
extern "C" void fn_800E77A0(void*, u8, s32, f32);
extern "C" void fn_800E78B0(void* scene, void* label);
extern "C" s32 fn_800E7AD4(void* scene, const GameString& shotName, void* shotData, u8 mirrored, u8 squashed);
extern "C" s32 fn_800E7B80(void*, void*);
extern "C" void fn_800E7C94(void* pane, const GameString& name, s32 fadeState, f32 fadeStep);
extern "C" void fn_800E7D10(void* pane, void* name);
extern "C" void* fn_800E7DA4(void* pane, const GameString& name);
extern "C" void* fn_800E7DF8(void* pane, const GameString& name);
extern "C" void* fn_800E7E4C(void* pane, const GameString& name);
extern "C" void* fn_800E7EA0(void*);
extern "C" void* fn_800E7F60(void* pane, const GameString& name);
extern "C" void* fn_800E805C(void* pane, void* className, void* objectName);
extern "C" void* fn_800E80D8(void* pane, void* className, void* objectName);
extern "C" void fn_800E8154(void*, const GameString&);
extern "C" void* fn_800E8504(void*, void*, void*);
extern "C" s32 fn_800E8BC4(void* sceneCameraTrack);
extern "C" u8 fn_800E8FB4(void* p);
extern "C" void fn_800E8FBC(void* p, f32 a, f32 b, f32 c);
extern "C" void fn_800E8FCC(void* dst, void* src);
extern "C" void fn_800E8FE8(void* track, f32 distance);
extern "C" f32 fn_800E9018(void* p);
extern "C" void fn_800E9020(void* sceneCameraTrack, Point3 dest, s32 unused);
extern "C" void fn_800FEC9C(void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FEFD4(void**, void**, void**, s32 (*)(void*, void*));
extern "C" void fn_800FF0D4(void**, void**, s32 (*)(void*, void*));

extern "C" void ConsoleSetVisible(s32);
extern "C" void ConsolePrintf(void*, ...);
extern "C" void fn_80007124(void*);
extern "C" void fn_80007290(u8, u8, u8, u8);
extern "C" void fn_80007858(f32, f32);
extern "C" void fn_80007884(void);
extern "C" void fn_80007898(s32);
extern "C" void fn_80009D74(f32, f32, f32, f32);
extern "C" void fn_8000A174(s32, u16);
extern "C" void fn_8000A248(void);
extern "C" void fn_8000A258(void);
extern "C" void fn_8000C188(void*);
extern "C" void* fn_8000CAA0(void*, void*);
extern "C" void* fn_8000CAF0(void*, s32);
extern "C" void* fn_8000D354(void*);
extern "C" void* fn_8001CB64(void*);
extern "C" void* fn_8001D2C8(void*);
extern "C" void* fn_8002595C(s32);
extern "C" int strlen(const char*);
extern "C" void* memcpy(void*, const void*, u32);
extern "C" void* memmove(void*, const void*, u32);
extern "C" void* memset(void*, int, u32);
extern "C" void fn_80033418(void*);
extern "C" void fn_800340E4(void*);
extern "C" void* fn_80040844(void);
extern "C" void fn_8004084C(void*);
extern "C" void fn_80040854(s32);
extern "C" void* fn_800408A8(s32);
extern "C" char* fn_80050AB8(void*);
extern "C" void fn_800555EC(void*, s32);
extern "C" void fn_800558D8(void*);
extern "C" s32 fn_8005C144(void*);
extern "C" void fn_8005C7E8(void*);
extern "C" void* fn_8005C82C(void*, s32);
extern "C" void* fn_8005C84C(void*);
extern "C" void fn_8008CDE0(void*, void*);
extern "C" void* fn_800A8A88(void*);
extern "C" u8 fn_800BED64(void);
extern "C" void fn_800BEEF4(void*);
extern "C" u8 fn_800BFB10(void);
extern "C" void fn_800BFCA8(void*);
#include "game/alloc.h"
#include "game/battle_record.h"
#include "game/record/battle_anim_settings.h"
extern "C" s32 fn_80105BC0(void*, s32);
extern "C" void* missEffectIdFor(void);
extern "C" void* noDamageEffectIdFor(void);

#define NO_DAMAGE_EFFECT_ID() ((u8*)"EID_NODAMAGE")
#define MISS_EFFECT_ID() ((u8*)"EID_MISS")
extern "C" s32 fn_80110220(void*);
extern "C" void fn_80111AE8(void*, void*, s32);
extern "C" void fn_801126A4(void*, s32, s32);
extern "C" void fn_80112824(void*, const GameString&);
extern "C" void fn_80112DFC(void*, u8);
extern "C" void fn_80112E30(void*);
extern "C" u8 fn_80112F3C(void*);

extern "C" u8 fn_80112F44(void*);
extern "C" void fn_80113030(void*, s32, void*, void*);
extern "C" void fn_80113648(void*, f32);
extern "C" f32 fn_80113650(void*);
extern "C" f32 fn_80113658(void*, void*);
extern "C" void fn_8011386C(void*);
extern "C" u8 fn_80113878(void*);
extern "C" u8 fn_8011388C(void*);
extern "C" u8 fn_80113894(void*);
extern "C" u8 fn_801138E8(void*);
extern "C" u8 fn_8011390C(void*);
extern "C" void fn_80113930(void*);
extern "C" void fn_80113A24(void*, s32);
extern "C" void fn_80113BA0(void*);

extern "C" void fn_80113C84(void*, s32);
extern "C" u8 fn_80113F68(void*);
extern "C" void fn_80113F88(void*);

extern "C" void fn_80114078(void*);
extern "C" void fn_80114124(void*, s32);
extern "C" void fn_801146BC(void*);
extern "C" void fn_80114840(void*);
extern "C" void fn_80114AF0(void*, s32, s32, bool);
extern "C" void fn_80115264(void*, s32, s32);

extern "C" u8 fn_80115AF0(void*);
extern "C" u8 fn_80115C0C(void*, s32);

extern "C" void fn_8011631C(void*, u8);
extern "C" s32 fn_8011654C(void*);
extern "C" s32 fn_80116580(void*);
extern "C" void fn_801165B4(void*, void*);
extern "C" void* fn_80116604(void*);
extern "C" void fn_8011660C(void*, void*);
extern "C" void fn_8011662C(void*, void*);
extern "C" void fn_801166C4(void*, void*);
extern "C" void fn_801167BC(void*, void*);
extern "C" void fn_801168F4(void*, void*);
extern "C" void fn_80116944(void*);
extern "C" void fn_80116988(void*, s32, f32);
extern "C" void* fn_80117A94(void*, void*, const GameString&, const GameString&, void*, u8);
extern "C" void fn_80123300(void*, s32);
extern "C" void* fn_80145FE8(void);
extern "C" void fn_801481CC(void*, s32);
extern "C" void fn_8014832C(s32, void*, s32, s32);
extern "C" void fn_80148980(void*, s16);
extern "C" void fn_801515AC(void);
extern "C" s32 fn_801517C0(void*);
extern "C" void fn_801517C8(void*);
extern "C" s32 fn_801519C0(void*);
extern "C" void* fn_80151D50(void*, void*, const GameString&, const GameString&, EffectVec, EffectVec, s32);
extern "C" u32 fn_80165B0C(void* p);
extern "C" s32 fn_80165B14(void* p);
extern "C" void* __ct__12LayoutScreenFPvPvPv(void*, void*, const GameString&, void*);
extern "C" void fn_801968CC(void*, s32);
extern "C" void fn_801968FC(void*, s32, s32, void*);
extern "C" void fn_80196A58(void*, s32, s32);
extern "C" void fn_801985F0(void*, void*);
extern "C" void fn_801985F8(void*, s32);
extern "C" u8 fn_80198640(void*);
extern "C" u8 fn_80199028(void* actor);
extern "C" void fn_80199240(void*);
extern "C" void* fn_801992F8(void*);
extern "C" s32 fn_80199310(void*);
extern "C" void fn_80199318(void*, void*);
extern "C" u8 fn_801B6098(void*);
extern "C" void fn_801B6164(void*);
extern "C" void* fn_801BEF90(BattleAnimSettings*);
extern "C" void fn_801C6CBC(void*, void*, void*, void*);
extern "C" void fn_801C6E60(u32);
extern "C" void fn_801C76E8(void);
extern "C" void fn_801C777C(void);
extern "C" void fn_801C77A4(void);
extern "C" void fn_801C9D94(void*, void*);
extern "C" void fn_801CA1B8(void*);
extern "C" void fn_801CA1DC(CameraDebugWindowFields*, void*);
extern "C" void* fn_801CA3C8(void*, void*, s32, s32);
extern "C" void PSMTXRotRad(void*, s32, f32);
extern "C" void PSMTXMultVec(void*, void*, void*);
extern "C" s64 __div2i(s64, s64);
extern "C" s64 OSGetTime(void);
extern "C" void fn_8022CF78(void);
extern "C" u8 __files[];
extern "C" s32 memcmp(void*, void*, u32);
extern "C" void sprintf(void*, void*, ...);
extern "C" void fn_80232058(void*, void*, ...);
extern "C" void fn_80232138(void*, ...);
extern "C" void strncpy(void*, void*, u32);

extern u8 lbl_80366E40;
extern u8 lbl_80366E41;
extern u8 lbl_80366E43;
extern const char* lbl_80366E48[2];
extern u8 lbl_80366E50;
extern u32 lbl_80367240;
extern u8 lbl_80367878;
extern u32 lbl_8036787C;
extern u32 lbl_80367880;
extern u32 lbl_80367884;
extern u32 lbl_80367888;
extern u8 lbl_8036788C;
extern u32 lbl_80367890;
extern u8 lbl_80367894;
extern u32 lbl_80368278;
extern u32 lbl_803682B8;

extern u8 lbl_80284668[];
extern u8 lbl_8032FF08[];
extern Battle lbl_80330EAC;

extern "C" void fn_800C8CB4(void* out, void* tableReader);
extern "C" TableReaderValue fn_800C8D58(void* tableReader);
#pragma dont_inline on

#define tableRowReadInto(out, table) ((void (*)(void*, void*))fn_800C8D58)(out, table)
extern "C" TableReaderValue fn_800C8DCC(void*, const GameString&);
extern "C" s32 fn_800C8EFC(void* tableReader);
extern "C" s32 fn_800C8F70(void* tableReader, s32 index);
extern "C" void fn_800C908C(void* tableReader, void* name, void* range);

extern "C" void* fn_800C9120(void* tableReader, s16 freeFlag);

extern "C" void* fn_800C91EC(void*, const GameString&, const GameString&);
extern "C" void* fn_800C93EC(void* str);
extern "C" s32 fn_800C9400(void* str, u32 pos, u32 count, void* otherData, u32 otherLen);
extern "C" void* fn_800C94F8(void* str, u32 pos, u32 eraseCount, u32 fillCount, s32 fillChar);
extern "C" void fn_800C984C(void* strRec, void* pos, void* count);
extern "C" void* fn_800C992C(void* str, void* data, s32 length);
extern "C" void* fn_800C9A60(void* str, s16 freeFlag);
extern "C" void* fn_800C9ABC(void* out, void* text, void* alloc);
extern "C" void* fn_800C9B6C(void* dest, void* src);
extern "C" void fn_800CA18C(u32* vec, StrRec* pos, u32 n, StrRec* x);
extern "C" void* fn_800CA6C8(void* strRec, s16 freeFlag);
extern "C" void fn_800CA91C(void* vector);
#pragma dont_inline off

static inline void modelsReregister(BattleSceneBlock* battleSceneBlock, void* frames, void* priority) {
    u8 tmp[4];
    u8 col[4];
    void* node;
    u32 grey;

    tmp[3] = 0xff;
    grey = (u32)((BattleAnimSettings*)lbl_80368278)->magicFade;
    tmp[0] = grey;
    tmp[1] = grey;
    tmp[2] = grey;
    *(u32*)col = *(u32*)tmp;
    fn_801C6CBC(col, frames, (void*)lbl_80367884, priority);
    if (battleSceneBlock->actors[0] != 0) {
        fn_801C6E60(fn_800E56BC(battleSceneBlock->actors[0]));
        node = fn_80116604(battleSceneBlock->actors[0]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
    if (battleSceneBlock->actors[1] != 0) {
        fn_801C6E60(fn_800E56BC(battleSceneBlock->actors[1]));
        node = fn_80116604(battleSceneBlock->actors[1]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
    if (battleSceneBlock->actors[2] != 0) {
        fn_801C6E60(fn_800E56BC(battleSceneBlock->actors[2]));
        node = fn_80116604(battleSceneBlock->actors[2]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
}
extern "C" void fn_800D540C(void* scene);
extern "C" void fn_800D52F8(void);

static u32 lbl_8028DA48[10] = {
    0x00002003, (u32)"E_BattleMainPreview", 0x00022102, 0x0000010A, 0x0000201A, (u32)fn_800D540C, 0x00032102, 0x00000320, 0x00001104, 0x00000000,
};

static u32 lbl_8028DA70[3] = {
    0x0000201A, (u32)fn_800D52F8, 0x00000000,
};

static u32 lbl_8028DA7C[6] = {
    0x00002003, (u32)"E_BattleFadeOut", 0x00032102, 0x0000010A, 0x00001104, 0x00000000,
};

const char* lbl_80366E48[2] = { "camCharaL0", "camCharaR0" };
static s32 lbl_8028DA94[4] = {1, 0, 3, 4};
static s32 lbl_8028DAA4[4] = {0, 1, 3, 4};

static const char* sEventSideNames[3] = {
    "攻撃側", "防御側", "支援側",
};

static const char* sEventKindNames[14] = {
    "攻撃", "必殺", "投げ", "必殺投げ", "奥義投げ", "魔法", "必殺魔法", "奥義魔法",
    "奥義", "ブレス", "必殺ブレス", "カウンター", "終了", "なし",
};

static const char* sEventResultNames[5] = {
    "命中", "必殺", "回避", "死亡", "奥義",
};

static const char* sEventSkillNames[29] = {
    "N", "能力勝負", "待ち伏せ", "流星剣", "太陽剣", "太陽月", "連続", "一発屋",
    "勇将", "命中", "怒り", "月光剣", "陽光", "瞬殺", "鳴動", "武器破壊",
    "大盾", "翼の護り", "祈り", "混沌", "衝撃", "カウンター", "デビル", "ヘル",
    "リザイア", "勇者", "毒", "見切り", "瞬殺2",
};

#pragma push

static inline s32 strCompareC(u32* str, const u8* text) {
    u32 n = strlen((const char*)text);
    return fn_800C9400(str, 0, str[0], (void*)text, n);
}
#pragma pop

#pragma push
#pragma force_active off
extern "C" void skillEffectPreload(BattleSceneBlock* battleScene, s32 id) {
    u32* e;
    void* nm;

    if (id >= 0 && (u32)id < battleScene->effectNameCount) {
        e = (u32*)(battleScene->effectNames + id * 0xc);
        if (strCompareC(e, (u8*)"no") != 0) {
            nm = fn_800C93EC(battleScene->effectNames + id * 0xc);
            if (fn_8000D354(nm) == 0) {
                ConsoleSetVisible(0);
            } else {
                fn_800558D8(nm);
                fn_80232138((u8*)"PreLoad スキルエフェクト %s\n", nm);
            }
        }
    }
}
#pragma pop

extern "C" void fn_800CA990(BattleSceneBlock* battleScene) {
    u8 doItem;
    s32 item;
    s32 skill;
    s32 left;
    u8 changed;
    u8 doSkill;

    changed = 0;
    switch (battleScene->fn_80052F9C) {
    case 0:
        doItem = 1;
        doSkill = 1;
        break;
    case 1:
        doItem = 1;
        doSkill = 0;
        break;
    case 2:
        doSkill = 1;
        doItem = 0;
        break;
    case 3:
        doItem = 1;
        doSkill = 0;
        break;
    default:
        doItem = 1;
        doSkill = 1;
        break;
    }
    s32 itemIdx = battleScene->itemCursor;
    if (doItem != 0 &&
        (item = battleScene->itemEffects[itemIdx]) >= 0 &&
        (u32)item < battleScene->effectNameCount) {
        fn_80111AE8(battleScene->actorA, battleScene->effectNames + item * 0xc, 0);
        battleScene->itemCursor = battleScene->itemCursor + 1;
        left = battleScene->itemEffectsLeft - 1;
        battleScene->itemEffectsLeft = left;
        if (left <= 0) {
            battleScene->effectsDone = 1;
        }
        if (battleScene->fn_80052F9C != 2) {
            changed = 1;
            battleScene->effectsPlayed = 1;
        }
    }
    s32 skillIdx = battleScene->skillCursor;
    if (doSkill != 0 && skillIdx >= 0 &&
        (skill = battleScene->skillEffects[skillIdx]) >= 0 &&
        (u32)skill < battleScene->effectNameCount) {
        void* value = fn_800C93EC(battleScene->effectNames + skill * 0xc);
        fn_80232138((u8*)"skill = %s\n", value);
        if (skill < 0xe || skill > 0x11) {
            fn_80111AE8(battleScene->actorB, battleScene->effectNames + skill * 0xc, 0);
            fn_8011386C(battleScene->actorB);
        }
        battleScene->skillCursor = battleScene->skillCursor + 1;
        left = battleScene->skillEffectsLeft - 1;
        battleScene->skillEffectsLeft = left;
        if (left <= 0) {
            battleScene->effectsDone = 1;
        }
        if (battleScene->fn_80052F9C != 2) {
            changed = 1;
            battleScene->effectsPlayed = 1;
        }
        if (skill == 0x1b) {
            changed = 1;
        }
    }
    if (changed != 0) {
        modelsReregister(battleScene, (void*)1, (void*)1);
    }
}

extern "C" void fn_800CA990(BattleSceneBlock* battleScene);

#pragma opt_loop_invariants off
#pragma dont_inline on
extern "C" void fn_800CAC7C(u8* self) {
    u8* slot;
    u32 off;
    s32 i;
    s32 kind;
    fn_800CA91C(self + 0x1f0);
    slot = self;
    for (i = 0; i < ((BattleSceneBlock*)self)->skillEffectsLeft; slot += 4, i++) {
        kind = *(s32*)(slot + 0x244);
        if ((kind >= 0xe && kind <= 0x11) || kind == 0x19) {
            off = kind * 0xc;

            u8* at = ((BattleSceneBlock*)self)->skillEffectNames;
            at += ((BattleSceneBlock*)self)->skillEffectNameCount * 0xc;
            u8* from = ((BattleSceneBlock*)self)->effectNames;
            from += off;
            fn_800CA18C((u32*)&((BattleSceneBlock*)self)->skillEffectNamesHead, (StrRec*)at, 1, (StrRec*)from);
            ConsolePrintf((u8*)"SkillEffList add %s\n", fn_800C93EC(((BattleSceneBlock*)self)->effectNames + off));
        }
    }
}
#pragma opt_loop_invariants reset

extern "C" s32 fn_800CAD4C(void* scene, s32 mode, u8 flag) {
    u8 ok;

    ((BattleSceneBlock*)scene)->fn_80052F9C = mode;
    ((BattleSceneBlock*)scene)->effectFlag = flag;
    ((BattleSceneBlock*)scene)->effectsDone = 0;
    ok = 0;
    if (mode == 0) {
        if (((BattleSceneBlock*)scene)->itemEffectsLeft > 0 || ((BattleSceneBlock*)scene)->skillEffectsLeft > 0) {
            ok = 1;
        }
    }
    if (mode == 1) {
        if (((BattleSceneBlock*)scene)->itemEffectsLeft > 0) {
            ok = 1;
        }
    }
    if (mode == 2) {
        if (((BattleSceneBlock*)scene)->skillEffectsLeft > 0) {
            ok = 1;
        }
    }
    if (mode == 3) {
        if (((BattleSceneBlock*)scene)->itemEffectsLeft > 0) {
            ok = 1;
        }
    }
    if (ok != 0) {
        ((BattleSceneBlock*)scene)->prevState = ((BattleSceneBlock*)scene)->state;
        ((BattleSceneBlock*)scene)->state = 6;
        return 1;
    }
    return 0;
}

extern "C" void fn_800CADF8(void* scene) {
    if (lbl_80367878 == 0)
        return;
    void* p = ((BattlePreviewSetup*)lbl_8036787C)->musicCue;
    if (p == 0)
        return;
    fn_801481CC(p, 0xfa);
}

extern "C" void fn_800CAE38(void* scene) {
    if (lbl_80367878 != 0) {
        void* p = ((BattlePreviewSetup*)lbl_8036787C)->musicCue;
        if (p != 0)
            fn_8014832C(1, p, 0x64, 1);
    } else {
        fn_8014832C(1, fn_80145FE8(), 0x64, 1);
    }
}

extern "C" void fn_800CAE9C(BattleSceneBlock* battleScene) {
    u8* g;

    if (lbl_80367878 != 0) {
        battleScene->skinFirst = ((BattlePreviewSetup*)lbl_8036787C)->fighters[0].skin;
        battleScene->skinSecond = ((BattlePreviewSetup*)lbl_8036787C)->fighters[1].skin;
        return;
    }
    g = (u8*)&lbl_80330EAC;
    battleScene->skinFirst = lbl_80330EAC.sides[0].unit.team[0x8];
    battleScene->skinSecond = lbl_80330EAC.sides[1].unit.team[0x8];
    if ((lbl_80330EAC.flags & 0x20000000) == 0) {
        battleScene->swapped = 1;
    } else {
        battleScene->swapped = 0;
    }
    if ((u8)fn_80105BC0(lbl_80330EAC.sides[0].unit.skillFlags, SKILL_IMMORTAL) != 0) {
        battleScene->firstImmortal = 1;
    }
    if ((u8)fn_80105BC0(lbl_80330EAC.sides[1].unit.skillFlags, SKILL_IMMORTAL) != 0) {
        battleScene->secondImmortal = 1;
    }
}

extern "C" void fn_800CAF74(void* caption, void* scene) {
    u8 buf2[64];
    u8 buf[12];
    u8 slot[4];
    fn_800C9ABC(buf, (u8*)"", slot);
    if (lbl_80367878 != 0) {
        char* s = (char*)((BattlePreviewSetup*)lbl_8036787C)->fighters[1].caption;
        int len = strlen(s);
        fn_800C96F8(buf, s, len);
    } else {
        void* p = (u8*)&lbl_80330EAC.sides[1].activeSlot;
        if (p == 0)
            goto cont;
        void* x = *(void**)p;
        if (x == 0)
            goto cont;
        u8 v = (x != 0) ? ((ItemData*)x)->icon : 0;
        sprintf(buf2, (u8*)"#P%03X%s", v + 0x60, fn_8001D2C8(p));
        fn_800C96F8(buf, buf2, strlen((char*)buf2));
    cont:;
    }
    fn_800C9B6C(caption, buf);
    fn_800C9A60(buf, -1);
}

extern "C" void fn_800CB070(void* caption, void* scene) {
    u8 buf2[64];
    u8 buf[12];
    u8 slot[4];
    fn_800C9ABC(buf, (u8*)"", slot);
    if (lbl_80367878 != 0) {
        char* s = (char*)((BattlePreviewSetup*)lbl_8036787C)->fighters[0].caption;
        int len = strlen(s);
        fn_800C96F8(buf, s, len);
    } else {
        void* p = (u8*)&lbl_80330EAC.sides[0].activeSlot;
        if (p == 0)
            goto cont;
        void* x = *(void**)p;
        if (x == 0)
            goto cont;
        u8 v = (x != 0) ? ((ItemData*)x)->icon : 0;
        sprintf(buf2, (u8*)"#P%03X%s", v + 0x60, fn_8001D2C8(p));
        fn_800C96F8(buf, buf2, strlen((char*)buf2));
    cont:;
    }
    fn_800C9B6C(caption, buf);
    fn_800C9A60(buf, -1);
}

extern "C" void* fn_800CB16C(void* scene) {
    u8* base;
    u8* slot;
    void* head;
    void* entry;

    if (lbl_80367878 != 0) {
        u8* alt = ((BattlePreviewSetup*)lbl_8036787C)->fighters[2].weaponModel;
        void* res = alt;
        if (*(s8*)alt == 0) {
            res = 0;
        }
        return res;
    }
    base = (u8*)&lbl_80330EAC.sides[2].unit;
    if (base == 0) {
        return 0;
    }
    slot = base + 0x28c;
    if ((*(unsigned long long*)fn_8001CB64(slot) & 0x200ULL) != 0) {
        u8* opts = base + 0x1bc;
        if ((u8)fn_80105BC0(opts, 0x8) != 0 && (u8)fn_80105BC0(opts, 0x9) == 0) {
            return 0;
        }
    }
    if (slot == 0) {
        goto none;
    }
    head = *(void**)slot;
    if (head == 0) {
        goto none;
    }
    entry = (head != 0) ? *(void**)head : 0;
    if (entry != 0) {
        return (u8*)entry + 0x4;
    }
    return 0;
none:
    return 0;
}

extern "C" void* fn_800CB27C(void* scene) {
    u8* g;
    u8* slot;
    void* head;
    void* entry;

    if (lbl_80367878 != 0) {
        u8* alt = ((BattlePreviewSetup*)lbl_8036787C)->fighters[1].weaponModel;
        void* res = alt;
        if (*(s8*)alt == 0) {
            res = 0;
        }
        return res;
    }
    g = (u8*)&lbl_80330EAC;
    slot = g + 0x56c;
    if ((*(unsigned long long*)fn_8001CB64(slot) & 0x200ULL) != 0) {
        u8* opts = g + 0x49c;
        if ((u8)fn_80105BC0(opts, 0x8) != 0 &&
            (u8)fn_80105BC0(opts, 0x9) == 0) {
            return 0;
        }
    }
    if (slot == 0) {
        goto none;
    }
    head = *(void**)slot;
    if (head == 0) {
        goto none;
    }
    entry = (head != 0) ? *(void**)head : 0;
    if (entry != 0) {
        return (u8*)entry + 0x4;
    }
    return 0;
none:
    return 0;
}

extern "C" void* fn_800CB37C(void* scene) {
    void* head;
    void* entry;

    if (lbl_80367878 != 0) {
        u8* alt = ((BattlePreviewSetup*)lbl_8036787C)->fighters[0].weaponModel;
        void* res = alt;
        if (*(s8*)alt == 0) {
            res = 0;
        }
        return res;
    }
    if ((*(unsigned long long*)fn_8001CB64((u8*)&lbl_80330EAC.sides[0].activeSlot) &
         0x200ULL) != 0) {
        if ((u8)fn_80105BC0(lbl_80330EAC.sides[0].unit.skillFlags, SKILL_ANIMALIZE) != 0 &&
            (u8)fn_80105BC0(lbl_80330EAC.sides[0].unit.skillFlags, SKILL_LYCANTHROPE) == 0) {
            return 0;
        }
    }
    if ((u8*)&lbl_80330EAC.sides[0].activeSlot == 0) {
        goto none;
    }
    head = lbl_80330EAC.sides[0].activeSlot.item;
    if (head == 0) {
        goto none;
    }
    entry = (head != 0) ? *(void**)head : 0;
    if (entry != 0) {
        return (u8*)entry + 0x4;
    }
    return 0;
none:
    return 0;
}

extern "C" void fn_800CB484(void* out, void* combatant) {
    u8 text[12];
    u8 slotC[4];
    u8 slotB[4];
    u8 slotA[4];
    void* entry;

    if (lbl_80367878 != 0) {
        fn_800C9ABC(out, ((BattlePreviewSetup*)lbl_8036787C)->fighters[2].animSet, slotC);
        return;
    }
    entry = (void*)lbl_80330EAC.sides[2].unit.job;
    if (entry == 0) {
        fn_800C9ABC(out, (u8*)"", slotB);
        return;
    }
    fn_800C9ABC(text, *(void**)entry, slotA);
    fn_800CB65C(out, (u8*)combatant, text, (u8*)combatant + 0x38, (u8*)combatant + 0x5c);
    fn_800C9A60(text, -1);
}

extern "C" void fn_800CB538(void* out, void* combatant) {
    u8 text[12];
    u8 slotB[4];
    u8 slotA[4];

    if (lbl_80367878 != 0) {
        fn_800C9ABC(out, ((BattlePreviewSetup*)lbl_8036787C)->fighters[1].animSet, slotB);
        return;
    }
    fn_800C9ABC(text, *(void**)lbl_80330EAC.sides[1].unit.job, slotA);
    fn_800CB65C(out, (u8*)combatant, text, (u8*)combatant + 0x2c, (u8*)combatant + 0x50);
    fn_800C9A60(text, -1);
}

extern "C" void fn_800CB5CC(void* out, void* combatant) {
    u8 text[12];
    u8 slotB[4];
    u8 slotA[4];

    if (lbl_80367878 != 0) {
        fn_800C9ABC(out, (void*)lbl_8036787C, slotB);
        return;
    }
    fn_800C9ABC(text, *(void**)lbl_80330EAC.sides[0].unit.job, slotA);
    fn_800CB65C(out, (u8*)combatant, text, (u8*)combatant + 0x20, (u8*)combatant + 0x44);
    fn_800C9A60(text, -1);
}

#pragma opt_common_subs off
#pragma dont_inline off

struct CaptionMapEntry {
    u8 key[0xc];
    u8 text[12];
};

static inline void* jobListEntryText(void* map, void* key) {
    return ((CaptionMapEntry*)fn_800D59CC((StringMapTree*)map, *(const MslString*)key))->text;
}

extern "C" void fn_800CB65C(void* out, u8* combatant, void* classId, void* personId, void* animKey) {
    u8 found[12];
    u8 key[12];
    u8 named[12];
    u8 joined[12];

    ((StrRec*)found)->cap = 0;
    ((StrRec*)key)->cap = 0;
    ((StrRec*)found)->len = 0;
    ((StrRec*)found)->data = 0;
    ((StrRec*)found)->cap = 0;
    ((StrRec*)key)->len = 0;
    ((StrRec*)key)->data = 0;
    ((StrRec*)key)->cap = 0;
    fn_800C9758(key, *(const GameString*)(jobListEntryText(combatant + 0x1e0, animKey)), 0, -1);
    if (strCompareC((u32*)(key), (const u8*)((u8*)"")) != 0) {
        fn_800C9B6C(out, key);
        fn_800C9A60(key, -1);
        fn_800C9A60(found, -1);
        return;
    }
    fn_800CB90C(named, classId, (char*)((u8*)"+"));
    fn_800CB8A4(joined, named, personId);
    fn_800C9758(found, *(const GameString*)joined, 0, -1);
    fn_800C9A60(joined, -1);
    fn_800C9A60(named, -1);
    fn_800C9758(key, *(const GameString*)(jobListEntryText(combatant + 0x1e0, found)), 0, -1);
    if (strCompareC((u32*)(key), (const u8*)((u8*)"")) != 0) {
        fn_800C9B6C(out, key);
        fn_800C9A60(key, -1);
        fn_800C9A60(found, -1);
        return;
    }
    fn_800C9758(key, *(const GameString*)(jobListEntryText(combatant + 0x1e0, classId)), 0, -1);
    if (strCompareC((u32*)(key), (const u8*)((u8*)"")) == 0) {
        ConsoleSetVisible(0);
    }
    fn_800C9B6C(out, key);
    fn_800C9A60(key, -1);
    fn_800C9A60(found, -1);
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800CB8A4(void* out, void* first, void* second) {
    u8 buf[0xc];
    fn_800C9B6C(buf, first);
    fn_800C9B6C(out, fn_800C99A0(buf, *(const GameString*)second, 0, -1));
    fn_800C9A60(buf, -1);
}

extern "C" void fn_800CB90C(void* out, void* first, char* suffix) {
    u8 buf[0xc];
    fn_800C9B6C(buf, first);
    fn_800C9B6C(out, fn_800C992C(buf, suffix, strlen(suffix)));
    fn_800C9A60(buf, -1);
}

#pragma opt_common_subs off
extern "C" void fn_800CB978(void* scene) {
    BattleSceneBlock* self = (BattleSceneBlock*)scene;
    char* text;
    void* other;

    text = *(char**)(void*)lbl_80330EAC.sides[0].unit.person;
    fn_800C96F8(self->personFirst, text, strlen(text));
    text = *(char**)(void*)lbl_80330EAC.sides[1].unit.person;
    fn_800C96F8(self->personSecond, text, strlen(text));
    text = fn_80050AB8((void*)&lbl_80330EAC);
    fn_800C96F8(self->animKeyFirst, text, strlen(text));
    text = fn_80050AB8((u8*)&lbl_80330EAC.sides[1].unit);
    fn_800C96F8(self->animKeySecond, text, strlen(text));

    other = (u8*)&lbl_80330EAC.sides[2].unit;
    if (((BattleUnit*)other)->real != 0) {
        text = *(char**)(void*)lbl_80330EAC.sides[2].unit.person;
        fn_800C96F8(self->personThird, text, strlen(text));
        text = fn_80050AB8(other);
        fn_800C96F8(self->animKeyThird, text, strlen(text));
    } else {
        fn_800C96F8(self->personThird, (u8*)"",
                    strlen((char*)((u8*)"")));
        fn_800C96F8(self->animKeyThird, (u8*)"",
                    strlen((char*)((u8*)"")));
    }
}
#pragma opt_common_subs reset

#pragma push
#pragma dont_inline off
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
    explicit GameString(const u8* text, const StrAllocator& alloc = StrAllocator()) {
        fn_800C9ABC(this, (void*)text, (void*)&alloc);
    }
    GameString(const u8* text, StrRec* rec) { fn_800CBF24(this, (void*)text, rec); }
    GameString(const GameString& a, const u8* tail) { fn_800CB90C(this, (void*)&a, (char*)tail); }
    GameString(StrRec* a, const u8* tail) { fn_800CB90C(this, a, (char*)tail); }
    GameString(const GameString& a, StrRec* b) { fn_800CB8A4(this, (void*)&a, b); }
    GameString(const GameString& a, const GameString& b) { fn_800CB8A4(this, (void*)&a, (void*)&b); }
    GameString(const GameString& a, void* b) { fn_800CB8A4(this, (void*)&a, b); }
    ~GameString() { fn_800C9A60(this, -1); }
    static void operator delete(void* block) { gameFree(block); }
};
#pragma pop

#pragma opt_common_subs reset

#pragma dont_inline off

static inline void entryAnnounce(u8* self, StrRec* folder, GameString& want, u8* tbl) {
    void* opened;
    GameString entry;
    fn_800C96F8(entry.raw, tbl + BY_VERSION(0x1d4, 0x1c7), strlen((char*)(tbl + BY_VERSION(0x1d4, 0x1c7))));
    if (fn_800C9400(folder, 0, folder->len, tbl + BY_VERSION(0x1bd, 0x1b0), strlen((char*)(tbl + BY_VERSION(0x1bd, 0x1b0)))) != 0) {
        fn_800C99A0(entry.raw, GameString(folder, (u8*)"/"), 0, -1);
    }
    fn_800C99A0(entry.raw, want, 0, -1);
    fn_800C992C(entry.raw, tbl + BY_VERSION(0x1de, 0x1d1), strlen((char*)(tbl + BY_VERSION(0x1de, 0x1d1))));
    fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)entry.raw);
    opened = ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst(tbl + BY_VERSION(0x1ec, 0x1df), fn_800C93EC(want.raw));
    if (opened != 0) {
        fn_801CA1DC((CameraDebugWindowFields*)(*(void**)&lbl_803682B8), opened);
    }
}

#pragma push
#pragma force_active off
extern "C" u8* battleUnitNameLabel(s32 side) {
    u8* label;
    if (lbl_80367878 != 0) {
        label = (u8*)"ユニット名";
    } else {
        label = (u8*)fn_800A8A88(*(void**)&lbl_80330EAC.sides[side].unit.person);
    }
    return label;
}
#pragma pop

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_800CBAF8(void* scene, StrRec* name, void* weapon) {
    u8* self = (u8*)scene;
    u8* tbl;
    StrRec* cur;
    bool same;
    char* who;
    void* file;
    s32 i;
    s32 n;
    GameString want;
    GameString lang;
    StrAllocator pathSlot, indexSlot;

    if (weapon != 0) {
        who = (char*)fn_801992F8(weapon);
        fn_800C96F8(lang.raw, who, strlen(who));
    } else {
        fn_800C96F8(lang.raw, (u8*)"no",
                    strlen((char*)((u8*)"no")));
    }
    {
        GameString stem((u8*)"xcam/", name);
        GameString dir(stem, (u8*)"/");
        GameString joined(dir, name);
        GameString tagged(joined, (u8*)"_");
        GameString withLang(tagged, lang);
        GameString full(withLang, (u8*)".dbx");
        fn_800C9758(want.raw, full, 0, -1);
    }
    cur = (StrRec*)(((BattleSceneBlock*)self)->cameraFile);
    same = false;
    if (*(u32*)want.raw == cur->len) {
        if (fn_800C9400(want.raw, 0, *(u32*)want.raw, cur->data, cur->len) == 0) {
            same = true;
        }
    }
    if (same) {
        return;
    }
    fn_800C9758(((BattleSceneBlock*)self)->cameraFile, want, 0, -1);
    if ((u16)fn_8005C144(fn_800C93EC(want.raw)) == 0x8000) {
        return;
    }
    (file = gameAlloc(0x60)) &&
        (file = fn_800C91EC(file, want, GameString((u8*)"TEXT", pathSlot)));
    fn_800C8F70(file, 0);
    n = fn_800C8DCC(file, GameString((u8*)"num", indexSlot)).w[0];
    tbl = (u8*)"-";
    for (i = 0; i < n; i++) {
        fn_800C8EFC(file);
        const TableReaderValue& rec = fn_800C8D58(file);
        s32 len = strlen((char*)&rec);
        fn_800C96F8(want.raw, (char*)&rec, len);
        entryAnnounce(self, name, want, tbl);
    }
    fn_800C9120(file, 1);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_common_subs on
#pragma opt_loop_invariants on
#pragma dont_inline on
extern "C" void fn_800CBF24(void* out, void* prefix, void* second) {
    u8 buf[0xc];
    u8 slot[4];
    fn_800C9ABC(buf, prefix, slot);
    fn_800C9B6C(out, fn_800C99A0(buf, *(const GameString*)second, 0, -1));
    fn_800C9A60(buf, -1);
}
#pragma push
#pragma pop

#pragma opt_common_subs off
#pragma auto_inline off
#pragma dont_inline off
extern "C" void fn_800CBF90(void* scene, void* name, void* directory) {
    u8 path[12];
    u8 folder[12];
    void* loaded;

    ((StrRec*)path)->cap = 0;
    ((StrRec*)path)->len = 0;
    ((StrRec*)path)->data = 0;
    ((StrRec*)path)->cap = 0;
    fn_800C96F8(path, (u8*)"xcam/",
                strlen((char*)((u8*)"xcam/")));
    if (strCompareC((u32*)(directory), (const u8*)((u8*)"")) != 0) {
        fn_800CB90C(folder, directory, (char*)((u8*)"/"));
        fn_800C99A0(path, *(const GameString*)folder, 0, -1);
        fn_800C9A60(folder, -1);
    }
    fn_800C99A0(path, *(const GameString*)name, 0, -1);
    fn_800C992C(path, (u8*)".dbx",
                strlen((char*)((u8*)".dbx")));
    fn_800E8154(((BattleSceneBlock*)scene)->layout, *(const GameString*)path);
    loaded = ((SceneRowPane*)((BattleSceneBlock*)scene)->layout)
                 ->findFirst((u8*)"CameraAnime", fn_800C93EC(name));
    if (loaded != 0) {
        fn_801CA1DC((CameraDebugWindowFields*)lbl_803682B8, loaded);
    }
    fn_800C9A60(path, -1);
}
#pragma auto_inline reset
#pragma opt_common_subs reset

#pragma opt_common_subs reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off
extern "C" void fn_800CC10C(void* scene, void* resName) {
    void* table;
    u8* self = (u8*)scene;
    Opts32 arg;
    Opts32 opts;
    u8 line[32];
    u8 key[12];
    u8 value[12];
    u8 sep[12];
    u8 src[12];
    u8 tag[12];
    u8 entry[12];
    u8 part[12];
    u8 joined[12];
    u8 rest[12];
    u8 s0[4];
    u8 s1[4];
    u8 s2[4];
    s32 haveSrc;
    u8* text;
    s32 haveSep;

    haveSep = 0;
    haveSrc = 0;
    table = gameAlloc(0x60);
    if (table != 0) {
        fn_800C9ABC(sep, (u8*)"TEXT", s0);
        haveSep = 1;
        fn_800C9ABC(src, resName, s1);
        haveSrc = 1;
        table = fn_800C91EC(table, *(const GameString*)src, *(const GameString*)sep);
    }
    if ((s8)haveSrc != 0) {
        fn_800C9A60(src, -1);
    }
    if ((s8)haveSep != 0) {
        fn_800C9A60(sep, -1);
    }

    ((StrRec*)key)->cap = 0;
    ((StrRec*)value)->cap = 0;
    ((StrRec*)key)->len = 0;
    ((StrRec*)key)->data = 0;
    ((StrRec*)key)->cap = 0;
    ((StrRec*)value)->len = 0;
    ((StrRec*)value)->data = 0;
    ((StrRec*)value)->cap = 0;

    fn_800C9ABC(tag, (u8*)"class", s2);
    strncpy(&opts, (u8*)"JobList", 0x20);
    arg = opts;
    fn_800C908C(table, tag, &arg);
    fn_800C9A60(tag, -1);

    text = line;
    while ((u8)fn_800C8EFC(table) != 0) {
        u32 at;
        fn_800C8CB4(entry, table);
        fn_800C9758(key, *(const GameString*)entry, 0, -1);
        fn_800C9A60(entry, -1);
        tableRowReadInto(line, table);
        fn_800C96F8(value, text, strlen((char*)text));
        at = fn_800D5948(value, (s8*)((u8*)"="), 0,
                         strlen((char*)((u8*)"=")));
        if (at != 0xffffffff) {
            fn_800D5D04(part, value, 0, at);
            fn_800CBF24(joined, (u8*)"+", part);
            fn_800C99A0(key, *(const GameString*)joined, 0, -1);
            fn_800C9A60(joined, -1);
            fn_800C9A60(part, -1);
            fn_800D5D04(rest, value, at + 1, 4);
            fn_800C9758(value, *(const GameString*)rest, 0, -1);
            fn_800C9A60(rest, -1);
        }
        u8* slot = (u8*)fn_800D59CC((StringMapTree*)&((BattleSceneBlock*)self)->captionMapHead, *(const MslString*)key) + 0xc;
        fn_800C9758(slot, *(const GameString*)value, 0, -1);
    }
    fn_800C9120(table, 1);
    fn_800C9A60(value, -1);
    fn_800C9A60(key, -1);
}
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

struct TitleAlloc {
    TitleAlloc() {}
};
struct TitleName {

    void operator delete(void* block) { gameFree(block); }
    u8 text[12];
    TitleName(const u8* s, const TitleAlloc& a = TitleAlloc()) {
        fn_800C9ABC(text, (void*)s, (void*)&a);
    }
    ~TitleName() { fn_800C9A60(text, -1); }
};
static inline void* titleNameOf(const TitleName& t) { return (void*)&t; }

#pragma push
#pragma force_active off
extern "C" void battleEffectsPreload(u8* self) {
    fn_800555EC((u8*)"EID_K_ATTACK", 8);
    fn_800555EC((u8*)"EID_GAUGE", 8);
    if (((BattleSceneBlock*)self)->stage != 0) {
        switch (fn_80165B0C(((BattleSceneBlock*)self)->stage)) {
        case 1:
            fn_800558D8((u8*)"EID_CLOUDOFDUST");
            fn_800558D8((u8*)"EID_CLOUDOFDUST2");
            fn_800558D8((u8*)"EID_CLOUDOFDUST3");
            fn_800558D8((u8*)"EID_CLOUDOFDUST4");
            fn_800558D8((u8*)"EID_CLOUDOFDUST5");
            break;
        case 2:
            fn_800558D8((u8*)"EID_WATERSPLASH2");
            fn_800558D8((u8*)"EID_WATERSPLASH3");
            fn_800558D8((u8*)"EID_WATERSPLASH4");
            fn_800558D8((u8*)"EID_WATERSPLASH5");
            fn_800558D8((u8*)"EID_WATERSPLASH6");
            break;
        case 3:
            fn_800558D8((u8*)"EID_CLOUDOFSNOW");
            fn_800558D8((u8*)"EID_CLOUDOFSNOW2");
            fn_800558D8((u8*)"EID_CLOUDOFSNOW3");
            fn_800558D8((u8*)"EID_CLOUDOFSNOW4");
            fn_800558D8((u8*)"EID_CLOUDOFSNOW5");
            break;
        }
    }
}
#pragma pop

#pragma opt_common_subs off
extern "C" void fn_800CC3D8(BattleSceneBlock* self, s32 skyIndex) {
    u8 name[12];
    u8 path[12];
    u8 spare[12];
    char* caption;
    void* model;
    void* actor;
    void* cam;

    ((StrRec*)name)->cap = 0;
    ((StrRec*)path)->cap = 0;
    ((StrRec*)spare)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;
    ((StrRec*)path)->len = 0;
    ((StrRec*)path)->data = 0;
    ((StrRec*)path)->cap = 0;
    ((StrRec*)spare)->len = 0;
    ((StrRec*)spare)->data = 0;
    ((StrRec*)spare)->cap = 0;

    if (self->stage != 0 && fn_80165B14(self->stage) != 0) {
        fn_800C9A60(spare, -1);
        fn_800C9A60(path, -1);
        fn_800C9A60(name, -1);
        return;
    }
    if (lbl_80367878 != 0) {
        fn_800C9758(name, *(const GameString*)(self->skyNames + skyIndex * 0xc), 0, -1);
    } else {
        caption = lbl_80330EAC.caption;
        fn_800C96F8(name, caption, strlen(caption));
    }
    ((SceneRowPane*)self->layout)->detachMatching((u8*)"Actor",
                                           (u8*)"sky0");
    ((SceneRowPane*)self->layout)->detachMatching((u8*)"Model",
                                           (u8*)"sky");
    fn_800C96F8(path, (u8*)"zbg/",
                strlen((char*)((u8*)"zbg/")));
    fn_800C99A0(path, *(const GameString*)name, 0, -1);
    fn_800C992C(path, (u8*)"/",
                strlen((char*)((u8*)"/")));
    fn_800C99A0(path, *(const GameString*)name, 0, -1);

    model = ((model = gameAlloc(0x78)) != 0 &&
                 (model = fn_800DE4F0(model, self->layout,
                                          titleNameOf(TitleName((u8*)"sky")),
                                          path)),
             model);
    fn_800DDAE0(model, titleNameOf(TitleName((u8*)"anime")), path);
    ((SceneRowPane*)self->layout)->append(model);

    actor = ((actor = gameAlloc(0x118)) != 0 &&
                 (actor = fn_800E6418(
                      actor, self->layout,
                      titleNameOf(TitleName((u8*)"Actor")),
                      titleNameOf(TitleName((u8*)"sky0")),
                      titleNameOf(TitleName((u8*)"sky")),
                      titleNameOf(TitleName((u8*)"default")))),
             actor);
    cam = (void*)lbl_80368278;
    ((SceneActor*)actor)->setScale(((BattleAnimSettings*)cam)->skyScale[0], ((BattleAnimSettings*)cam)->skyScale[1],
                                ((BattleAnimSettings*)cam)->skyScale[2]);
    fn_800E574C(actor, (u8*)"anime", 1, 0, ((BattleAnimSettings*)lbl_80368278)->skyAnimSpd, 0, (void*)0xa);
    fn_800E4E3C(actor);
    fn_800E4B64(actor);
    ((SceneRowPane*)self->layout)->append(actor);
    cam = fn_80040844();
    if (cam != 0) {
        ((SceneryRootNode*)cam)->model = fn_800E56BC(actor);
    }
    fn_800C9A60(spare, -1);
    fn_800C9A60(path, -1);
    fn_800C9A60(name, -1);
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
#pragma force_active on
#pragma auto_inline off
extern "C" void fn_800CC7E4(void* scene, void* name) {
    BattleSceneBlock* self = (BattleSceneBlock*)scene;
    StrAllocator slot;
    void* page;
    GameString path;
    GameString full;

    ((SceneRowPane*)self->layout)
        ->detachMatching((u8*)"BattleTerrain", (u8*)"bg");

    fn_800C96F8(path.raw, (u8*)"zbg/",
                strlen((char*)((u8*)"zbg/")));
    fn_800C99A0(path.raw, *(const GameString*)name, 0, -1);
    fn_800C992C(path.raw, (u8*)"/",
                strlen((char*)((u8*)"/")));
    fn_800C9758(full.raw, GameString(path, (u8*)"bf.cmp"), 0, -1);

    if ((u16)fn_8005C144(fn_800C93EC(full.raw)) == 0x8000) {
        ((BattleSceneBlock*)self)->stage = 0;
        ConsoleSetVisible(0);
        return;
    }

    self->stage =
        ((page = gameAlloc(0x54)) &&
             (page = __ct__12LayoutScreenFPvPvPv(page, self->layout,
                                          GameString((u8*)"bg", slot), path.raw)),
         page);
    ((SceneRowPane*)self->layout)->append(self->stage);
}
#pragma auto_inline reset
#pragma force_active reset
#pragma opt_common_subs reset

#pragma opt_common_subs reset

extern "C" void fn_800CC9D8(void* scene, void* srcNamePtr) {
    void* split;
    u8* self = (u8*)scene;
    u8* srcName = (u8*)srcNamePtr;
    Opts32 arg;
    Opts32 opts;
    u8 line[32];
    u8 field[12];
    u8 sep[12];
    u8 src[12];
    u8 name[12];
    u8 s0[4];
    u8 s1[4];
    u8 s2[4];
    u8* text;
    s32 haveSep;
    s32 haveSrc;

    haveSep = 0;
    haveSrc = 0;
    split = gameAlloc(0x60);
    if (split != 0) {
        fn_800C9ABC(sep, (u8*)"TEXT", s0);
        haveSep = 1;
        fn_800C9ABC(src, srcName, s1);
        haveSrc = 1;
        split = fn_800C91EC(split, *(const GameString*)src, *(const GameString*)sep);
    }
    if ((s8)haveSrc != 0) {
        fn_800C9A60(src, -1);
    }
    if ((s8)haveSep != 0) {
        fn_800C9A60(sep, -1);
    }

    ((StrRec*)field)->cap = 0;
    ((StrRec*)field)->len = 0;
    ((StrRec*)field)->data = 0;
    ((StrRec*)field)->cap = 0;
    fn_800C9ABC(name, (u8*)"class", s2);
    strncpy(&opts, (u8*)"SkillList", 0x20);
    arg = opts;
    fn_800C908C(split, name, &arg);
    fn_800C9A60(name, -1);

    text = line;
    while ((u8)fn_800C8EFC(split) != 0) {
        tableRowReadInto(line, split);
        fn_800C96F8(field, text, strlen((char*)text));
        fn_800CA18C((u32*)(self + 0x1bc), (StrRec*)(((BattleSceneBlock*)self)->effectNames + ((BattleSceneBlock*)self)->effectNameCount * 0xc), 1, (StrRec*)(field));
    }
    fn_800C9120(split, 1);
    fn_800C9A60(field, -1);
}

#pragma opt_common_subs off
extern "C" void fn_800CCB9C(void* scene, void* namePtr) {
    void* table;
    u8* self = (u8*)scene;
    u8* name = (u8*)namePtr;
    Opts32 argA;
    Opts32 optsA;
    u8 lineA[32];
    Opts32 argB;
    Opts32 optsB;
    u8 lineB[32];
    u8 key[12];
    u8 value[12];
    u8 sep[12];
    u8 src[12];
    u8 tagA[12];
    u8 entryA[12];
    u8 tagB[12];
    u8 entryB[12];
    u8 s0[4];
    u8 s1[4];
    u8 s2[4];
    u8 s3[4];
    u8* text;
    s32 haveSep;
    s32 haveSrc;

    haveSep = 0;
    haveSrc = 0;
    table = gameAlloc(0x60);
    if (table != 0) {
        fn_800C9ABC(sep, (u8*)"TEXT", s0);
        haveSep = 1;
        fn_800C9ABC(src, name, s1);
        haveSrc = 1;
        table = fn_800C91EC(table, *(const GameString*)src, *(const GameString*)sep);
    }
    if ((s8)haveSrc != 0) {
        fn_800C9A60(src, -1);
    }
    if ((s8)haveSep != 0) {
        fn_800C9A60(sep, -1);
    }

    ((StrRec*)key)->cap = 0;
    ((StrRec*)value)->cap = 0;
    ((StrRec*)key)->len = 0;
    ((StrRec*)key)->data = 0;
    ((StrRec*)key)->cap = 0;
    ((StrRec*)value)->len = 0;
    ((StrRec*)value)->data = 0;
    ((StrRec*)value)->cap = 0;

    fn_800C9ABC(tagA, (u8*)"class", s2);
    strncpy(&optsA, (u8*)"TerrainList", 0x20);
    argA = optsA;
    fn_800C908C(table, tagA, &argA);
    fn_800C9A60(tagA, -1);
    text = lineA;
    while ((u8)fn_800C8EFC(table) != 0) {
        fn_800C8CB4(entryA, table);
        fn_800C9758(key, *(const GameString*)entryA, 0, -1);
        fn_800C9A60(entryA, -1);
        tableRowReadInto(lineA, table);
        fn_800C96F8(value, text, strlen((char*)text));
        fn_800CA18C((u32*)(self + 0x1c8), (StrRec*)(((BattleSceneBlock*)self)->terrainNames + ((BattleSceneBlock*)self)->terrainNameCount * 0xc), 1, (StrRec*)value);
    }

    fn_800C9ABC(tagB, (u8*)"class", s3);
    strncpy(&optsB, (u8*)"SkyList", 0x20);
    argB = optsB;
    fn_800C908C(table, tagB, &argB);
    fn_800C9A60(tagB, -1);
    text = lineB;
    while ((u8)fn_800C8EFC(table) != 0) {
        fn_800C8CB4(entryB, table);
        fn_800C9758(key, *(const GameString*)entryB, 0, -1);
        fn_800C9A60(entryB, -1);
        tableRowReadInto(lineB, table);
        fn_800C96F8(value, text, strlen((char*)text));
        fn_800CA18C((u32*)(self + 0x1d4), (StrRec*)(((BattleSceneBlock*)self)->skyNames + ((BattleSceneBlock*)self)->skyNameCount * 0xc), 1, (StrRec*)value);
    }
    fn_800C9120(table, 1);
    fn_800C9A60(value, -1);
    fn_800C9A60(key, -1);
}
#pragma opt_common_subs reset

static inline void* archiveOpenOrReport(u8* path) {
    if ((u16)fn_8005C144(fn_800C93EC(path)) != 0x8000) {
        void* bank = fn_8005C82C(fn_800C93EC(path), 8);
        fn_800C9A60(path, -1);
        return bank;
    }
    ConsolePrintf((u8*)"ファイルがない！！ %s\n", fn_800C93EC(path));
    fn_800C9A60(path, -1);
    return 0;
}

#pragma opt_common_subs off

extern "C" void* fn_800CCEBC(u8* self, void* modelName, void* label, void* itemSlot) {
    u8 name[12];
    u8 t30[12];
    u8 t3c[12];
    u8 t48[12];
    u8 t54[12];
    u8 t60[12];
    u8 t6c[12];
    u8 t78[12];
    u8 t84[12];
    u8 t90[12];
    u8 t9c[12];
    u8 ta8[12];
    u8 tb4[12];
    u8 tc0[12];
    u8 tcc[12];
    u8 td8[12];
    u8 te4[12];
    u8 sl0[4];
    u8 sl1[4];
    u8 sl2[4];
    u8 sl3[4];
    u8 sl4[4];

    ((StrRec*)name)->cap = 0;
    ((StrRec*)name)->len = 0;
    ((StrRec*)name)->data = 0;
    ((StrRec*)name)->cap = 0;
    if (modelName == 0) {
        fn_800C9A60(name, -1);
        return 0;
    }
    fn_800C96F8(name, (u8*)"xwp/",
                strlen((char*)((u8*)"xwp/")));
    fn_800C9ABC(t30, modelName, sl0);
    fn_800C99A0(name, *(const GameString*)t30, 0, -1);
    fn_800C9A60(t30, -1);
    fn_800C992C(name, (u8*)".dbx",
                strlen((char*)((u8*)".dbx")));
    if ((u16)fn_8005C144(fn_800C93EC(name)) == 0x8000) {
        ConsolePrintf((u8*)"対象武器が無いので素手に設定します %s\n", fn_800C93EC(name));
        fn_800C9A60(name, -1);
        return 0;
    }
    fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)name);
    void* obj = ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Weapon", modelName);
    fn_800C9ABC(t3c, label, sl1);
    fn_800DF67C(obj, t3c);
    fn_800C9A60(t3c, -1);
    fn_801985F8(obj, ((BattleSceneBlock*)self)->multiHitCount);
    fn_801985F0(obj, itemSlot);
    if (self[0x186] != 0) {
        fn_800E4E5C(obj);
    }
    fn_800E4D24(obj);
    fn_800E4BA4(obj, 0xff);
    fn_800E4B84(obj);
    fn_800E4B44(obj);
    if (fn_80199310(obj) == 4) {
        if (((BattleSceneBlock*)self)->residentG == 0) {
            fn_800C9ABC(t48, (u8*)"magic", sl2);
            ((StrRec*)tb4)->cap = 0;
            ((StrRec*)tb4)->len = 0;
            ((StrRec*)tb4)->data = 0;
            ((StrRec*)tb4)->cap = 0;
            fn_800CBF24(ta8, (u8*)"xcam/", t48);
            fn_800CB90C(t9c, ta8, (char*)((u8*)"/cam.cmp"));
            fn_800C9758(tb4, *(const GameString*)t9c, 0, -1);
            fn_800C9A60(t9c, -1);
            fn_800C9A60(ta8, -1);
            ((BattleSceneBlock*)self)->residentG = archiveOpenOrReport(tb4);
            fn_800C9A60(t48, -1);
        }
        fn_80199318(t54, obj);
        fn_800CB90C(t60, t54, (char*)((u8*)"_at0"));
        fn_800C9ABC(t6c, (u8*)"magic", sl3);
        ((StrRec*)tcc)->cap = 0;
        ((StrRec*)tcc)->len = 0;
        ((StrRec*)tcc)->data = 0;
        ((StrRec*)tcc)->cap = 0;
        fn_800C96F8(tcc, (u8*)"xcam/",
                    strlen((char*)((u8*)"xcam/")));
        if (strCompareC((u32*)(t6c), (const u8*)((u8*)"")) != 0) {
            fn_800CB90C(tc0, t6c, (char*)((u8*)"/"));
            fn_800C99A0(tcc, *(const GameString*)tc0, 0, -1);
            fn_800C9A60(tc0, -1);
        }
        fn_800C99A0(tcc, *(const GameString*)t60, 0, -1);
        fn_800C992C(tcc, (u8*)".dbx",
                    strlen((char*)((u8*)".dbx")));
        fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)tcc);
        {
            void* camera = ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"CameraAnime", fn_800C93EC(t60));

            if (camera != 0) {
                fn_801CA1DC((CameraDebugWindowFields*)lbl_803682B8, camera);
            }
        }
        fn_800C9A60(tcc, -1);
        fn_800C9A60(t6c, -1);
        fn_800C9A60(t60, -1);
        fn_800C9A60(t54, -1);
        fn_80199318(t78, obj);
        fn_800CB90C(t84, t78, (char*)((u8*)"_at1"));
        fn_800C9ABC(t90, (u8*)"magic", sl4);
        ((StrRec*)te4)->cap = 0;
        ((StrRec*)te4)->len = 0;
        ((StrRec*)te4)->data = 0;
        ((StrRec*)te4)->cap = 0;
        fn_800C96F8(te4, (u8*)"xcam/",
                    strlen((char*)((u8*)"xcam/")));
        if (strCompareC((u32*)(t90), (const u8*)((u8*)"")) != 0) {
            fn_800CB90C(td8, t90, (char*)((u8*)"/"));
            fn_800C99A0(te4, *(const GameString*)td8, 0, -1);
            fn_800C9A60(td8, -1);
        }
        fn_800C99A0(te4, *(const GameString*)t84, 0, -1);
        fn_800C992C(te4, (u8*)".dbx",
                    strlen((char*)((u8*)".dbx")));
        fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)te4);
        {
            void* camera = ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"CameraAnime", fn_800C93EC(t84));

            if (camera != 0) {
                fn_801CA1DC((CameraDebugWindowFields*)lbl_803682B8, camera);
            }
        }
        fn_800C9A60(te4, -1);
        fn_800C9A60(t90, -1);
        fn_800C9A60(t84, -1);
        fn_800C9A60(t78, -1);
    }
    if (itemSlot != 0 && fn_800E56BC(obj) != 0) {
        fn_8008CDE0((void*)fn_800E56BC(obj), itemSlot);
    }
    fn_800C9A60(name, -1);
    return obj;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" s32 fn_800CD53C(void* scene) {
    void* obj = ((BattleSceneBlock*)scene)->layout;
    void* r = ((SceneRowPane*)obj)->findLast((u8*)"Effect", (u8*)"eff");
    if (r != 0)
        return fn_801519C0(r);
    return 0;
}

extern "C" s32 fn_800CD590(void* scene) {
    void* obj = ((BattleSceneBlock*)scene)->layout;
    void* r = ((SceneRowPane*)obj)->findLast((u8*)"Effect", (u8*)"eff");
    if (r != 0)
        return fn_801517C0(r);
    return 0;
}

extern "C" void fn_800CD5E4(void* scene) {
    void* obj = ((BattleSceneBlock*)scene)->layout;
    void* r = ((SceneRowPane*)obj)->findFirst((u8*)"Effect", (u8*)"eff");
    if (r != 0)
        fn_801517C8(r);
}

extern "C" s32 fn_800CD630(void* scene) {
    void* obj = ((BattleSceneBlock*)scene)->layout;
    return (s32)((u32)__cntlzw((u32)((SceneRowPane*)obj)->findFirst((u8*)"Effect", (u8*)"eff")) >> 5);
}

struct EffectVec {
    f32 x;
    f32 y;
    f32 z;

    EffectVec(f32 v) {
        z = v;
        y = v;
        x = v;
    }
};

#pragma dont_inline off

extern "C" void fn_800CD678(void* scene, void* name) {
    void* obj;
    (obj = gameAlloc(0xc8)) &&
            (obj = fn_80151D50(obj, ((BattleSceneBlock*)scene)->layout, GameString((u8*)"eff"),
                               GameString((u8*)name), EffectVec(0.0f),
                               EffectVec(0.0f), 0)),
        ((SceneRowPane*)((BattleSceneBlock*)scene)->layout)->append(obj);
}

#pragma opt_common_subs off
extern "C" void* fn_800CD79C(void* scene, void* actorName, void* modelName, void* weapon, void* handObject, void* slot,
                             u8 flip) {
    char* who;
    s32 len;
    void* balloon;
    StrAllocator baseSlot, faceSlot, capSlot;
    GameString base((u8*)"zu/", baseSlot);
    GameString extra;
    GameString name;

    if (((BattleSceneBlock*)scene)->swapped != 0) {
        if ((u8)flip != 0) {
            flip = 0;
        } else {
            flip = 1;
        }
    }
    if (weapon != 0) {
        who = (char*)fn_801992F8(weapon);
        len = strlen(who);
        fn_800C96F8(name.raw, who, len);
    } else {
        len = strlen((char*)((u8*)"no"));
        fn_800C96F8(name.raw, (u8*)"no", len);
    }
    if (lbl_8036788C != 0) {
        len = strlen((char*)((u8*)"no"));
        fn_800C96F8(name.raw, (u8*)"no", len);
    }
    fn_800E78B0(((BattleSceneBlock*)scene)->layout, name.raw);
    fn_800E8154(((BattleSceneBlock*)scene)->layout, GameString(GameString(base, modelName), (u8*)".dbx"));
    (balloon = gameAlloc(0x1d8)) &&
        (balloon = fn_80117A94(balloon, ((BattleSceneBlock*)scene)->layout, GameString((u8*)actorName, capSlot),
                                     GameString((u8*)fn_800C93EC(modelName), faceSlot), slot, flip));
    fn_80112824(balloon, GameString(GameString(base, modelName), (u8*)"_prm.dbx"));
    fn_801167BC(balloon, weapon);
    if (handObject != 0) {
        fn_801166C4(balloon, handObject);
        fn_800DF664(handObject);
    }
    fn_8011660C(balloon, (void*)((BattleSceneBlock*)scene)->multiHitCount);
    ((SceneRowPane*)((BattleSceneBlock*)scene)->layout)->append(balloon);
    if (((BattleSceneBlock*)scene)->clearModelFlag400 != 0) {
        fn_800E4E5C(balloon);
    }
    fn_800E4D24(balloon);
    fn_800E4BA4(balloon, 0xff);
    fn_800E4B84(balloon);
    fn_800E4B44(balloon);
    return balloon;
}
#pragma opt_common_subs reset

static inline void* archiveOpenAndRelease(u32* path) {
    void* file = fn_8005C82C(fn_800C93EC(path), 8);
    fn_800C9A60(path, -1);
    return file;
}

#pragma auto_inline off
extern "C" void* fn_800CDAA0(void*, void* name) {
    u32 path[3];
    u8 stem[12];
    u8 joined[12];

    path[1] = 0;
    path[0] = 0;
    path[2] = 0;
    path[1] = 0;
    fn_800CBF24(stem, (u8*)"xcam/", name);
    fn_800CB90C(joined, stem, (char*)((u8*)"/cam.cmp"));
    fn_800C9758(path, *(const GameString*)joined, 0, -1);
    fn_800C9A60(joined, -1);
    fn_800C9A60(stem, -1);
    if ((u16)fn_8005C144(fn_800C93EC(path)) != 0x8000) {
        return archiveOpenAndRelease(path);
    }
    ConsolePrintf((u8*)"ファイルがない！！ %s\n", fn_800C93EC(path));
    fn_800C9A60(path, -1);
    return 0;
}
#pragma auto_inline reset

static inline void* archiveOpenDefaultAndRelease(u8* path, u8* base) {
    void* file = fn_8005C84C(fn_800C93EC(path));
    fn_800C9A60(base, -1);
    fn_800C9A60(path, -1);
    return file;
}

#pragma opt_common_subs off

extern "C" void* fn_800CDBA4(void*, void* archiveName, void* weapon) {
    u8 out[12];
    u8 base[12];
    u8 a1[12];
    u8 a2[12];
    u8 a3[12];
    u8 a4[12];
    u8 a5[12];
    u8 a6[12];
    u8 b1[12];
    u8 b2[12];
    u8 b3[12];
    u8 b4[12];
    u8 b5[12];
    u8 b6[12];

    ((StrRec*)out)->cap = 0;
    ((StrRec*)out)->len = 0;
    ((StrRec*)out)->data = 0;
    ((StrRec*)out)->cap = 0;
    ((StrRec*)base)->cap = 0;
    ((StrRec*)base)->len = 0;
    ((StrRec*)base)->data = 0;
    ((StrRec*)base)->cap = 0;
    if (weapon != 0) {
        char* name = (char*)fn_801992F8(weapon);
        fn_800C96F8(base, name, strlen(name));
    } else {
        fn_800C96F8(base, (u8*)"no",
                    strlen((char*)((u8*)"no")));
    }
    fn_800CBF24(a1, (u8*)"zu/", archiveName);
    fn_800CB90C(a2, a1, (char*)((u8*)"/"));
    fn_800CB8A4(a3, a2, archiveName);
    fn_800CB90C(a4, a3, (char*)((u8*)"_"));
    fn_800CB8A4(a5, a4, base);
    fn_800CB90C(a6, a5, (char*)((u8*)".cmp"));
    fn_800C9758(out, *(const GameString*)a6, 0, -1);
    fn_800C9A60(a6, -1);
    fn_800C9A60(a5, -1);
    fn_800C9A60(a4, -1);
    fn_800C9A60(a3, -1);
    fn_800C9A60(a2, -1);
    fn_800C9A60(a1, -1);
    if ((u16)fn_8005C144(fn_800C93EC(out)) != 0x8000) {
        return archiveOpenDefaultAndRelease(out, base);
    }
    fn_800CBF24(b1, (u8*)"zu/", archiveName);
    fn_800CB90C(b2, b1, (char*)((u8*)"/"));
    fn_800CB8A4(b3, b2, archiveName);
    fn_800CB90C(b4, b3, (char*)((u8*)"_"));
    fn_800CB8A4(b5, b4, base);
    fn_800CB90C(b6, b5, (char*)((u8*)".pak"));
    fn_800C9758(out, *(const GameString*)b6, 0, -1);
    fn_800C9A60(b6, -1);
    fn_800C9A60(b5, -1);
    fn_800C9A60(b4, -1);
    fn_800C9A60(b3, -1);
    fn_800C9A60(b2, -1);
    fn_800C9A60(b1, -1);
    if ((u16)fn_8005C144(fn_800C93EC(out)) != 0x8000) {
        return archiveOpenDefaultAndRelease(out, base);
    }
    fn_800C9A60(base, -1);
    fn_800C9A60(out, -1);
    return 0;
}
#pragma opt_common_subs reset

struct BattleRoundSnapshot {
      u32 a00;
      u32 a04;
      u32 a08;
      u32 a0c;
      u32 a10;
      u8  a14;
      u32 a18;
      u32 a1c;
      u32 a20;
      u32 a24;
      u32 a28;
      u32 a2c;
      u32 a30[4];
      u32 a40[4];
      u32 a50;
      u32 a54;
    BattleRoundSnapshot& operator=(const BattleRoundSnapshot& o) {
        a00 = o.a00; a04 = o.a04; a08 = o.a08; a0c = o.a0c; a10 = o.a10; a14 = o.a14;
        a18 = o.a18; a1c = o.a1c; a20 = o.a20; a24 = o.a24; a28 = o.a28; a2c = o.a2c;
        a30[0] = o.a30[0]; a30[1] = o.a30[1]; a30[2] = o.a30[2]; a30[3] = o.a30[3];
        a40[0] = o.a40[0]; a40[1] = o.a40[1]; a40[2] = o.a40[2]; a40[3] = o.a40[3];
        a50 = o.a50; a54 = o.a54;
        return *this;
    }
};

extern "C" void fn_800CDEB0(BattleSceneBlock* self) {
    u32 idx = self->replayCursor;
    BattleRoundSnapshot snap;
    s32 i;

    if (idx >= self->roundCount) {
        return;
    }
    self->replayCursor = idx + 1;
    snap = ((BattleRoundSnapshot*)self->rounds)[idx];

    self->actorA = (void*)snap.a00;
    self->actorB = (void*)snap.a04;
    self->gaugeA = (void*)snap.a08;
    self->gaugeB = (void*)snap.a0c;
    self->sideIndex = snap.a10;
    self->flip = snap.a14;
    self->animId = snap.a18;
    self->result = snap.a1c;
    self->changeB = snap.a20;
    self->changeA = snap.a24;
    self->repeated = snap.a28;
    self->followedUp = snap.a2c;
    self->itemEffectsLeft = snap.a50;
    self->skillEffectsLeft = snap.a54;
    self->itemCursor = 0;
    self->skillCursor = 0;
    for (i = 0; i < 4; i++) {
        self->itemEffects[i] = snap.a30[i];
        self->skillEffects[i] = snap.a40[i];
    }
}
#pragma dont_inline on
struct EventRecord {
    s32 head[12];
    RoundSkillLists conds;
};

#pragma opt_strength_reduction off
#pragma auto_inline off
#pragma dont_inline off
extern "C" void fn_800CDFFC(BattleSceneBlock* battleScene) {
    GameString strB;
    GameString strA;
    EventRecord rec;
    s32 i;
    s32 count;
    u8* e;

    count = battleScene->roundCount;
    fn_80232138((u8*)"\n\n");
    for (i = 0; i < count; i++) {
        e = battleScene->rounds + i * 0x58;
        rec.conds = *(RoundSkillLists*)(e + 0x30);
        s32 vTrig = ((BattleRoundRequest*)e)->turn;
        s32 vKind = ((BattleRoundRequest*)e)->anim;
        s32 vActor = ((BattleRoundRequest*)e)->outcome;
        s32 v20 = ((BattleRoundRequest*)e)->damageA;
        s32 v24 = ((BattleRoundRequest*)e)->damageB;
        if (vKind != 0xc) {
            fn_80232138((u8*)"%02d : %s  %s  %s  : 攻HP %d  / 防HP %d\n", i,
                        sEventSideNames[vTrig],
                        sEventKindNames[vKind],
                        sEventResultNames[vActor],
                        v20, v24);
            fn_80232138((u8*)"     攻撃側スキル %d [%s,%s,%s,%s] : 防御側スキル %d [%s,%s,%s,%s]\n", rec.conds.w[8],
                        sEventSkillNames[rec.conds.w[0] + 1],
                        sEventSkillNames[rec.conds.w[1] + 1],
                        sEventSkillNames[rec.conds.w[2] + 1],
                        sEventSkillNames[rec.conds.w[3] + 1], rec.conds.w[9],
                        sEventSkillNames[rec.conds.w[4] + 1],
                        sEventSkillNames[rec.conds.w[5] + 1],
                        sEventSkillNames[rec.conds.w[6] + 1],
                        sEventSkillNames[rec.conds.w[7] + 1]);
        } else {
            fn_80232138((u8*)"%02d : 終了\n", i);
        }
    }
}
#pragma opt_strength_reduction reset
#pragma auto_inline reset

#pragma opt_propagation reset
#pragma opt_loop_invariants reset

#pragma opt_loop_invariants off

#pragma opt_loop_invariants off
#pragma dont_inline on
extern "C" void fn_800CE214(BattleSceneBlock* battleScene, void* request) {
    s16* sc;
    u8* ent;
    BattleRoundCopy tmp;
    s32 mode;
    s32 kind;
    s32 n;
    s32 i;
    s32 v;
    s32 op;
    u8 ok;
    u8* q;
    u8 flag;

    mode = fn_80116580(*(void**)request);
    kind = fn_8011654C(*(void**)request);
    ok = 1;
    if (((BattleRoundRequest*)request)->anim != 0xb) {
        ((BattleRoundRequest*)request)->anim = 0;
    }
    flag = 0;
    ((BattleRoundRequest*)request)->outcome = 0;
    ((BattleRoundRequest*)request)->damageA = 0;
    ((BattleRoundRequest*)request)->damageB = 0;
    sc = ((s16*)battleScene->script);
    n = (s8)*(s16*)((u8*)sc + sc[0] * 4 + 6);
    sc[0] = sc[0] + 1;
    for (i = 0; i < n; i++) {
        sc = ((s16*)battleScene->script);
        op = *(u8*)((u8*)sc + sc[0] * 4 + 4);
        switch (op) {
        case 0x9:
            if (((BattleRoundRequest*)request)->turn == 0) {
                ((BattleRoundRequest*)request)->damageA = (s8)sc[sc[0] * 2 + 3];
            } else {
                ((BattleRoundRequest*)request)->damageB = (s8)sc[sc[0] * 2 + 3];
                if (((BattleRoundRequest*)request)->damageB == 0) {
                    fn_800558D8(NO_DAMAGE_EFFECT_ID());
                    fn_800558D8((u8*)"EID_K_SPARK_ND");
                }
            }
            break;
        case 0x15:
            if (((BattleRoundRequest*)request)->turn == 1) {
                ((BattleRoundRequest*)request)->damageA = (s8)sc[sc[0] * 2 + 3];
            } else {
                ((BattleRoundRequest*)request)->damageB = (s8)sc[sc[0] * 2 + 3];
                if (((BattleRoundRequest*)request)->damageB == 0) {
                    fn_800558D8(NO_DAMAGE_EFFECT_ID());
                    fn_800558D8((u8*)"EID_K_SPARK_ND");
                }
            }
            break;
        case 0x50:
            ((BattleRoundRequest*)request)->outcome = 0;
            break;
        case 0x51:
            ((BattleRoundRequest*)request)->anim = 1;
            ((BattleRoundRequest*)request)->outcome = 1;
            fn_800558D8((u8*)"EID_SP_ATTACK");
            break;
        case 0x52:
            ((BattleRoundRequest*)request)->outcome = 2;
            fn_800558D8(MISS_EFFECT_ID());
            break;
        case 0x53:
            ok = 0;
            break;
        }
        sc = ((s16*)battleScene->script);
        sc[0] = sc[0] + 1;
    }
    if (battleScene->roundCount > 1 && (u8)ok != 0) {
        ent = battleScene->rounds +
              (battleScene->roundCount - 1) * 0x58;
        tmp = *(BattleRoundCopy*)ent;
        if (((BattleRoundRequest*)request)->turn == (s32)tmp.w[4]) {
            ((BattleRoundRequest*)ent)->followedUp = 1;
            ((BattleRoundRequest*)request)->repeated = 1;
        }
    }
    if (fn_80116604(*(void**)request) != 0) {
        fn_80199240(fn_80116604(*(void**)request));
    }
    q = (u8*)request;
    flag = 0;
    n = ((BattleRoundRequest*)request)->skillCount;
    for (i = 0; i < n; i++) {
        v = ((BattleRoundRequest*)q)->skills[0];
        if (v >= 0 && v <= 0x13 && v != 0x7 && v != 0x9 && v != 0x5) {
            flag = 1;
        }
        q += 4;
    }
    if ((u8)flag != 0) {
        ((BattleRoundRequest*)request)->anim = 8;
    }
    if ((kind == 1 && battleScene->multiHitCount > 1) || mode == 3) {
        v = ((BattleRoundRequest*)request)->anim;
        if (v == 0) {
            ((BattleRoundRequest*)request)->anim = 2;
        } else if (v == 1) {
            ((BattleRoundRequest*)request)->anim = 3;
        } else if (v == 8) {
            ((BattleRoundRequest*)request)->anim = 4;
        }
    }
    if (mode == 4 || (kind == 2 && battleScene->multiHitCount > 1)) {
        v = ((BattleRoundRequest*)request)->anim;
        if (v == 0 || v == 2) {
            ((BattleRoundRequest*)request)->anim = 5;
        } else if (v == 1 || v == 3) {
            ((BattleRoundRequest*)request)->anim = 6;
        } else if (v == 8 || v == 4) {
            ((BattleRoundRequest*)request)->anim = 7;
        }
    }
    if (mode == 0xb) {
        v = ((BattleRoundRequest*)request)->anim;
        if (v == 0 || v == 2) {
            ((BattleRoundRequest*)request)->anim = 9;
        } else if (v == 1 || v == 3) {
            ((BattleRoundRequest*)request)->anim = 0xa;
        }
    }
    sc = ((s16*)battleScene->script);
    op = *(u8*)((u8*)sc + sc[0] * 4 + 4);
    if (op == 0xb || op == 0x17) {
        ((BattleRoundRequest*)request)->outcome = 3;
        fn_800558D8((u8*)"EID_K_DEATH");
        if (op == 0xb) {
            battleScene->immortal = battleScene->firstImmortal;
        } else {
            battleScene->immortal = battleScene->secondImmortal;
        }
        sc = ((s16*)battleScene->script);
        sc[0] = sc[0] + 1;
    }
    fn_800D5DB0((u32*)((u8*)battleScene + 0x200),
                (BattleRoundRecord*)(battleScene->rounds + battleScene->roundCount * 0x58), 1,
                *((BattleRoundRecord*)request));
}
#pragma opt_loop_invariants reset

#pragma opt_loop_invariants off
#pragma opt_common_subs off

#pragma opt_loop_invariants reset

#pragma opt_loop_invariants off
#pragma opt_common_subs on
#pragma opt_propagation off
#pragma dont_inline off
extern "C" void fn_800CE690(BattleSceneBlock* self, void* recPtr) {
    s32 id;
    BattleRoundRequest* rec = (BattleRoundRequest*)recPtr;
    s32 side;
    s32 i;
    s32 id2;
    s16* sc;
    u8* q;
    s32 j;
    s32 op;
    s32 cnt;
    s8 n;

    i = 0;
    sc = (s16*)self->script;
    n = (s8)*(s16*)((u8*)sc + sc[0] * 4 + 6);
    sc[0] = sc[0] + 1;
    rec->skillCount = 0;
    rec->foeSkillCount = 0;
    while (i < n) {
        sc = (s16*)self->script;
        op = *(u8*)((u8*)sc + sc[0] * 4 + 4);
        switch (op) {
        case 0xa:
            id = 0x1a;
            side = 1;
            break;
        case 0xc:
            id = 0x0;
            side = 0;
            break;
        case 0x16:
            id = 0x1a;
            side = 0;
            break;
        case 0x18:
            id = 0x0;
            side = 1;
            break;
        case 0x36:
            id = 0x1;
            side = 1;
            break;
        case 0x35:
        case 0x4c:
            side = -1;
            break;
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x42:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4d:
            id = op - 0x35;
            side = 0;
            break;
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x4e:
            id = op - 0x35;
            side = 1;
            break;
        case 0x41:
            id = 0xc;
            id2 = 0x1b;
            side = 2;
            break;
        }
        if (id == 3) {
            q = (u8*)rec;
            cnt = rec->skillCount;
            for (j = 0; j < cnt; j++) {
                if (((BattleRoundRequest*)q)->skills[0] == 4) {
                    goto next;
                }
                q += 4;
            }
        }
        if (side == 0) {
            if (rec->skillCount < 4) {
                rec->skills[rec->skillCount] = id;
                rec->skillCount = rec->skillCount + 1;
            } else {
                ConsolePrintf((u8*)"スキル数が配列をオーバーしました!!\n");
            }
            skillEffectPreload(self, id);
        } else if (side == 1) {
            if (rec->foeSkillCount < 4) {
                rec->skills[4 + rec->foeSkillCount] = id;
                rec->foeSkillCount = rec->foeSkillCount + 1;
            } else {
                ConsolePrintf((u8*)"スキル数が配列をオーバーしました!!\n");
            }
            skillEffectPreload(self, id);
        } else if (side == 2) {
            if (rec->skillCount < 4) {
                rec->skills[rec->skillCount] = id;
                rec->skillCount = rec->skillCount + 1;
            } else {
                ConsolePrintf((u8*)"スキル数が配列をオーバーしました!!\n");
            }
            if (rec->foeSkillCount < 4) {
                rec->skills[4 + rec->foeSkillCount] = id2;
                rec->foeSkillCount = rec->foeSkillCount + 1;
            } else {
                ConsolePrintf((u8*)"スキル数が配列をオーバーしました!!\n");
            }
            skillEffectPreload(self, id);
            skillEffectPreload(self, id2);
        }
    next:
        sc = (s16*)self->script;
        sc[0] = sc[0] + 1;
        i++;
    }
}
#pragma opt_propagation reset
#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants reset
#pragma opt_common_subs reset

#pragma opt_loop_invariants on
#pragma dont_inline on
extern "C" s32 fn_800CEB6C(BattleSceneBlock* self, void* outPtr) {
    BattleRoundRequest* out = (BattleRoundRequest*)outPtr;
    BattleRoundRequest* rec;
    u8* script;
    u32 fromX;
    u32 fromY;
    u32 toX;
    u32 toY;
    s32 mode;
    u8 flip;
    s32 at;

    if (self->roundCount != 0) {
        rec = (BattleRoundRequest*)(self->rounds + (self->roundCount - 1) * 0x58);
        fromX = *(u32*)&rec->actorA;
        fromY = *(u32*)&rec->actorB;
        toX = rec->gaugeA;
        toY = rec->gaugeB;
        mode = rec->turn;
        flip = rec->side;
    }
    script = self->script;
    at = *(s16*)script * 4;

    switch (*(u8*)(script + at + 0x4)) {
    case 0x20:
        *(u32*)&out->actorA = ((u32)self->actors[0]);
        *(u32*)&out->actorB = ((u32)self->actors[1]);
        out->gaugeA = self->gauges[1];
        out->gaugeB = self->gauges[0];
        out->turn = 0;
        if (self->swapped == 0) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->anim = 0;
        break;
    case 0x21:
        *(u32*)&out->actorA = ((u32)self->actors[1]);
        *(u32*)&out->actorB = ((u32)self->actors[0]);
        out->gaugeA = self->gauges[0];
        out->gaugeB = self->gauges[1];
        out->turn = 1;
        if (self->swapped == 0) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->anim = 0;
        break;
    case 0x22:
        *(u32*)&out->actorA = ((u32)self->actors[2]);
        *(u32*)&out->actorB = ((u32)self->actors[1]);
        out->gaugeA = self->gauges[1];
        out->gaugeB = self->gauges[0];
        out->turn = 2;
        if (self->swapped == 0) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->anim = 0;
        break;
    case 0x24:
        *(u32*)&out->actorA = fromY;
        *(u32*)&out->actorB = fromX;
        out->gaugeA = toY;
        out->gaugeB = toX;
        if (mode != 0) {
            out->turn = 0;
        } else {
            out->turn = 1;
        }
        if (flip != 0) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->anim = 0xb;
        break;
    }

    script = self->script;
    *(s16*)script = *(s16*)script + 1;
    script = self->script;
    at = *(s16*)script * 4 + 0x4;
    if (script[at] == 0x23) {
        *(s16*)script = *(s16*)script + 1;
    }
    script = self->script;
    at = *(s16*)script * 4 + 0x4;
    if (script[at] == 0x53) {
        *(s16*)script = *(s16*)script + 1;
        return 1;
    }
    return 0;
}

extern "C" s32 fn_800CED88(BattleSceneBlock* battleScene) {
    BattleRoundRequest req;
    u8* script;
    s32 op;
    s32 at;
    s32 delta;
    u8 ok;
    u8 done;

    *(u32*)&req.actorA = ((u32)battleScene->actors[0]);
    *(u32*)&req.actorB = ((u32)battleScene->actors[1]);
    req.gaugeA = battleScene->gauges[1];
    req.gaugeB = battleScene->gauges[0];
    req.turn = 0;
    req.side = 0;
    req.anim = 0xd;
    req.outcome = 0;
    req.damageA = 0;
    req.damageB = 0;
    req.repeated = 0;
    req.followedUp = 0;
    req.skills[3] = -1;
    req.skills[2] = -1;
    req.skills[1] = -1;
    req.skills[0] = -1;
    req.skills[7] = -1;
    req.skills[6] = -1;
    req.skills[5] = -1;
    req.skills[4] = -1;
    req.skillCount = 0;
    req.foeSkillCount = 0;
    script = battleScene->script;
    at = *(s16*)script * 4 + 0x4;
    op = script[at];
    if (op == 0x25) {
        *(s16*)script = *(s16*)script + 1;
        script = battleScene->script;
        at = 0x4;
        at += *(s16*)script * 4;
        op = script[at];
    }
    if (op == 0x26) {
        script = battleScene->script;
        *(s16*)script = *(s16*)script + 1;
        script = battleScene->script;
        at = 0x4;
        at += *(s16*)script * 4;
        op = script[at];
    }
    if (op == 0) {
        req.anim = 0xc;
        fn_800D5DB0((u32*)((u8*)battleScene + 0x200),
                    (BattleRoundRecord*)(battleScene->rounds + battleScene->roundCount * 0x58), 1,
                    *(BattleRoundRecord*)&req);
        ok = 1;
    } else {
        ok = 0;
    }
    if (ok != 0) {
        return 1;
    }
    if ((u8)fn_800CEB6C(battleScene, &req) != 0) {
        return 0;
    }
    done = 0;
    while ((u8)done == 0) {
        script = battleScene->script;
        at = *(s16*)script * 4 + 0x4;
        switch (script[at]) {
        case 0x55:
            delta = (s8)*(s16*)(script + *(s16*)script * 4 + 0x6);
            *(s16*)script = *(s16*)script + 1;
            if (delta != 0) {
                script = battleScene->script;
                *(s16*)script = delta + *(s16*)script;
            }
            break;
        case 0x56:
            fn_800CE690(battleScene, &req);
            break;
        case 0x57:
            fn_800CE214(battleScene, &req);
            break;
        default:
            done = 1;
            break;
        }
    }
    script = battleScene->script;
    at = *(s16*)script * 4 + 0x4;
    op = script[at];
    if (op == 0x27) {
        *(s16*)script = *(s16*)script + 1;
        script = battleScene->script;
        at = 0x4;
        at += *(s16*)script * 4;
            op = script[at];
    }
    if (op == 0x28) {
        script = battleScene->script;
        battleScene->scriptPayload = (s8)*(s16*)(script + *(s16*)script * 4 + 0x6);
        script = battleScene->script;
        *(s16*)script = *(s16*)script + 1;
    }
    return 0;
}
#pragma opt_lifetimes off

#pragma dont_inline off

static inline u8* battleScriptPtr(BattleSceneBlock* talk) {
    return talk->script;
}

static inline void battleHistoryOpeningRead(BattleSceneBlock* battleSceneBlock, BattleRoundRequest* req) {
    u8 done;
    s32 delta;
    u8* p;
    s32 at;

    done = 0;
    *(u32*)&req->actorA = (u32)battleSceneBlock->actors[0];
    *(u32*)&req->actorB = (u32)battleSceneBlock->actors[1];
    req->gaugeA = battleSceneBlock->gauges[1];
    req->gaugeB = battleSceneBlock->gauges[0];
    req->turn = 0;
    req->side = 0;
    req->anim = 0xd;
    req->outcome = 0;
    req->damageA = 0;
    req->damageB = 0;
    req->repeated = 0;
    req->followedUp = 0;
    req->skills[3] = -1;
    req->skills[2] = -1;
    req->skills[1] = -1;
    req->skills[0] = -1;
    req->skills[7] = -1;
    req->skills[6] = -1;
    req->skills[5] = -1;
    req->skills[4] = -1;
    req->skillCount = 0;
    req->foeSkillCount = 0;
    while (done == 0) {
        p = battleScriptPtr(battleSceneBlock);
        at = *(s16*)p * 4;
        at += 0x4;
        switch (p[at]) {
        case 0x55:
            delta = (s8)*(s16*)(battleScriptPtr(battleSceneBlock) + *(s16*)battleScriptPtr(battleSceneBlock) * 4 + 0x6);
            *(s16*)battleScriptPtr(battleSceneBlock) += 1;
            if (delta != 0) {
                *(s16*)battleScriptPtr(battleSceneBlock) = delta + *(s16*)battleScriptPtr(battleSceneBlock);
            }
            break;
        case 0x56:
            fn_800CE690(battleSceneBlock, (u8*)req);
            break;
        case 0x57:
            fn_800CE214(battleSceneBlock, (u8*)req);
            break;
        default:
            done = 1;
            break;
        }
    }
}

#pragma opt_lifetimes off
extern "C" void fn_800CF000(BattleSceneBlock* battleScene) {
    u8 req[0x58];
    u8* script;
    s32 ok;
    s32 op;
    s32 at;
    s32 delta;
    s32 kind;
    u8* line;

    ok = 0;
    script = battleScene->script;
    fn_800340E4(script);
    battleHistoryOpeningRead(battleScene, (BattleRoundRequest*)req);
    fn_800D5DB0((u32*)((u8*)battleScene + 0x200),
                (BattleRoundRecord*)(battleScene->rounds + battleScene->roundCount * 0x58), 1,
                *((BattleRoundRecord*)req));
    line = script + *(s16*)script * 4 + 0x4;
    delta = (s8)*(s16*)(line + 0x2);
    kind = *line;
    while (kind != 0x54) {
        *(s16*)script += 1;
        if (delta != 0) {
            *(s16*)script = delta + *(s16*)script;
        }
        line = script + *(s16*)script * 4;
        delta = (s8)*(s16*)(line + 0x6);
        kind = line[0x4];
    }
    *(s16*)script += 1;
    at = 0x4;
    at += *(s16*)script * 4;
    op = script[at];
    if (op == 0x20 || op == 0x22) {
        battleScene->firstActing = 0;
        if (battleScene->swapped == 0) {
            battleScene->firstActing = 0;
        } else {
            battleScene->firstActing = 1;
        }
    } else if (battleScene->swapped == 0) {
        battleScene->firstActing = 1;
    } else {
        battleScene->firstActing = 0;
    }
    while ((u8)ok == 0) {
        ok = fn_800CED88(battleScene);
    }
    fn_800CDFFC(battleScene);
    battleScene->replayCursor = 0;
}
#pragma opt_lifetimes reset

#pragma opt_lifetimes on
#pragma dont_inline on
extern "C" void fn_800CF27C(void* scene, void* frames, void* priority) {
    u8 buf[8];
    buf[4] = 0x80;
    buf[5] = 0x80;
    buf[6] = 0x80;
    buf[7] = 0xff;
    *(u32*)&buf[0] = *(u32*)&buf[4];
    fn_801C6CBC(&buf[0], frames, (void*)lbl_80367884, priority);
}

extern "C" void fn_800CF2C8(void* scene, void* frames, void* priority) {
    u8 tmp[4];
    u8 col[4];
    void* node;
    u32 grey;

    tmp[3] = 0xff;
    grey = (u32)((BattleAnimSettings*)lbl_80368278)->magicFade;
    tmp[0] = grey;
    tmp[1] = grey;
    tmp[2] = grey;
    *(u32*)col = *(u32*)tmp;
    fn_801C6CBC(col, frames, (void*)lbl_80367884, priority);
    if (((BattleSceneBlock*)scene)->actors[0] != 0) {
        fn_801C6E60(fn_800E56BC(((BattleSceneBlock*)scene)->actors[0]));
        node = fn_80116604(((BattleSceneBlock*)scene)->actors[0]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
    if (((BattleSceneBlock*)scene)->actors[1] != 0) {
        fn_801C6E60(fn_800E56BC(((BattleSceneBlock*)scene)->actors[1]));
        node = fn_80116604(((BattleSceneBlock*)scene)->actors[1]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
    if (((BattleSceneBlock*)scene)->actors[2] != 0) {
        fn_801C6E60(fn_800E56BC(((BattleSceneBlock*)scene)->actors[2]));
        node = fn_80116604(((BattleSceneBlock*)scene)->actors[2]);
        if (node != 0 && fn_800E56BC(node) != 0) {
            fn_801C6E60(fn_800E56BC(node));
        }
    }
}

#pragma opt_common_subs off
extern "C" void fn_800CF3E0(BattleSceneBlock* battleScene) {
    u8 nameA[12];
    u8 nameB[12];
    u8 nameC[12];
    u8 nameD[12];
    u8 slotA[4];
    u8 slotB[4];
    u8 slotC[4];
    u8 slotD[4];
    f32 white = 0.0f;

    battleScene->plateAccel = white;
    battleScene->plateSpeed = white;
    battleScene->plateOffset = white;
    fn_800C9ABC(nameA, (u8*)"NamePlateL", slotA);
    fn_800E7C94(battleScene->layout, *(const GameString*)nameA, 1, 1.0f);
    fn_800C9A60(nameA, -1);
    fn_800C9ABC(nameB, (u8*)"NamePlateR", slotB);
    fn_800E7C94(battleScene->layout, *(const GameString*)nameB, 1, 1.0f);
    fn_800C9A60(nameB, -1);
    fn_800C9ABC(nameC, (u8*)"NamePlateL", slotC);
    ((SceneTextEffectPane*)fn_800E7E4C(battleScene->layout, *(const GameString*)nameC))->x = 0;
    fn_800C9A60(nameC, -1);
    fn_800C9ABC(nameD, (u8*)"NamePlateR", slotD);
    ((SceneTextEffectPane*)fn_800E7E4C(battleScene->layout, *(const GameString*)nameD))->x = 0;
    fn_800C9A60(nameD, -1);
}
#pragma opt_common_subs reset

extern "C" void fn_800CF500(void* scene, void* shotName, void* actor) {
    if (((BattleSceneBlock*)scene)->scriptEvents == 0)
        return;
    if (actor == 0) {
        fn_800E7AD4(((BattleSceneBlock*)scene)->layout, *(const GameString*)shotName, (void*)((BattleSceneBlock*)scene)->sideIndex, ((BattleSceneBlock*)scene)->flip, ((BattleSceneBlock*)scene)->flip);
    } else if ((u8)fn_80110220(actor) == 0) {
        fn_800E7AD4(((BattleSceneBlock*)scene)->layout, *(const GameString*)shotName, (void*)((BattleSceneBlock*)scene)->sideIndex, ((BattleSceneBlock*)scene)->flip, ((BattleSceneBlock*)scene)->flip);
    }
}

extern "C" void fn_800CF588(void* scene, void* trackName) {
    if (((BattleSceneBlock*)scene)->scriptEvents == 0)
        return;
    fn_800E7B80(((BattleSceneBlock*)scene)->layout, trackName);
}
#pragma dont_inline off

struct Point3 {
    f32 x;
    f32 y;
    f32 z;
    Point3& operator=(const Point3& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};

static inline void nextArg(s16* script, s32& dst) {
    s16 at = script[0];
    dst = (s8)*(s16*)((u8*)script + at * 4 + 6);
    script[0] = at + 1;
}

static inline void pairMidpoint(BattleSceneBlock* self, Point3& mid) {
    f32 ax;
    f32 ay;
    f32 az;
    f32 half;
    f32 height;

    height = self->shotHeight;
    const Point3& first = ((BattleActorView*)self->tracked[0])->groundPosition();
    ax = first.x;
    ay = first.y;
    az = first.z;
    const Point3& second = ((BattleActorView*)self->tracked[1])->groundPosition();
    half = 0.5f;
    mid.z = half * (az + second.z);
    mid.x = half * (ax + second.x);
    mid.y = half * (ay + second.y) + height;
}

#pragma opt_common_subs off

#pragma opt_propagation off
extern "C" void fn_800CF5B8(BattleSceneBlock* battleScene) {
    s16* script;
    s16* rec;
    s32 op;
    BattlePreviewSetup* battle;
    void* numA;
    void* numB;
    void* numCrit;
    void* numD;
    void* numE;
    void* numCrit2;
    void* hpNear;
    void* nameNear;
    void* addNear;
    void* hpFar;
    void* nameFar;
    void* addFar;
    s32 skip;
    s32 hpLmax;
    s32 hpL;
    s32 dmgL;
    s32 drainL;
    s32 hitL;
    s32 critL;
    s32 hpRmax;
    s32 hpR;
    s32 dmgR;
    s32 drainR;
    s32 hitR;
    s32 critR;
    s32 face;
    s32 face2;
    s32 nearOff;
    u8* nearTab;
    s32 farOff;
    u8* farTab;

    script = (s16*)battleScene->script;
    if (lbl_80367878 != 0) {
        battle = (BattlePreviewSetup*)(void*)lbl_8036787C;
        drainL = 0;
        face = 0;
        drainR = 0;
        hpL = battle->fighters[0].hp;
        face2 = 1;
        hpR = battle->fighters[1].hp;
        dmgL = battle->fighters[0].damage;
        hitL = battle->fighters[0].hit;
        critL = battle->fighters[0].crit;
        dmgR = battle->fighters[1].damage;
        hitR = battle->fighters[1].hit;
        critR = battle->fighters[1].crit;
        hpRmax = hpR;
        hpLmax = hpL;
    } else {
        rec = script + script[0] * 2 + 2;
        skip = (s8)rec[1];
        op = *(u8*)rec;
        while (op != 0x55) {
            script[0] = script[0] + 1;
            if (skip != 0) {
                script[0] = skip + script[0];
            }
            rec = script + script[0] * 2;
            op = *(u8*)(rec + 2);
            skip = (s8)rec[3];
        }
        script[0]++;
        nextArg(script, hpLmax);
        nextArg(script, hpL);
        nextArg(script, dmgL);
        nextArg(script, drainL);
        nextArg(script, hitL);
        nextArg(script, critL);
        nextArg(script, hpRmax);
        nextArg(script, hpR);
        nextArg(script, dmgR);
        nextArg(script, drainR);
        nextArg(script, hitR);
        nextArg(script, critR);
        face = ((Team*)(void*)lbl_80330EAC.sides[0].unit.team)->kind;
        face2 = ((Team*)(void*)lbl_80330EAC.sides[1].unit.team)->kind;
    }

    if (battleScene->swapped == 0) {
        numA = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumAtkL");
        numB = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumHitL");
        numCrit = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumCritL");
        numD = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumAtkR");
        numE = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumHitR");
        numCrit2 = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumCritR");
        hpNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowL"));
        nameNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"NameWinL"));
        addNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowL_Add"));
        hpFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowR"));
        nameFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"NameWinR"));
        addFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowR_Add"));
    } else {
        numA = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumAtkR");
        numB = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumHitR");
        numCrit = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumCritR");
        numD = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumAtkL");
        numE = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumHitL");
        numCrit2 = ((SceneRowPane*)battleScene->layout)->findFirst((u8*)"Number",
                                                       (u8*)"NumCritL");
        hpNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowR"));
        nameNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"NameWinR"));
        addNear = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowR_Add"));
        hpFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowL"));
        nameFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"NameWinL"));
        addFar = fn_800E7DF8(battleScene->layout, GameString((u8*)"HpWindowL_Add"));
    }

    fn_80196A58((void*)battleScene->gauges[0], hpL, hpLmax);
    fn_80123300(numA, dmgL);
    fn_80123300(numB, hitL - drainR);
    fn_80123300(numCrit, critL);
    nearOff = face * 4;
    nearTab = (u8*)lbl_8028DA94;
    fn_800E2218(hpNear, *(u32*)(nearTab + nearOff));
    fn_800E2218(nameNear, *(u32*)((u8*)lbl_8028DAA4 + nearOff));
    fn_800E2218(addNear, *(u32*)(nearTab + nearOff));
    fn_80196A58((void*)battleScene->gauges[1], hpR, hpRmax);
    fn_80123300(numD, dmgR);
    fn_80123300(numE, hitR - drainL);
    fn_80123300(numCrit2, critR);
    farOff = face2 * 4;
    farTab = (u8*)lbl_8028DA94;
    fn_800E2218(hpFar, *(u32*)(farTab + farOff));
    fn_800E2218(nameFar, *(u32*)((u8*)lbl_8028DAA4 + farOff));
    fn_800E2218(addFar, *(u32*)(farTab + farOff));
    battleScene->scriptPayload = 0;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_800CFDDC(BattleSceneBlock* battleScene) {
    u8 mtx[48];
    u8 line[64];
    Vec3 posA;
    u8 nameA[12];
    u8 nameB[12];
    u8 nameC[12];
    u8 nameD[12];
    u8 text[12];
    Vec3 aim;
    Vec3 look;
    Vec3 up;
    Vec3 spin;
    u8 slotA[4];
    u8 slotB[4];
    u8 slotC[4];
    u8 slotD[4];
    PadRecord* pad;
    PadRecord* other;
    void* cam;
    const char* word;
    u32 held;
    u32 edge;
    u32 shoulder;
    f32 lz;
    f32 ly;
    f32 lx;
    f32 spinZ;
    f32 spinX;
    f32 ez;
    f32 ey;
    f32 ex;
    f32 zoom;
    f32 tiltZ;
    f32 tiltX;
    s32 tilt;
    f32 step;

    if ((s8)lbl_80367894 == 0) {
        lbl_80367890 = 0;
        lbl_80367894 = 1;
    }
    pad = (PadRecord*)(void*)lbl_80367240;
    held = pad->buttons;
    edge = held & (pad->prevButtons ^ held);
    step = 1.0f;
    other = (PadRecord*)fn_8002595C(1);
    shoulder = other->buttons & (other->prevButtons ^ other->buttons);
    if ((shoulder & 0x200) != 0) {
        if (battleScene->plateHidden == 0) {
            fn_800C9ABC(nameA, (u8*)"Window", slotA);
            fn_800E7C94(battleScene->layout, *(const GameString*)nameA, 1,
                        ((BattleAnimSettings*)lbl_80368278)->fadeOutDieTalk);
            fn_800C9A60(nameA, -1);
            fn_800C9ABC(nameB, (u8*)"Caption", slotB);
            fn_800E7C94(battleScene->layout, *(const GameString*)nameB, 1,
                        ((BattleAnimSettings*)lbl_80368278)->fadeOutDieTalk);
            fn_800C9A60(nameB, -1);
            battleScene->plateHidden = 1;
        } else {
            fn_800C9ABC(nameC, (u8*)"Window", slotC);
            fn_800E7C94(battleScene->layout, *(const GameString*)nameC, 1,
                        ((BattleAnimSettings*)lbl_80368278)->fadeInDieTalk);
            fn_800C9A60(nameC, -1);
            fn_800C9ABC(nameD, (u8*)"Caption", slotD);
            fn_800E7C94(battleScene->layout, *(const GameString*)nameD, 1,
                        ((BattleAnimSettings*)lbl_80368278)->fadeInDieTalk);
            fn_800C9A60(nameD, -1);
            battleScene->plateHidden = 0;
        }
    }

    if ((edge & 0x10) != 0) {
        if (battleScene->freeFly == 0) {
            battleScene->freeFly = 1;
            battleScene->debugDisplay = 1;
            fn_800D75C4((void*)lbl_803682B8);
            battleScene->scriptEvents = 0;
            fn_800E76D0(battleScene->layout, battleScene->scriptEvents);
        } else {
            battleScene->freeFly = 0;
            battleScene->debugDisplay = 0;
            fn_800D758C((void*)lbl_803682B8);
            fn_800C96F8((void*)battleScene->cameraName, (u8*)"",
                        strlen((char*)((u32)"")));
            battleScene->scriptEvents = 1;
            fn_800E76D0(battleScene->layout, battleScene->scriptEvents);
        }
        battleScene->debugDisplay = 1;
    }
    if ((edge & 0x200) != 0) {
        if (((BoardWindowFields*)(void*)lbl_803682B8)->shown == 0) {
            fn_800D75C4((void*)lbl_803682B8);
        } else {
            fn_800D758C((void*)lbl_803682B8);
        }
    }
    if (battleScene->freeFly != 0) {
        fn_800D74FC((void*)lbl_803682B8);
        fn_801C9D94(text, (void*)lbl_803682B8);
        fn_800C9758((void*)battleScene->cameraName, *(const GameString*)text, 0, -1);
        fn_800C9A60(text, -1);
        fn_800E7B80(battleScene->layout, (void*)battleScene->cameraName);
    }
    if ((edge & 0x400) != 0) {
        fn_800C96F8((void*)battleScene->cameraName, (u8*)"cam0",
                    strlen((char*)((u32)"cam0")));
        fn_800E7B80(battleScene->layout, battleScene->cameraName);
        battleScene->scriptEvents = 0;
        fn_800E76D0(battleScene->layout, battleScene->scriptEvents);
        battleScene->freeFly = 0;
        fn_800D758C((void*)lbl_803682B8);
    }
    if ((edge & 0x800) != 0) {
        word = ((const char**)&lbl_80366E48)[lbl_80367890++];
        fn_800C96F8(battleScene->cameraName, (void*)word, strlen(word));
        fn_800E7B80(battleScene->layout, battleScene->cameraName);
        battleScene->scriptEvents = 0;
        fn_800E76D0(battleScene->layout, battleScene->scriptEvents);
        if ((s32)lbl_80367890 >= 2) {
            lbl_80367890 = 0;
        }
    }

    if (strCompareC((u32*)battleScene->cameraName, (const u8*)"") == 0) {
        return;
    }
    cam = fn_800E7F60(battleScene->layout, *(const GameString*)battleScene->cameraName);
    if (cam == 0) {
        return;
    }
    if ((u8)fn_800E8FB4(cam) != 0) {
        fn_800DBBC8(&aim, cam);
        lx = aim.x;
        ly = aim.y;
        lz = aim.z;
    } else {
        fn_800E8FCC(&look, cam);
        lx = look.x;
        ly = look.y;
        lz = look.z;
    }
    fn_800DBB58(&up, cam);
    tiltX = up.x;
    tiltZ = up.z;
    fn_800DBB74(&spin, cam);
    posA.x = tiltX;
    ex = spin.x;
    posA.z = tiltZ;
    ey = spin.y;
    ez = spin.z;
    PSMTXRotRad(mtx, 0x59, -1.5707964f);
    PSMTXMultVec(mtx, &posA, &posA);
    spinX = posA.x;
    spinZ = posA.z;
    if ((held & 0x200) != 0) {
        step = 4.0f;
    }

    if ((u8)fn_800E8FB4(cam) != 0) {
        s8 stickX = *(s8*)(*(u8**)(void*)lbl_80367240 + 0x3);
        s8 stickY = *(s8*)(*(u8**)(void*)lbl_80367240 + 0x2);
        lx = tiltX * (f32)stickX / 16.0f + lx;
        lz = tiltZ * (f32)stickX / 16.0f + lz;
        lx = spinX * (f32)stickY / 16.0f + lx;
        lz = spinZ * (f32)stickY / 16.0f + lz;
    } else {
        zoom = fn_800E9018(cam);
        if ((held & 0x40) != 0) {
            zoom = 0.5f * step + zoom;
            fn_800E8FE8(cam, zoom);
        } else if ((held & 0x20) != 0) {
            zoom = zoom - 0.5f * step;
            if (zoom < 1.0f) {
                zoom = 1.0f;
            }
            fn_800E8FE8(cam, zoom);
        }
        u8* pad = *(u8**)(void*)lbl_80367240;
        lx = ((BattleAnimSettings*)lbl_80368278)->editCamXY *
                 (f32)(s32)(*(s8*)((u8*)pad + 0x2) / 60) + lx;
        ly = ((BattleAnimSettings*)lbl_80368278)->editCamXY *
                 (f32)(s32)(*(s8*)((u8*)pad + 0x3) / 60) + ly;
    }
    tilt = *(s8*)(*(u8**)(void*)lbl_80367240 + 0x4);
    if (tilt < -0x20) {
        ey = ey + ((BattleAnimSettings*)lbl_80368278)->editCamRot;
    } else if (tilt > 0x20) {
        ey = ey - ((BattleAnimSettings*)lbl_80368278)->editCamRot;
    }
    if ((held & 0x80000000) != 0) {
        ex = ex - ((BattleAnimSettings*)lbl_80368278)->editCamRot;
        if (ex < -8e+01f) {
            ex = -8e+01f;
        }
    } else if ((held & 0x40000000) != 0) {
        ex = ex + ((BattleAnimSettings*)lbl_80368278)->editCamRot;
    }
    battleScene->freeFlyTilt = ex;
    if ((u8)fn_800E8FB4(cam) != 0) {
        ((SceneCameraTrack*)cam)->setPosition(lx, ly, lz);
    } else {
        fn_800E8FBC(cam, lx, ly, lz);
    }
    ((SceneCameraTrack*)cam)->setRotation(ex, ey, ez);

    if (battleScene->debugDisplay != 0) {
        fn_8000A258();
        fn_80009D74(0.0f, 0.0f, 0.0f, 0.5833333f);
        fn_8000A174(0, 0x23);
        fn_8000A248();
        fn_80007898(5);
        fn_80007858(32.0f, 5.6e+02f);
        sprintf(line, (u8*)"camera pos( %f, %f, %f)", lx, ly, lz);
        fn_80007124(line);
        fn_80007290(0, 0x7f, 0xff, 0xff);
        fn_80007884();
        fn_80007898(5);
        fn_80007858(32.0f, 5.8e+02f);
        sprintf(line, (u8*)"camera rot( %f, %f, %f)", ex, ey, ez);
        fn_80007124(line);
        fn_80007290(0, 0x7f, 0xff, 0xff);
        fn_80007884();
        fn_80007898(5);
        fn_80007858(32.0f, 6e+02f);
        sprintf(line, (u8*)"camera Dist(%f) Y( %f)", zoom,
                    battleScene->shotHeight);
        fn_80007124(line);
        fn_80007290(0, 0x7f, 0xff, 0xff);
        fn_80007884();
        fn_801126A4(battleScene->tracked[0], 0, 0x8a);
        fn_801126A4(battleScene->tracked[1], 0x130, 0x8a);
    }
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" void fn_800D06BC(BattleSceneBlock* battleScene) {
    Track96 posTrack;
    Track96 zoomTrack;
    Point3 mid;
    f32 dist;
    f32 limit;
    BattleAnimSettings* tuning;
    void* cam;
    f32 zoom;

    pairMidpoint(battleScene, mid);

    cam = fn_800E7F60(battleScene->layout, GameString((u8*)"cam1"));

    switch (battleScene->cameraStep) {
    case 0:
        battleScene->cameraStep = battleScene->cameraStep + 1;
        break;

    case 1:
        fn_800DF494(&posTrack, mid.x, mid.y, mid.z);
        *(Track96*)battleScene->shotTrack = posTrack;
        fn_800E9020(cam, mid, 0);
        if (battleScene->zoomFollowsFighters == 0) {
            if (battleScene->multiHitCount == 1 || battleScene->zoomFollowsFighters != 0) {
                fn_800E7AD4(battleScene->layout, GameString((u8*)"standby"), 0, 0, 0);
            } else {
                battleScene->flip =
                    ((BattleRoundRequest*)(battleScene->rounds + 0x58))->side;
                fn_800E7AD4(battleScene->layout, GameString((u8*)"standby2"), 0,
                                      battleScene->flip, battleScene->flip);
            }
        }
        battleScene->cameraStep = battleScene->cameraStep + 1;
        break;

    case 2:
        if ((u8)fn_800E8BC4(cam) == 0) {
            zoom = fn_800E9018(cam);
            fn_800DF494(&zoomTrack, zoom, 0.0f, 0.0f);
            *(Track96*)battleScene->zoomTrack = zoomTrack;
            battleScene->cameraStep = battleScene->cameraStep + 1;
            if (battleScene->zoomFollowsFighters != 0) {
                battleScene->scriptEvents = 0;
                fn_800E76D0(battleScene->layout, battleScene->scriptEvents);
            }
        }
        break;

    case 3:
        if (fn_800DF6A8(battleScene->tracked[0]) == 0) {
            const Point3& live = ((BattleActorView*)battleScene->tracked[1])->groundPosition();
            mid = live;
            mid.y = live.y + battleScene->shotHeight;
        } else if (fn_800DF6A8(battleScene->tracked[1]) == 0) {
            const Point3& live = ((BattleActorView*)battleScene->tracked[0])->groundPosition();
            mid = live;
            mid.y = live.y + battleScene->shotHeight;
        }
        fn_800DF44C((void*)battleScene->shotTrack, mid.x, mid.y, mid.z, 8);
        fn_800DF2D8(battleScene->shotTrack);
        fn_800DF430(battleScene->shotTrack, &mid);
        fn_800E9020(cam, mid, 0);
        if (battleScene->zoomFollowsFighters != 0) {
            dist = fn_80113658(battleScene->actors[0], battleScene->actors[1]);
            tuning = (BattleAnimSettings*)(void*)lbl_80368278;
            dist = 1.39999998f * dist + tuning->sideCamLen;
            if (dist < (limit = tuning->sideCamMin)) {
                dist = limit;
            }
            if (dist > (limit = tuning->sideCamMax)) {
                dist = limit;
            }
            fn_800DF44C((void*)battleScene->zoomTrack, dist, 0.0f, 0.0f, 8);
            fn_800DF2D8(battleScene->zoomTrack);
            fn_800DF410(battleScene->zoomTrack, &dist);
            fn_800E8FE8(cam, dist);
        }
        break;
    }
}
#pragma opt_common_subs reset

#pragma opt_common_subs off
extern "C" u8 fn_800D0C5C(u8* scene) {
    u8* self;
    void* foe;
    void* hit;
    s32 was;
    s32 value;
    s32 stage;
    s32 blow;
    u8 done;
    s32 heavy;
    s32 isCrit;
    u8 slot29[4];
    u8 slot28[4];
    u8 slot27[4];
    u8 slot26[4];
    u8 slot25[4];
    u8 slot24[4];
    u8 slot23[4];
    u8 slot22[4];
    u8 slot21[4];
    u8 slot20[4];
    u8 slot19[4];
    u8 slot18[4];
    u8 slot17[4];
    u8 slot16[4];
    u8 slot15[4];
    u8 slot14[4];
    u8 slot13[4];
    u8 slot12[4];
    u8 slot11[4];
    u8 slot10[4];
    u8 slot09[4];
    u8 slot08[4];
    u8 slot07[4];
    u8 slot06[4];
    u8 slot05[4];
    u8 slot04[4];
    u8 slot03[4];
    u8 slot02[4];
    u8 slot01[4];
    u8 slot00[4];
    u8 name36[12];
    u8 name35[12];
    u8 name34[12];
    u8 name33[12];
    u8 name32[12];
    u8 name31[12];
    u8 name30[12];
    u8 name29[12];
    u8 name28[12];
    u8 name27[12];
    u8 name26[12];
    u8 name25[12];
    u8 name24[12];
    u8 name23[12];
    u8 name22[12];
    u8 name21[12];
    u8 name20[12];
    u8 name19[12];
    u8 name18[12];
    u8 name17[12];
    u8 name16[12];
    u8 name15[12];
    u8 name14[12];
    u8 name13[12];
    u8 name12[12];
    u8 name11[12];
    u8 name10[12];
    u8 name09[12];
    u8 name08[12];
    u8 name07[12];
    u8 name06[12];
    u8 name05[12];
    u8 name04[12];
    u8 name03[12];
    u8 name02[12];
    u8 name01[12];
    u8 name00[12];

    self = scene;
    fn_800D3590((PadRecord*)lbl_80367240);
    was = ((BattleSceneBlock*)self)->state;
    value = 0;
    done = 0;
    switch (was) {
    case 0:
        if (lbl_8036788C != 0) {
            ((BattleSceneBlock*)self)->state = 0x31;
            ((BattleSceneBlock*)self)->cameraStep = -1;
            return 0;
        }
        fn_800C9ABC(name35, (u8*)"cam1", slot29);
        fn_800CF588(self, name35);
        fn_800C9A60(name35, -1);
        ((BattleSceneBlock*)self)->_180 = 0;
        ((BattleSceneBlock*)self)->cameraStep = 0;
        fn_800CAE38(self);
        fn_8011631C(((BattleSceneBlock*)self)->tracked[0], 0);
        fn_8011631C(((BattleSceneBlock*)self)->tracked[1], 0);
        ((BattleActor*)((BattleSceneBlock*)self)->tracked[0])->setPositionFromPtr((u8*)lbl_80368278 + 0xc);
        fn_80116944(((BattleSceneBlock*)self)->tracked[0]);
        ((BattleActor*)((BattleSceneBlock*)self)->tracked[1])->setPositionFromPtr((u8*)lbl_80368278 + 0x18);
        fn_80116944(((BattleSceneBlock*)self)->tracked[1]);
        ((SceneActor*)((BattleSceneBlock*)self)->tracked[0])->setRotation(0.0f, 90.0f,
                                                    0.0f);
        ((SceneActor*)((BattleSceneBlock*)self)->tracked[1])->setRotation(0.0f, (-90.0f),
                                                    0.0f);
        if (((BattleSceneBlock*)self)->multiHitCount == 1) {
            if (((BattleSceneBlock*)self)->firstActing != 0) {
                if ((u8)fn_80112F3C(((BattleSceneBlock*)self)->tracked[1]) == 0) {
                    fn_80116988(((BattleSceneBlock*)self)->tracked[1], 0, 1.0f);
                } else {
                    fn_80116988(((BattleSceneBlock*)self)->tracked[0], 0, (-1.0f));
                }
            } else {
                if ((u8)fn_80112F3C(((BattleSceneBlock*)self)->tracked[0]) == 0) {
                    fn_80116988(((BattleSceneBlock*)self)->tracked[0], 0, (-1.0f));
                } else {
                    fn_80116988(((BattleSceneBlock*)self)->tracked[1], 0, 1.0f);
                }
            }
        }
        foe = ((BattleSceneBlock*)self)->supportActor;
        if (foe != 0) {
            if (((BattleSceneBlock*)self)->swapped == 0) {
                ((SceneActor*)foe)->setRotation(0.0f, 90.0f, 0.0f);
                fn_80116988(((BattleSceneBlock*)self)->supportActor, 1, (-1.0f));
            } else {
                ((SceneActor*)foe)->setRotation(0.0f, (-90.0f), 0.0f);
                fn_80116988(((BattleSceneBlock*)self)->supportActor, 1, 1.0f);
            }
            fn_8011631C(((BattleSceneBlock*)self)->supportActor, 0);
        }
        self[0x184] = 0;
        fn_800CF3E0((BattleSceneBlock*)self);
        ((BattleSceneBlock*)self)->plateDelay = (s32)((BattleAnimSettings*)lbl_80368278)->nameMoveCnt;
        ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitInit;
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 1:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 2:
        if ((u8)fn_800BED64() != 0) {
            fn_800C9ABC(name34, (u8*)"Window", slot28);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name34, 4, ((BattleAnimSettings*)lbl_80368278)->fadeOutBossTalk);
            fn_800C9A60(name34, -1);
            fn_800C9ABC(name33, (u8*)"Caption", slot27);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name33, 4, ((BattleAnimSettings*)lbl_80368278)->fadeOutBossTalk);
            fn_800C9A60(name33, -1);
            done = 1;
        }
        fn_800BEEF4((void*)lbl_80367884);
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 3:
        if (lbl_80367878 == 0) {
            fn_800C9ABC(name32, (u8*)"Window", slot26);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name32, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInBossTalk);
            fn_800C9A60(name32, -1);
            fn_800C9ABC(name31, (u8*)"Caption", slot25);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name31, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInBossTalk);
            fn_800C9A60(name31, -1);
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 4:
        fn_800CDEB0((BattleSceneBlock*)self);
        if (((BattleSceneBlock*)self)->repeated == 0 && ((BattleSceneBlock*)self)->replayCursor > 1) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitAtk2;
        } else {
            ((BattleSceneBlock*)self)->wait = 0;
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 5:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            fn_800E76E0(((BattleSceneBlock*)self)->layout, ((BattleAnimSettings*)lbl_80368278)->quake);
            switch (((BattleSceneBlock*)self)->animId) {
            case 0:
                if (((BattleSceneBlock*)self)->multiHitCount == 1) {
                    ((BattleSceneBlock*)self)->state = 9;
                } else {
                    ((BattleSceneBlock*)self)->state = 0x16;
                }
                break;
            case 1:
                if (((BattleSceneBlock*)self)->multiHitCount == 1) {
                    ((BattleSceneBlock*)self)->state = 0xe;
                } else {
                    ((BattleSceneBlock*)self)->state = 0x16;
                }
                break;
            case 8:
                if (((BattleSceneBlock*)self)->multiHitCount == 1) {
                    ((BattleSceneBlock*)self)->state = 0x12;
                } else {
                    ((BattleSceneBlock*)self)->state = 0x16;
                }
                break;
            case 2:
            case 3:
            case 4:
                ((BattleSceneBlock*)self)->state = 0x19;
                break;
            case 5:
            case 6:
            case 7:
                ((BattleSceneBlock*)self)->state = 0x1d;
                break;
            case 9:
            case 10:
                ((BattleSceneBlock*)self)->state = 0x21;
                break;
            case 0xb:
                ((BattleSceneBlock*)self)->state = 0x25;
                break;
            case 0xc:
                fn_8011631C(((BattleSceneBlock*)self)->tracked[0], 1);
                fn_8011631C(((BattleSceneBlock*)self)->tracked[1], 1);
                ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitExp;
                ((BattleSceneBlock*)self)->state = 0x2c;
                break;
            case 0xd:
                ((BattleSceneBlock*)self)->state = 4;
                fn_800CAD4C(self, 0, 1);
                break;
            }
        }
        break;

    case 6:
        fn_800CA990((BattleSceneBlock*)self);
        done = 1;
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 7:
        if ((u8)fn_800CD590(self) != 0) {
            ((BattleSceneBlock*)self)->wait = fn_800CD53C(self);
            if (((BattleSceneBlock*)self)->effectsDone != 0 && ((s32)((BattleSceneBlock*)self)->effectFlag) == 0) {
                ((BattleSceneBlock*)self)->wait = ((BattleSceneBlock*)self)->wait - ((BattleAnimSettings*)lbl_80368278)->skillEffTime;
            }
            done = 1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 8:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            if (((BattleSceneBlock*)self)->effectsDone != 0) {
                ((BattleSceneBlock*)self)->wait = 0;
                ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->prevState;
                ((BattleSceneBlock*)self)->effectsPlayed = 0;
                fn_800CF27C(self, (void*)10, (void*)1);
            } else {
                ((BattleSceneBlock*)self)->wait = 0;
                ((BattleSceneBlock*)self)->state = 6;
            }
        }
        break;

    case 9:
        if ((u8)fn_80115AF0(((BattleSceneBlock*)self)->actorA) == 0 &&
            (u8)fn_80115C0C(((BattleSceneBlock*)self)->actorA, 0) != 0) {
            if ((u8)fn_80113878(((BattleSceneBlock*)self)->actorA) != 0) {
                ((BattleSceneBlock*)self)->wait = 2;
                done = 1;
                ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            } else {
                ((BattleSceneBlock*)self)->state = 0xb;
            }
        } else {
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipDefault, ((BattleSceneBlock*)self)->actorA);
        }
        break;

    case 10:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value < 0) {
            if ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 &&
                (u8)fn_80115C0C(((BattleSceneBlock*)self)->actorA, 0) != 0) {
                ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            } else {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipDefault, ((BattleSceneBlock*)self)->actorA);
            }
        }
        break;

    case 0xb:
        if ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitAtk0;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0xc:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value < 0) {
            fn_80115264(((BattleSceneBlock*)self)->actorA, 0, ((BattleSceneBlock*)self)->followedUp);
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipAtk, ((BattleSceneBlock*)self)->actorA);
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitAtk1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            fn_800CAD4C(self, 1, 0);
        }
        break;

    case 0xd:
        if (((BattleSceneBlock*)self)->result == 0 || ((BattleSceneBlock*)self)->result == 3) {
            if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 0) != 0) {
                fn_800CAC7C(self);
                if (((BattleSceneBlock*)self)->changeA < 0) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, 0, 0,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeAttack);
                } else if (((BattleSceneBlock*)self)->changeA > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                }
                if (((BattleSceneBlock*)self)->changeB < 0) {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                } else if (((BattleSceneBlock*)self)->changeB > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
                }
                fn_800CAD4C(self, 2, 0);
            }
        } else {
            if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 1) != 0) {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
            }
        }
        if (((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (value = ((BattleSceneBlock*)self)->wait - 1, ((BattleSceneBlock*)self)->wait = value, value <= 0)) {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0xe:
        if (((BattleSceneBlock*)self)->result != 3) {
            ((BattleSceneBlock*)self)->wait = 1;
        } else {
            ((BattleSceneBlock*)self)->wait = 2;
        }
        if ((u8)fn_80115AF0(((BattleSceneBlock*)self)->actorA) == 0 &&
            (u8)fn_80115C0C(((BattleSceneBlock*)self)->actorA, ((BattleSceneBlock*)self)->wait) != 0) {
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        } else {
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipDefault, ((BattleSceneBlock*)self)->actorA);
        }
        break;

    case 0xf:
        if ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitCrit0;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x10:
        if (((BattleSceneBlock*)self)->result != 3) {
            fn_80115264(((BattleSceneBlock*)self)->actorA, 1, ((BattleSceneBlock*)self)->followedUp);
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipCrit, ((BattleSceneBlock*)self)->actorA);
        } else {
            fn_80115264(((BattleSceneBlock*)self)->actorA, 2, ((BattleSceneBlock*)self)->followedUp);
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipCrit2, ((BattleSceneBlock*)self)->actorA);
        }
        ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitAtk1;
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        fn_800CAD4C(self, 1, 0);
        break;

    case 0x11:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 0) != 0) {
            fn_800CAC7C(self);
            if (((BattleSceneBlock*)self)->changeA < 0) {
                fn_80114AF0(((BattleSceneBlock*)self)->actorB, 1, 0, ((BattleSceneBlock*)self)->result == 3);
                fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 1,
                            self + 0x1f0);
                fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeCrit);
            } else if (((BattleSceneBlock*)self)->changeA > 0) {
                fn_801968CC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA);
            } else {
                fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                fn_80114840(((BattleSceneBlock*)self)->actorB);
            }
            stage = ((BattleSceneBlock*)self)->changeB;
            if (stage < 0) {
                fn_801968FC(((BattleSceneBlock*)self)->gaugeB, stage, 0, self + 0x1f0);
            } else if (stage > 0) {
                fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
            }
            fn_800CAD4C(self, 2, 0);
        }
        if (((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (value = ((BattleSceneBlock*)self)->wait - 1, ((BattleSceneBlock*)self)->wait = value, value <= 0)) {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x12:
        if ((u8)fn_80115C0C(((BattleSceneBlock*)self)->actorA, 3) != 0) {
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        } else {
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipDefault, ((BattleSceneBlock*)self)->actorA);
        }
        break;

    case 0x13:
        if (((BattleActor*)((BattleSceneBlock*)self)->actorA)->isMoving() == 0) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitSkill0;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x14:
        fn_80115264(((BattleSceneBlock*)self)->actorA, 3, 0);
        fn_800CF500(self, ((BattleSceneBlock*)self)->clipAtk, ((BattleSceneBlock*)self)->actorA);
        ((BattleSceneBlock*)self)->blowStage = 0;
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        fn_800CAD4C(self, 1, 0);
        break;

    case 0x15:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 0) != 0) {
            blow = ((BattleSceneBlock*)self)->blowStage;
            if (blow != 0 && ((BattleSceneBlock*)self)->result != 3 && lbl_80367878 == 0) {
                fn_800CDEB0((BattleSceneBlock*)self);
            } else if (blow != 0) {
                ((BattleSceneBlock*)self)->changeA = -0x1a0a;
            }
            if (((BattleSceneBlock*)self)->result != 2) {
                fn_800CAC7C(self);
                stage = ((BattleSceneBlock*)self)->changeA;
                if (stage == -0x1a0a) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, 3, 0,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeSkill);
                } else if (stage < 0) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, 3, 0,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 1,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeSkill);
                } else if (stage > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeA, stage);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                }
                stage = ((BattleSceneBlock*)self)->changeB;
                if (stage < 0) {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeB, stage, 0, self + 0x1f0);
                } else if (stage > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
                }
                ((BattleSceneBlock*)self)->blowStage = 1;
                if (((BattleSceneBlock*)self)->skillEffects[0] == 0x1b) {
                    fn_800CAD4C(self, 2, 0);
                }
            } else {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
                ((BattleSceneBlock*)self)->blowStage = 1;
            }
        }
        if ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) {
            if ((u8)fn_80113878(((BattleSceneBlock*)self)->actorA) != 0) {
                fn_80112E30(((BattleSceneBlock*)self)->actorB);
            }
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x16:
        stage = ((BattleSceneBlock*)self)->animId;
        if (stage == 1) {
            value = 1;
        }
        if (value == 1 && ((BattleSceneBlock*)self)->result == 3) {
            value = 2;
        }
        if (stage == 8) {
            value = 3;
        }
        fn_80115264(((BattleSceneBlock*)self)->actorA, value, ((BattleSceneBlock*)self)->followedUp);
        fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicAtk, ((BattleSceneBlock*)self)->actorA);
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        fn_800CAD4C(self, 1, 0);
        break;

    case 0x17:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 0) != 0) {
            fn_80113A24(((BattleSceneBlock*)self)->actorA, 1);
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipBowImpact, 0);
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitAtk1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x18:
        if (((BattleSceneBlock*)self)->result == 0 || ((BattleSceneBlock*)self)->result == 1 || ((BattleSceneBlock*)self)->result == 3) {
            if ((u8)fn_8011390C(((BattleSceneBlock*)self)->actorA) != 0) {
                fn_800CAC7C(self);
                if (((BattleSceneBlock*)self)->changeA < 0) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, 0, 0,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeAttack);
                } else if (((BattleSceneBlock*)self)->changeA > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                }
                if (((BattleSceneBlock*)self)->changeB < 0) {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                } else if (((BattleSceneBlock*)self)->changeB > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
                }
                fn_800CAD4C(self, 2, 0);
            }
        } else {
            if ((u8)fn_801138E8(((BattleSceneBlock*)self)->actorA) != 0) {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
            }
        }
        if ((u8)fn_800CD630(self) != 0 &&
            ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (value = ((BattleSceneBlock*)self)->wait - 1, ((BattleSceneBlock*)self)->wait = value, value <= 0)) {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x19:
        fn_801167BC(((BattleSceneBlock*)self)->actorA, 0);
        stage = ((BattleSceneBlock*)self)->animId;
        if (stage == 3) {
            value = 1;
        }
        if (value == 1 && ((BattleSceneBlock*)self)->result == 3) {
            value = 2;
        }
        if (stage == 4) {
            value = 3;
        }
        if (fn_80116580(((BattleSceneBlock*)self)->actorA) != 3) {
            fn_80113C84(((BattleSceneBlock*)self)->actorA, value);
            if (fn_80116580(((BattleSceneBlock*)self)->actorA) == 6) {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipHandSpear, ((BattleSceneBlock*)self)->actorA);
            } else {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipHandAxe, ((BattleSceneBlock*)self)->actorA);
            }
        } else {
            fn_80115264(((BattleSceneBlock*)self)->actorA, value, ((BattleSceneBlock*)self)->followedUp);
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicAtk, ((BattleSceneBlock*)self)->actorA);
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        fn_800CAD4C(self, 1, 0);
        break;

    case 0x1a:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 0xe) != 0) {
            fn_801166C4(((BattleSceneBlock*)self)->actorA, 0);
        }
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 2) != 0 ||
            (u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0) {
            fn_80113BA0(((BattleSceneBlock*)self)->actorA);
            if (fn_80116580(((BattleSceneBlock*)self)->actorA) == 3 ||
                fn_80116580(((BattleSceneBlock*)self)->actorA) == 6) {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipBowImpact, 0);
            }
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x1b:
        if ((u8)fn_80198640(fn_80116604(((BattleSceneBlock*)self)->actorA)) != 0) {
            stage = ((BattleSceneBlock*)self)->animId;
            if (stage == 4) {
                value = 3;
            } else if (stage == 3) {
                value = 1;
            } else {
                value = 0;
            }
            if ((u32)(stage - 3) <= 1 || ((BattleSceneBlock*)self)->result == 0 ||
                ((BattleSceneBlock*)self)->result == 3) {
                fn_800CAC7C(self);
                if (((BattleSceneBlock*)self)->changeA < 0) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, value, 0,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_80112E30(((BattleSceneBlock*)self)->actorB);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeShoot);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                    fn_80112E30(((BattleSceneBlock*)self)->actorB);
                }
                stage = ((BattleSceneBlock*)self)->changeB;
                if (stage < 0) {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeB, stage, 0, self + 0x1f0);
                } else if (stage > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
                }
            } else {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
                fn_80112E30(((BattleSceneBlock*)self)->actorB);
            }
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitShoot1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            fn_800CAD4C(self, 2, 0);
        }
        break;

    case 0x1c:
        if (((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (value = ((BattleSceneBlock*)self)->wait - 1, ((BattleSceneBlock*)self)->wait = value, value <= 0)) {
            fn_801167BC(((BattleSceneBlock*)self)->actorA, 0);
            fn_800E4C14(fn_80116604(((BattleSceneBlock*)self)->actorA), 0.0599999987f);
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x1d:
        stage = ((BattleSceneBlock*)self)->animId;
        value = 0;
        if (stage == 6) {
            value = 1;
        }
        if (stage == 7) {
            value = 3;
        }
        hit = ((BattleSceneBlock*)self)->actorA;
        if (((BattleActorFields*)hit)->loop == 0 &&
            (u8)fn_800E56C4(hit) != 0) {
            break;
        }
        {
            fn_800CF2C8(self, (void*)((BattleAnimSettings*)lbl_80368278)->magicFadeTime, 0);
            if (fn_8011654C(((BattleSceneBlock*)self)->actorA) == 2) {
                value = value + 4;
            }
            fn_80115264(((BattleSceneBlock*)self)->actorA, value, ((BattleSceneBlock*)self)->followedUp);
            fn_80112DFC(((BattleSceneBlock*)self)->actorA, 1);
            switch (((BattleSceneBlock*)self)->animId) {
            case 6:
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipUnused118, ((BattleSceneBlock*)self)->actorA);
                break;
            case 7:
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipUnused130, ((BattleSceneBlock*)self)->actorA);
                break;
            default:
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicAtk, ((BattleSceneBlock*)self)->actorA);
                break;
            }
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            fn_800CAD4C(self, 1, 0);
        }
        break;

    case 0x1e:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 2) != 0 ||
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) {
            fn_80113A24(((BattleSceneBlock*)self)->actorA, 0);
            fn_801165B4(name30, ((BattleSceneBlock*)self)->actorA);
            fn_800CB90C(name29, name30, (char*)"_at0");
            fn_800CF500(self, name29, 0);
            fn_800C9A60(name29, -1);
            fn_800C9A60(name30, -1);
            ((BattleSceneBlock*)self)->blowStage = 0;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x1f:
        if ((u8)fn_801138E8(((BattleSceneBlock*)self)->actorA) != 0 &&
            ((BattleSceneBlock*)self)->result == 2) {
            ((BattleSceneBlock*)self)->blowStage = 2;
            fn_801146BC(((BattleSceneBlock*)self)->actorB);
            fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
            fn_80112E30(((BattleSceneBlock*)self)->actorB);
            fn_800CD5E4(self);
            if (fn_8011654C(((BattleSceneBlock*)self)->actorA) == 2) {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicImpact, 0);
            }
        }
        if ((u8)fn_8011390C(((BattleSceneBlock*)self)->actorA) != 0 && ((BattleSceneBlock*)self)->blowStage == 0) {
            if (fn_8011654C(((BattleSceneBlock*)self)->actorA) == 2) {
                fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicImpact, 0);
            } else {
                fn_801165B4(name28, ((BattleSceneBlock*)self)->actorA);
                fn_800CB90C(name27, name28, (char*)"_at1");
                fn_800CF500(self, name27, 0);
                fn_800C9A60(name27, -1);
                fn_800C9A60(name28, -1);
            }
            ((BattleSceneBlock*)self)->blowStage = 1;
            heavy = ((BattleSceneBlock*)self)->result == 1 ? 1 : 0;
            fn_80199318(name26, fn_80116604(((BattleSceneBlock*)self)->actorA));
            fn_800C9B6C(name36, name26);
            fn_800C9A60(name26, -1);
            if ((u8)fn_800D3534(name36, (char*)"FORBLAZE") != 0 ||
                (u8)fn_800D3534(name36, (char*)"FIMBULVETR") != 0 ||
                (u8)fn_800D3534(name36, (char*)"MJOLNIR") != 0) {
                heavy = 1;
            }
            if (((BattleSceneBlock*)self)->result == 0 || ((BattleSceneBlock*)self)->result == 1 || ((BattleSceneBlock*)self)->result == 3) {
                fn_800CAC7C(self);
                if (((BattleSceneBlock*)self)->changeA < 0) {
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, heavy, 1,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_80112E30(((BattleSceneBlock*)self)->actorB);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeMagic);
                } else if (((BattleSceneBlock*)self)->changeA > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                    fn_80112E30(((BattleSceneBlock*)self)->actorB);
                }
            } else {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
                fn_80112E30(((BattleSceneBlock*)self)->actorB);
                fn_800CD5E4(self);
            }
            if (((BattleSceneBlock*)self)->skillEffects[0] == 0x1b) {
                fn_800CAD4C(self, 2, 0);
            }
            fn_800C9A60(name36, -1);
        }
        if ((u8)fn_80113894(((BattleSceneBlock*)self)->actorA) != 0 && ((BattleSceneBlock*)self)->blowStage != 2) {
            if (lbl_80367878 != 0) {
                fn_801968CC(((BattleSceneBlock*)self)->gaugeB, -((BattleSceneBlock*)self)->changeA);
            } else {
                fn_801968CC(((BattleSceneBlock*)self)->gaugeB, ((BattleSceneBlock*)self)->changeB);
            }
            fn_800E4BE0(((BattleSceneBlock*)self)->actorA, 0x80, 2.0f, 0x50);
            ((BattleSceneBlock*)self)->blowStage = 3;
        }
        if ((u8)fn_80199028(fn_80116604(((BattleSceneBlock*)self)->actorA)) != 0 || (u8)fn_800CD630(self) != 0) {
            fn_80112DFC(((BattleSceneBlock*)self)->actorA, 0);
        }
        if (fn_800E4BD8(((BattleSceneBlock*)self)->actorA) == 1 && ((BattleSceneBlock*)self)->blowStage == 3) {
            fn_800E4BE0(((BattleSceneBlock*)self)->actorA, 0xff, (-2.0f), 0x200);
            ((BattleSceneBlock*)self)->blowStage = 2;
        }
        if ((u8)fn_800CD630(self) != 0 && ((BattleSceneBlock*)self)->blowStage != 0) {
            fn_800E76E0(((BattleSceneBlock*)self)->layout, ((BattleAnimSettings*)lbl_80368278)->quake);
            if (((BattleSceneBlock*)self)->followedUp == 0) {
                fn_800CF27C(self, (void*)((BattleAnimSettings*)lbl_80368278)->magicFadeTime, 0);
            }
            if ((u8)fn_8011388C(((BattleSceneBlock*)self)->actorA) != 0) {
                if (((BattleSceneBlock*)self)->followedUp != 0) {
                    fn_800E56CC(((BattleSceneBlock*)self)->actorA);
                } else {
                    fn_8011631C(((BattleSceneBlock*)self)->actorA, 1);
                }
            }
            ((BattleSceneBlock*)self)->blowStage = 0;
        }
        if ((u8)fn_800CD630(self) != 0 &&
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorB) != 0) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitMagic1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x20:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x21:
        if (((BattleSceneBlock*)self)->animId == 10) {
            value = 1;
        }
        hit = ((BattleSceneBlock*)self)->actorA;
        if (((BattleActorFields*)hit)->loop == 0 &&
            (u8)fn_800E56C4(hit) != 0) {
            break;
        }
        {
            fn_80115264(((BattleSceneBlock*)self)->actorA, value, ((BattleSceneBlock*)self)->followedUp);
            switch (((BattleSceneBlock*)self)->animId) {
            case 10: {
                    fn_800CF500(self, ((BattleSceneBlock*)self)->clipUnused118, ((BattleSceneBlock*)self)->actorA);
                    break;
                }
            default: {
                    fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicAtk, ((BattleSceneBlock*)self)->actorA);
                    break;
                }
            }
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            fn_800CAD4C(self, 1, 0);
        }
        break;

    case 0x22:
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorA, 2) != 0 ||
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) {
            fn_80113930(((BattleSceneBlock*)self)->actorA);
            switch (((BattleSceneBlock*)self)->animId) {
            case 10: {
                    fn_800CF500(self, ((BattleSceneBlock*)self)->clipUnused124, 0);
                    break;
                }
            default: {
                    fn_800CF500(self, ((BattleSceneBlock*)self)->clipMagicImpact, 0);
                    break;
                }
            }
            ((BattleSceneBlock*)self)->blowStage = 0;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x23:
        if ((u8)fn_8011390C(((BattleSceneBlock*)self)->actorA) != 0) {
            ((BattleSceneBlock*)self)->blowStage = 1;
            stage = ((BattleSceneBlock*)self)->result;
            heavy = stage == 1 ? 1 : 0;
            if (stage == 0 || stage == 1 || stage == 3) {
                fn_800CAC7C(self);
                if (((BattleSceneBlock*)self)->changeA < 0) {
                    fn_801165B4(name25, ((BattleSceneBlock*)self)->actorA);
                    isCrit = fn_800D3534(name25, (char*)"REDBREATH");
                    fn_800C9A60(name25, -1);
                    if ((u8)isCrit != 0) {
                        fn_800C9ABC(name24, (u8*)"EID_BREATHRED_HIT", slot24);
                        fn_80111AE8(((BattleSceneBlock*)self)->actorB, name24, 0);
                        fn_800C9A60(name24, -1);
                    } else {
                        fn_800C9ABC(name23, (u8*)"EID_BREATHWHITE_HIT", slot23);
                        fn_80111AE8(((BattleSceneBlock*)self)->actorB, name23, 0);
                        fn_800C9A60(name23, -1);
                    }
                    fn_80114AF0(((BattleSceneBlock*)self)->actorB, heavy, 1,
                                ((BattleSceneBlock*)self)->result == 3);
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0,
                                self + 0x1f0);
                    fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeMagic);
                } else if (((BattleSceneBlock*)self)->changeA > 0) {
                    fn_801968CC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA);
                } else {
                    fn_801968FC(((BattleSceneBlock*)self)->gaugeA, 0, 0, self + 0x1f0);
                    fn_80114840(((BattleSceneBlock*)self)->actorB);
                }
            } else {
                fn_801146BC(((BattleSceneBlock*)self)->actorB);
                fn_80114124(((BattleSceneBlock*)self)->actorB, ((BattleSceneBlock*)self)->followedUp);
            }
            fn_80112E30(((BattleSceneBlock*)self)->actorB);
            if (((BattleSceneBlock*)self)->skillEffects[0] == 0x1b) {
                fn_800CAD4C(self, 2, 0);
            }
        }
        if (((BattleSceneBlock*)self)->blowStage != 0 &&
            ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorB) != 0) {
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitMagic1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x24:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x25:
        ((BattleSceneBlock*)self)->state = was + 1;
        fn_800CAD4C(self, 1, 0);
        break;

    case 0x26:
        fn_800CA91C(self + 0x1f0);
        if (((BattleSceneBlock*)self)->changeB < 0) {
            fn_80114AF0(((BattleSceneBlock*)self)->actorB, 99, 0, ((BattleSceneBlock*)self)->result == 3);
            fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeB, 0, self + 0x1f0);
            fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeSkill);
        } else if (((BattleSceneBlock*)self)->changeA < 0) {
            fn_80114AF0(((BattleSceneBlock*)self)->actorB, 99, 0, ((BattleSceneBlock*)self)->result == 3);
            fn_801968FC(((BattleSceneBlock*)self)->gaugeA, ((BattleSceneBlock*)self)->changeA, 0, self + 0x1f0);
            fn_800E77A0(((BattleSceneBlock*)self)->layout, 0, 0x3c, ((BattleAnimSettings*)lbl_80368278)->quakeSkill);
        } else {
            fn_80114840(((BattleSceneBlock*)self)->actorB);
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 0x27:
        if (((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
             (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) &&
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorB) != 0) {
            if (((BattleSceneBlock*)self)->result == 3) {
                ((BattleSceneBlock*)self)->state = 0x28;
            } else {
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x28:
        if ((u8)fn_800E56C4(((BattleSceneBlock*)self)->actorA) == 0 ||
            (u8)fn_80112F44(((BattleSceneBlock*)self)->actorA) != 0) {
            fn_800CF500(self, ((BattleSceneBlock*)self)->clipDead, 0);
            if (lbl_80367878 == 0 && (u8)fn_800BFB10() != 0) {
                fn_800C9ABC(name22, (u8*)"Window", slot22);
                fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name22, 4, ((BattleAnimSettings*)lbl_80368278)->fadeOutDieTalk);
                fn_800C9A60(name22, -1);
                fn_800C9ABC(name21, (u8*)"Caption", slot21);
                fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name21, 4, ((BattleAnimSettings*)lbl_80368278)->fadeOutDieTalk);
                fn_800C9A60(name21, -1);
            }
            if (lbl_80367878 == 0) {
                fn_800BFCA8((void*)lbl_80367884);
            }
            done = 1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x29:
        fn_800C9ABC(name20, (u8*)"Window", slot20);
        fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name20, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInDieTalk);
        fn_800C9A60(name20, -1);
        fn_800C9ABC(name19, (u8*)"Caption", slot19);
        fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name19, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInDieTalk);
        fn_800C9A60(name19, -1);
        fn_80114078(((BattleSceneBlock*)self)->actorB);
        ((BattleSceneBlock*)self)->wait = fn_800E5200(((BattleSceneBlock*)self)->actorB, 0x38, 0);
        if (((BattleSceneBlock*)self)->wait == -1) {
            ((BattleSceneBlock*)self)->wait = (s32)fn_800E5674(((BattleSceneBlock*)self)->actorB);
        }
        ((BattleSceneBlock*)self)->wait = ((BattleSceneBlock*)self)->wait - ((BattleAnimSettings*)lbl_80368278)->deathEffTime;
        if (((BattleSceneBlock*)self)->wait < 1) {
            ((BattleSceneBlock*)self)->wait = 1;
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 0x2a:
        if (((BattleSceneBlock*)self)->wait >= 0 &&
            (value = ((BattleSceneBlock*)self)->wait - 1, ((BattleSceneBlock*)self)->wait = value, value == 0)) {
            if (self[0x72] == 0) {
                fn_800C9ABC(name18, (u8*)"EID_K_DEATH", slot18);
                fn_80111AE8(((BattleSceneBlock*)self)->actorB, name18, 0);
                fn_800C9A60(name18, -1);
            }
            ((BattleSceneBlock*)self)->wait = -1;
        }
        if ((u8)fn_800E5248(((BattleSceneBlock*)self)->actorB, 0x38) != 0 ||
            (u8)fn_800E56C4(((BattleSceneBlock*)self)->actorB) == 0) {
            if (self[0x72] == 0) {
                fn_80113F88(((BattleSceneBlock*)self)->actorB);
                ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            } else {
                ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitDie1;
                ((BattleSceneBlock*)self)->state = 4;
            }
        }
        break;

    case 0x2b:
        if ((u8)fn_80113F68(((BattleSceneBlock*)self)->actorB) == 0) {
            fn_800E56CC(((BattleSceneBlock*)self)->actorB);
            ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitDie1;
            ((BattleSceneBlock*)self)->state = 4;
        }
        break;

    case 0x2c:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            ((BattleSceneBlock*)self)->wait = 0;
            if (((BattleSceneBlock*)self)->scriptPayload != 0) {
                ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
            } else {
                ((BattleSceneBlock*)self)->state = 0x38;
            }
        }
        break;

    case 0x2d:
        foe = ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Rect",
                                                     (u8*)"Fade");
        fn_800DF670(foe);
        ((SceneWindow*)foe)->setTint(0, 0, 0, ((BattleSceneBlock*)self)->wait);
        ((BattleSceneBlock*)self)->wait = ((BattleSceneBlock*)self)->wait + ((BattleAnimSettings*)lbl_80368278)->fadeSpdExp;
        if (((BattleSceneBlock*)self)->wait >= ((BattleAnimSettings*)lbl_80368278)->fadeExp) {
            fn_801B6164((void*)lbl_80367884);
            done = 1;
            ((BattleSceneBlock*)self)->state = 0x2f;
        }
        break;

    case 0x2e:
        break;

    case 0x2f:
        if ((u8)fn_801B6098((void*)lbl_80367884) != 0) {
            fn_800C9ABC(name17, (u8*)"Window", slot17);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name17, 1, ((BattleAnimSettings*)lbl_80368278)->fadeOutLvUp);
            fn_800C9A60(name17, -1);
            fn_800C9ABC(name16, (u8*)"Caption", slot16);
            fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name16, 1, ((BattleAnimSettings*)lbl_80368278)->fadeOutLvUp);
            fn_800C9A60(name16, -1);
            ((BattleSceneBlock*)self)->scriptEvents = 1;
            fn_800E76D0(((BattleSceneBlock*)self)->layout, ((BattleSceneBlock*)self)->scriptEvents);
            if (((BattleSceneBlock*)self)->skinFirst == 0) {
                if (((BattleSceneBlock*)self)->swapped == 0) {
                    ((BattleSceneBlock*)self)->sideIndex = 0;
                    ((BattleSceneBlock*)self)->flip = 0;
                } else {
                    ((BattleSceneBlock*)self)->sideIndex = 0;
                    ((BattleSceneBlock*)self)->flip = 1;
                }
                foe = ((BattleSceneBlock*)self)->actors[0];
            } else {
                if (((BattleSceneBlock*)self)->swapped == 0) {
                    ((BattleSceneBlock*)self)->sideIndex = 1;
                    ((BattleSceneBlock*)self)->flip = 1;
                } else {
                    ((BattleSceneBlock*)self)->sideIndex = 1;
                    ((BattleSceneBlock*)self)->flip = 0;
                }
                foe = ((BattleSceneBlock*)self)->actors[1];
            }
            if (foe != 0) {
                if (((NodeHead*)foe)->flags == 0) {
                    ((SceneActor*)foe)->setPosition(0.0f, 0.0f,
                                             0.0f);
                }
                fn_800DF670(foe);
                if (fn_80116604(foe) != 0) {
                    fn_800DF670(fn_80116604(foe));
                }
            }
            fn_800C9ABC(name15, (u8*)"level_up", slot15);
            fn_800CF500(self, name15, 0);
            fn_800C9A60(name15, -1);
            done = 1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        } else {
            ((BattleSceneBlock*)self)->state = 0x38;
        }
        break;

    case 0x30:
        fn_800C9ABC(name14, (u8*)"Window", slot14);
        fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name14, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInLvUp);
        fn_800C9A60(name14, -1);
        fn_800C9ABC(name13, (u8*)"Caption", slot13);
        fn_800E7C94(((BattleSceneBlock*)self)->layout, *(const GameString*)name13, 1, ((BattleAnimSettings*)lbl_80368278)->fadeInLvUp);
        fn_800C9A60(name13, -1);
        ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitLvUp1;
        ((BattleSceneBlock*)self)->state = 0x38;
        break;

    case 0x31:
        fn_800DF670(((BattleSceneBlock*)self)->actors[0]);
        fn_800DF664(((BattleSceneBlock*)self)->actors[1]);
        fn_800C9ABC(name12, (u8*)"Weapon", slot12);
        fn_800C9ABC(name11, (u8*)"weapon0", slot11);
        fn_800E80D8(((BattleSceneBlock*)self)->layout, name12, name11);
        fn_800C9A60(name11, -1);
        fn_800C9A60(name12, -1);
        fn_800C9ABC(name10, (u8*)"Weapon", slot10);
        fn_800C9ABC(name09, (u8*)"weapon1", slot09);
        fn_800E805C(((BattleSceneBlock*)self)->layout, name10, name09);
        fn_800C9A60(name09, -1);
        fn_800C9A60(name10, -1);
        fn_800E574C(((BattleSceneBlock*)self)->actors[0], (u8*)"no_構え", 1, 0, 1.0f, 0, (void*)10);
        fn_800E574C(((BattleSceneBlock*)self)->actors[1], (u8*)"no_構え", 1, 0, 1.0f, 0, (void*)10);
        ((SceneActor*)((BattleSceneBlock*)self)->actors[0])->setRotation(0.0f, 0.0f,
                                                    0.0f);
        ((SceneActor*)((BattleSceneBlock*)self)->actors[1])->setRotation(0.0f, 0.0f,
                                                    0.0f);
        fn_800C9ABC(name08, (u8*)"Window", slot08);
        fn_800E7D10(((BattleSceneBlock*)self)->layout, name08);
        fn_800C9A60(name08, -1);
        fn_800C9ABC(name07, (u8*)"Caption", slot07);
        fn_800E7D10(((BattleSceneBlock*)self)->layout, name07);
        fn_800C9A60(name07, -1);
        fn_800C9ABC(name06, (u8*)"NamePlateL", slot06);
        fn_800E7D10(((BattleSceneBlock*)self)->layout, name06);
        fn_800C9A60(name06, -1);
        fn_800C9ABC(name05, (u8*)"NamePlateR", slot05);
        fn_800E7D10(((BattleSceneBlock*)self)->layout, name05);
        fn_800C9A60(name05, -1);
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 0x32:
        fn_800C9ABC(name04, (u8*)"class_chg", slot04);
        fn_800CF500(self, name04, 0);
        fn_800C9A60(name04, -1);
        ((BattleSceneBlock*)self)->wait = ((BattleAnimSettings*)lbl_80368278)->waitClassChg0;
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;

    case 0x33:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            fn_800CD678(self, (u8*)"EID_CLASSCHANGE");
            ((BattleSceneBlock*)self)->wait = 600;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x34:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            fn_800DF664(((BattleSceneBlock*)self)->actors[0]);
            fn_800DF670(((BattleSceneBlock*)self)->actors[1]);
            fn_800C9ABC(name03, (u8*)"Weapon", slot03);
            fn_800C9ABC(name02, (u8*)"weapon0", slot02);
            fn_800E805C(((BattleSceneBlock*)self)->layout, name03, name02);
            fn_800C9A60(name02, -1);
            fn_800C9A60(name03, -1);
            fn_800C9ABC(name01, (u8*)"Weapon", slot01);
            fn_800C9ABC(name00, (u8*)"weapon1", slot00);
            fn_800E80D8(((BattleSceneBlock*)self)->layout, name01, name00);
            fn_800C9A60(name00, -1);
            fn_800C9A60(name01, -1);
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x35:
        if ((u8)fn_800CD630(self) != 0) {
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x36:
        ((BattleSceneBlock*)self)->state = was + 1;
        break;

    case 0x37:
        ((BattleSceneBlock*)self)->state = 0x38;
        break;

    case 0x38:
        value = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = value;
        if (value > 0) {
            break;
        }
        {
            if (lbl_80367878 == 0) {
                fn_8000CAA0(lbl_8028DA7C, (void*)lbl_80367884);
                fn_80148980((u8*)lbl_8032FF08 + 0x30, 0x6a4);
            }
            done = 1;
            ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        }
        break;

    case 0x39:
        stage = ((BattleSceneBlock*)self)->wait - 1;
        ((BattleSceneBlock*)self)->wait = stage;
        if (stage > 0) {
            break;
        }
        if (lbl_80367878 != 0) {
            value = ((BattlePreviewSetup*)lbl_8036787C)->mode;
        }
        switch (value) {
        case 0:
        case 2:
            if (((BattleSceneBlock*)self)->freeFly == 0) {
                ((BattleSceneBlock*)self)->finished = 1;
                fn_800CADF8(self);
            }
            break;
        }
        ((BattleSceneBlock*)self)->state = ((BattleSceneBlock*)self)->state + 1;
        break;
    }

    if (lbl_80367878 != 0 && ((BattleSceneBlock*)self)->freeFly == 0 &&
        (fn_800D3590((PadRecord*)lbl_80367240) & 0x1000) != 0) {
        ((BattleSceneBlock*)self)->finished = 1;
        ((BattlePreviewSetup*)lbl_8036787C)->mode = 0;
        fn_800DA330();
        fn_800CADF8(self);
    }
    if (((BattleSceneBlock*)self)->restart != 0) {
        ((BattleSceneBlock*)self)->restart = 0;
        ((BattleSceneBlock*)self)->state = 0;
        *(u16*)((BattleSceneBlock*)self)->script = 0;
    }
    ((BattleSceneBlock*)self)->timeout = ((BattleSceneBlock*)self)->timeout - 1;
    if (((BattleSceneBlock*)self)->state == was || done != 0) {
        return 0;
    }
    ((BattleSceneBlock*)self)->timeout = 0x4b0;
    return 1;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" s32 fn_800D3534(void* str, char* text) {
    s32 len = strlen(text);
    return (s32)((u32)__cntlzw(fn_800C9400(str, 0, *(u32*)str, text, len)) >> 5);
}

extern "C" u32 fn_800D3590(PadRecord* pad) {
    u32 a = pad->buttons;
    u32 b = pad->prevButtons;
    return a & (b ^ a);
}

#pragma opt_common_subs off
extern "C" void* fn_800D35A4(void* scene, s16 freeFlag) {
    void* p;

    if (scene != 0) {
        fn_801C777C();
        p = ((BattleSceneBlock*)scene)->layout;
        if (p != 0) {
            ((SceneRowPane*)p)->destroy(1);
        }
        ((BattleSceneBlock*)scene)->layout = 0;
        if (lbl_80367878 == 0) {
            p = (void*)lbl_80368278;
            if (p != 0) {
                fn_800C9A60((u8*)p + 0x1a8, -1);
                fn_800C9A60((u8*)p + 0x19c, -1);
                fn_800C9A60(p, -1);
                gameFree(p);
            }
        }
        if (((BattleSceneBlock*)scene)->residentA != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentA);
        }
        if (((BattleSceneBlock*)scene)->residentB != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentB);
        }
        if (((BattleSceneBlock*)scene)->residentC != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentC);
        }
        if (((BattleSceneBlock*)scene)->residentD != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentD);
        }
        if (((BattleSceneBlock*)scene)->residentE != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentE);
        }
        if (((BattleSceneBlock*)scene)->residentF != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentF);
        }
        if (((BattleSceneBlock*)scene)->residentG != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentG);
        }
        if (((BattleSceneBlock*)scene)->residentMain != 0) {
            fn_8005C7E8(((BattleSceneBlock*)scene)->residentMain);
        }
        if (lbl_80367878 == 0) {
            fn_80040854(0);
            fn_8004084C(((BattleSceneBlock*)scene)->fn_80040844);
        }

        if ((u8*)scene + 0x200 != 0 && (u8*)scene + 0x200 != 0) {
            fn_800D6314((u8*)scene + 0x200, 0);
        }

        if ((u8*)scene + 0x1f0 != 0 && (u8*)scene + 0x1f0 != 0) {
            fn_800CA6C8((u8*)scene + 0x1f0, 0);
        }

        if ((u8*)scene + 0x1e0 != 0 && (u8*)scene + 0x1e0 != 0) {
            if (((BattleSceneBlock*)scene)->captionTreeRoot != 0) {
                fn_800D6374((u8*)scene + 0x1e0, (StrMapNode*)((BattleSceneBlock*)scene)->captionTreeRoot);
            }
        }

        if ((u8*)scene + 0x1d4 != 0 && (u8*)scene + 0x1d4 != 0) {
            fn_800CA6C8((u8*)scene + 0x1d4, 0);
        }

        if ((u8*)scene + 0x1c8 != 0 && (u8*)scene + 0x1c8 != 0) {
            fn_800CA6C8((u8*)scene + 0x1c8, 0);
        }

        if ((u8*)scene + 0x1bc != 0 && (u8*)scene + 0x1bc != 0) {
            fn_800CA6C8((u8*)scene + 0x1bc, 0);
        }
        fn_800C9A60(((BattleSceneBlock*)scene)->cameraFile, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipBowImpact, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipHandAxe, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipHandSpear, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipUnused13c, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipUnused130, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipUnused124, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipUnused118, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipMagicImpact, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipMagicAtk, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipCrit2, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipCrit, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipDead, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipAtk, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->clipDefault, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->cameraName, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->animKeyThird, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->animKeySecond, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->animKeyFirst, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->personThird, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->personSecond, -1);
        fn_800C9A60(((BattleSceneBlock*)scene)->personFirst, -1);
        if ((s16)freeFlag > 0) {
            gameFree(scene);
        }
    }
    return scene;
}
#pragma opt_common_subs reset

#pragma dont_inline off

static inline void initStr(void* p) {
    ((StrRec*)p)->len = 0;
    ((StrRec*)p)->cap = 0;
    ((StrRec*)p)->data = 0;
    ((StrRec*)p)->cap = 0;
}
#pragma push
#pragma pop

#pragma opt_common_subs off
extern "C" void* fn_800D38BC(u8* self) {

    void* madeB;
    u8 builtB;
    void* made;
    void* attacker;
    void* defender;
    void* third;
    void* extraA;
    void* extraB;
    void* extraC;
    void* faceAL;
    void* faceAR;
    void* faceBL;
    void* faceBR;
    void* label;
    u8 built;
    s64 mark;
    f32 span;
    f32 other;
    f32 tiltA;
    f32 tiltB;
    f32 tiltC;
    f32 flat;
    u8 sl00[4];
    u8 sl01[4];
    u8 sl02[4];
    u8 sl03[4];
    u8 sl04[4];
    u8 sl05[4];
    u8 sl06[4];
    u8 sl07[4];
    u8 sl08[4];
    u8 sl09[4];
    u8 sl10[4];
    u8 sl11[4];
    u8 sl12[4];
    u8 sl13[4];
    u8 sl14[4];
    u8 sl15[4];
    u8 sl16[4];
    u8 sl17[4];
    u8 sl18[4];
    u8 sl19[4];
    u8 sl20[4];
    u8 sl21[4];
    u8 sl22[4];
    u8 sl23[4];
    u8 sl24[4];
    u8 sl25[4];
    u8 sl26[4];
    u8 sl27[4];
    u8 sl28[4];
    u8 sl29[4];
    u8 sl30[4];
    u8 sl31[4];
    u8 sl32[4];
    u8 sl33[4];
    u8 sl34[4];
    u8 sl35[4];
    u8 nm00[12];
    u8 nm01[12];
    u8 nm02[12];
    u8 nm03[12];
    u8 nm04[12];
    u8 nm05[12];
    u8 nm06[12];
    u8 nm07[12];
    u8 nm08[12];
    u8 nm09[12];
    u8 nm10[12];
    u8 nm11[12];
    u8 nm12[12];
    u8 nm13[12];
    u8 nm14[12];
    u8 nm15[12];
    u8 nm16[12];
    u8 nm17[12];
    u8 nm18[12];
    u8 nm19[12];
    u8 nm20[12];
    u8 nm21[12];
    u8 nm22[12];
    u8 nm23[12];
    u8 nm24[12];
    u8 nm25[12];
    u8 nm26[12];
    u8 nm27[12];
    u8 nm28[12];
    u8 nm29[12];
    u8 nm30[12];
    u8 nm31[12];
    u8 nm32[12];
    u8 nm33[12];
    u8 nm34[12];
    u8 nm35[12];
    u8 nm36[12];
    u8 nm37[12];
    u8 nm38[12];
    u8 nm39[12];
    u8 nm40[12];
    u8 nm41[12];
    u8 nm42[12];
    u8 nm43[12];
    u8 nm44[12];
    u8 nm45[12];
    u8 nm46[12];
    u8 nm47[12];
    u8 nm48[12];
    u8 nm49[12];
    u8 nm50[12];
    u8 nm51[12];
    u8 nm52[12];
    u8 nm53[12];
    u8 nm54[12];

    initStr(((BattleSceneBlock*)self)->personFirst);
    initStr(((BattleSceneBlock*)self)->personSecond);
    initStr(((BattleSceneBlock*)self)->personThird);
    initStr(((BattleSceneBlock*)self)->animKeyFirst);
    initStr(((BattleSceneBlock*)self)->animKeySecond);
    initStr(((BattleSceneBlock*)self)->animKeyThird);
    initStr(((BattleSceneBlock*)self)->cameraName);
    initStr(((BattleSceneBlock*)self)->clipDefault);
    initStr(((BattleSceneBlock*)self)->clipAtk);
    initStr(((BattleSceneBlock*)self)->clipDead);
    initStr(((BattleSceneBlock*)self)->clipCrit);
    initStr(((BattleSceneBlock*)self)->clipCrit2);
    initStr(((BattleSceneBlock*)self)->clipMagicAtk);
    initStr(((BattleSceneBlock*)self)->clipMagicImpact);
    initStr(((BattleSceneBlock*)self)->clipUnused118);
    initStr(((BattleSceneBlock*)self)->clipUnused124);
    initStr(((BattleSceneBlock*)self)->clipUnused130);
    initStr(((BattleSceneBlock*)self)->clipUnused13c);
    initStr(((BattleSceneBlock*)self)->clipHandSpear);
    initStr(((BattleSceneBlock*)self)->clipHandAxe);
    initStr(((BattleSceneBlock*)self)->clipBowImpact);
    initStr(((BattleSceneBlock*)self)->cameraFile);

    ((BattleSceneBlock*)self)->effectNamesHead = 0;
    ((BattleSceneBlock*)self)->effectNameCount = 0;
    ((BattleSceneBlock*)self)->effectNames = 0;
    ((BattleSceneBlock*)self)->terrainNamesHead = 0;
    ((BattleSceneBlock*)self)->terrainNameCount = 0;
    ((BattleSceneBlock*)self)->terrainNames = 0;
    ((BattleSceneBlock*)self)->skyNamesHead = 0;
    ((BattleSceneBlock*)self)->skyNameCount = 0;
    ((BattleSceneBlock*)self)->skyNames = 0;
    fn_800D6878((u8*)&((BattleSceneBlock*)self)->captionMapHead, sl34, sl33);
    ((BattleSceneBlock*)self)->skillEffectNamesHead = 0;
    ((BattleSceneBlock*)self)->skillEffectNameCount = 0;
    ((BattleSceneBlock*)self)->skillEffectNames = 0;
    ((BattleSceneBlock*)self)->roundsHead = 0;
    ((BattleSceneBlock*)self)->roundCount = 0;
    ((BattleSceneBlock*)self)->rounds = 0;
    fn_800DF50C(((BattleSceneBlock*)self)->shotTrack);
    fn_800DF50C(((BattleSceneBlock*)self)->zoomTrack);
    initStr(nm00);
    fn_800C9ABC(nm01, (u8*)"zdbx/", sl00);
    fn_801515AC();

    mark = OSGetTime();
    fn_800C9ABC(nm54, (u8*)"", sl35);
    fn_800C992C(nm54, (u8*)"zdbx.cmp", strlen((char*)"zdbx.cmp"));
    *(void**)self = fn_8005C82C(fn_800C93EC(nm54), 8);
    fn_800C9A60(nm54, -1);
    if (lbl_80367878 == 0) {
        ((BattleSceneBlock*)self)->fn_80040844 = fn_80040844();
        fn_8004084C(fn_800408A8(1));
    }
    built = 0;
    made = gameAlloc(0x48);
    if (made != 0) {
        fn_800CB90C(nm03, nm01, (char*)"battle.dbx");
        built = 1;
        made = fn_800E8504(made, 0, nm03);
    }
    ((BattleSceneBlock*)self)->layout = made;
    if ((s8)built != 0) {
        fn_800C9A60(nm03, -1);
    }
    fn_800CB90C(nm04, nm01, (char*)"camera.dbx");
    fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)nm04);
    fn_800C9A60(nm04, -1);
    fn_800CB90C(nm05, nm01, (char*)"lensflare.dbx");
    fn_800E8154(((BattleSceneBlock*)self)->layout, *(const GameString*)nm05);
    fn_800C9A60(nm05, -1);
    fn_800C9ABC(nm06, (u8*)"Exp", sl01);
    fn_800E7D10(((BattleSceneBlock*)self)->layout, nm06);
    fn_800C9A60(nm06, -1);
    builtB = 0;
    madeB = gameAlloc(0x48);
    if (madeB != 0) {
        fn_800CB90C(nm07, nm01, (char*)"system.dbx");
        builtB = 1;
        madeB = fn_800E8504(madeB, 0, nm07);
    }
    ((BattleSceneBlock*)self)->overlayLayout = madeB;
    if ((s8)builtB != 0) {
        fn_800C9A60(nm07, -1);
    }

    made = gameAlloc(0x454);
    if (made != 0) {
        made = fn_801CA3C8(made, ((BattleSceneBlock*)self)->overlayLayout, 0x190, 0x96);
    }
    lbl_803682B8 = (u32)made;
    fn_800D758C(made);
    fn_800D7564((void*)lbl_803682B8);
    if (lbl_80367878 == 0) {
        made = gameAlloc(0x1c8);
        if (made != 0) {
            made = fn_801BEF90((BattleAnimSettings*)made);
        }
        lbl_80368278 = (u32)made;
    }

    ((BattleSceneBlock*)self)->wait = 0;
    ((BattleSceneBlock*)self)->state = 0;
    self[0x1c] = 0;
    fn_800C96F8(((BattleSceneBlock*)self)->cameraName, (u8*)"", strlen((char*)""));
    tiltA = 5e+01f;
    tiltB = 9.0f;
    tiltC = -2.0f;
    ((BattleSceneBlock*)self)->_180 = 0;
    ((BattleSceneBlock*)self)->cameraStep = 0;
    ((BattleSceneBlock*)self)->restart = 0;
    ((BattleSceneBlock*)self)->finished = 0;
    ((BattleSceneBlock*)self)->immortal = 0;
    ((BattleSceneBlock*)self)->secondImmortal = 0;
    ((BattleSceneBlock*)self)->firstImmortal = 0;
    ((BattleSceneBlock*)self)->actorA = 0;
    ((BattleSceneBlock*)self)->actorB = 0;
    ((BattleSceneBlock*)self)->_22c = 0;
    ((BattleSceneBlock*)self)->repeated = 0;
    ((BattleSceneBlock*)self)->followedUp = 0;
    ((BattleSceneBlock*)self)->scriptPayload = 0;
    ((BattleSceneBlock*)self)->itemEffects[3] = 0;
    ((BattleSceneBlock*)self)->itemEffects[2] = 0;
    ((BattleSceneBlock*)self)->itemEffects[1] = 0;
    ((BattleSceneBlock*)self)->itemEffects[0] = 0;
    ((BattleSceneBlock*)self)->skillEffects[3] = 0;
    ((BattleSceneBlock*)self)->skillEffects[2] = 0;
    ((BattleSceneBlock*)self)->skillEffects[1] = 0;
    ((BattleSceneBlock*)self)->skillEffects[0] = 0;
    ((BattleSceneBlock*)self)->skillEffectsLeft = 0;
    ((BattleSceneBlock*)self)->itemEffectsLeft = 0;
    ((BattleSceneBlock*)self)->_188 = tiltA;
    ((BattleSceneBlock*)self)->shotHeight = tiltB;
    ((BattleSceneBlock*)self)->freeFlyTilt = tiltC;
    ((BattleSceneBlock*)self)->debugDisplay = 0;
    ((BattleSceneBlock*)self)->freeFly = 0;
    ((BattleSceneBlock*)self)->scriptEvents = 1;
    fn_800C96F8(((BattleSceneBlock*)self)->cameraFile, (u8*)"", strlen((char*)""));
    flat = 0.0f;
    ((BattleSceneBlock*)self)->residentC = 0;
    ((BattleSceneBlock*)self)->residentB = 0;
    ((BattleSceneBlock*)self)->residentA = 0;
    ((BattleSceneBlock*)self)->residentF = 0;
    ((BattleSceneBlock*)self)->residentE = 0;
    ((BattleSceneBlock*)self)->residentD = 0;
    ((BattleSceneBlock*)self)->residentG = 0;
    ((BattleSceneBlock*)self)->swapped = 0;
    ((BattleSceneBlock*)self)->sideIndex = 0;
    ((BattleSceneBlock*)self)->flip = 0;
    ((BattleSceneBlock*)self)->plateHidden = 0;
    ((BattleSceneBlock*)self)->effectsPlayed = 0;
    ((BattleSceneBlock*)self)->timeout = 0x4b0;
    ((BattleSceneBlock*)self)->plateDelay = 0;
    ((BattleSceneBlock*)self)->plateAccel = flat;
    ((BattleSceneBlock*)self)->plateSpeed = flat;
    ((BattleSceneBlock*)self)->plateOffset = flat;
    initStr(nm02);

    fn_800CB90C(nm08, nm01, (char*)"bgList.dbx");
    fn_800C9758(nm02, *(const GameString*)nm08, 0, -1);
    fn_800C9A60(nm08, -1);
    fn_800CCB9C(self, fn_800C93EC(nm02));
    fn_800CB90C(nm09, nm01, (char*)"skill.dbx");
    fn_800C9758(nm02, *(const GameString*)nm09, 0, -1);
    fn_800C9A60(nm09, -1);
    fn_800CC9D8(self, fn_800C93EC(nm02));
    fn_800CB90C(nm10, nm01, (char*)"jobList.dbx");
    fn_800C9758(nm02, *(const GameString*)nm10, 0, -1);
    fn_800C9A60(nm10, -1);
    fn_800CC10C(self, fn_800C93EC(nm02));

    fn_800C9ABC(nm11, (u8*)"standby", sl02);
    fn_800C9ABC(nm12, (u8*)"", sl03);
    fn_800CBF90(self, nm11, nm12);
    fn_800C9A60(nm12, -1);
    fn_800C9A60(nm11, -1);
    fn_800C9ABC(nm13, (u8*)"standby2", sl04);
    fn_800C9ABC(nm14, (u8*)"", sl05);
    fn_800CBF90(self, nm13, nm14);
    fn_800C9A60(nm14, -1);
    fn_800C9A60(nm13, -1);
    fn_800C9ABC(nm15, (u8*)"run_l", sl06);
    fn_800C9ABC(nm16, (u8*)"", sl07);
    fn_800CBF90(self, nm15, nm16);
    fn_800C9A60(nm16, -1);
    fn_800C9A60(nm15, -1);
    fn_800C9ABC(nm17, (u8*)"atk_l", sl08);
    fn_800C9ABC(nm18, (u8*)"", sl09);
    fn_800CBF90(self, nm17, nm18);
    fn_800C9A60(nm18, -1);
    fn_800C9A60(nm17, -1);
    fn_800C9ABC(nm19, (u8*)"crit_l", sl10);
    fn_800C9ABC(nm20, (u8*)"", sl11);
    fn_800CBF90(self, nm19, nm20);
    fn_800C9A60(nm20, -1);
    fn_800C9A60(nm19, -1);
    fn_800C9ABC(nm21, (u8*)"crit2_l", sl12);
    fn_800C9ABC(nm22, (u8*)"", sl13);
    fn_800CBF90(self, nm21, nm22);
    fn_800C9A60(nm22, -1);
    fn_800C9A60(nm21, -1);
    fn_800C9ABC(nm23, (u8*)"ded_l", sl14);
    fn_800C9ABC(nm24, (u8*)"", sl15);
    fn_800CBF90(self, nm23, nm24);
    fn_800C9A60(nm24, -1);
    fn_800C9A60(nm23, -1);
    fn_800C9ABC(nm25, (u8*)"mag_at_l", sl16);
    fn_800C9ABC(nm26, (u8*)"", sl17);
    fn_800CBF90(self, nm25, nm26);
    fn_800C9A60(nm26, -1);
    fn_800C9A60(nm25, -1);
    fn_800C9ABC(nm27, (u8*)"mag_impact_l", sl18);
    fn_800C9ABC(nm28, (u8*)"", sl19);
    fn_800CBF90(self, nm27, nm28);
    fn_800C9A60(nm28, -1);
    fn_800C9A60(nm27, -1);
    fn_800C9ABC(nm29, (u8*)"atk_hand_sp_l", sl20);
    fn_800C9ABC(nm30, (u8*)"", sl21);
    fn_800CBF90(self, nm29, nm30);
    fn_800C9A60(nm30, -1);
    fn_800C9A60(nm29, -1);
    fn_800C9ABC(nm31, (u8*)"atk_hand_ax_l", sl22);
    fn_800C9ABC(nm32, (u8*)"", sl23);
    fn_800CBF90(self, nm31, nm32);
    fn_800C9A60(nm32, -1);
    fn_800C9A60(nm31, -1);
    fn_800C9ABC(nm33, (u8*)"bow_impact_l", sl24);
    fn_800C9ABC(nm34, (u8*)"", sl25);
    fn_800CBF90(self, nm33, nm34);
    fn_800C9A60(nm34, -1);
    fn_800C9A60(nm33, -1);
    fn_800C9ABC(nm35, (u8*)"level_up", sl26);
    fn_800C9ABC(nm36, (u8*)"", sl27);
    fn_800CBF90(self, nm35, nm36);
    fn_800C9A60(nm36, -1);
    fn_800C9A60(nm35, -1);
    fn_800C9ABC(nm37, (u8*)"class_chg", sl28);
    fn_800C9ABC(nm38, (u8*)"", sl29);
    fn_800CBF90(self, nm37, nm38);
    fn_800C9A60(nm38, -1);
    fn_800C9A60(nm37, -1);
    fn_801CA1B8((void*)lbl_803682B8);

    fn_800C96F8(((BattleSceneBlock*)self)->clipDefault, (u8*)"", strlen((char*)""));
    fn_800C96F8(((BattleSceneBlock*)self)->clipAtk, (u8*)"atk_l", strlen((char*)"atk_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipCrit, (u8*)"crit_l", strlen((char*)"crit_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipCrit2, (u8*)"crit2_l", strlen((char*)"crit2_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipDead, (u8*)"ded_l", strlen((char*)"ded_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipMagicAtk, (u8*)"mag_at_l", strlen((char*)"mag_at_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipMagicImpact, (u8*)"mag_impact_l", strlen((char*)"mag_impact_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipHandSpear, (u8*)"atk_hand_sp_l", strlen((char*)"atk_hand_sp_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipHandAxe, (u8*)"atk_hand_ax_l", strlen((char*)"atk_hand_ax_l"));
    fn_800C96F8(((BattleSceneBlock*)self)->clipBowImpact, (u8*)"bow_impact_l", strlen((char*)"bow_impact_l"));
    fn_800CB978(self);
    fn_800CAE9C((BattleSceneBlock*)self);
    if (lbl_80367878 != 0) {
        fn_800E76D8(((BattleSceneBlock*)self)->layout, ((BattlePreviewSetup*)lbl_8036787C)->active);
    }
    if (lbl_80367878 != 0) {
        ((BattleSceneBlock*)self)->zoomFollowsFighters = ((BattlePreviewSetup*)lbl_8036787C)->zoomFollowsFighters;
    } else {
        ((BattleSceneBlock*)self)->zoomFollowsFighters = (u8)((lbl_80330EAC.flags >> 30) & 1);
    }
    if (lbl_80367878 != 0) {
        ((BattleSceneBlock*)self)->multiHitCount = ((BattlePreviewSetup*)lbl_8036787C)->counter;
    } else {
        ((BattleSceneBlock*)self)->multiHitCount = lbl_80330EAC.counter;
    }
    ConsolePrintf((u8*)"----------基本データの読み込み時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    mark = OSGetTime();
    if (lbl_80367878 != 0) {
        label = fn_800C93EC(((BattleSceneBlock*)self)->terrainNames +
                            ((BattlePreviewSetup*)lbl_8036787C)->terrain * 0xc);
    } else {
        label = (void*)lbl_80330EAC.message;
    }
    fn_800C9ABC(nm39, label, sl30);
    fn_800CC7E4(self, nm39);
    fn_800C9A60(nm39, -1);
    if (lbl_80367878 != 0) {
        ((BattleSceneBlock*)self)->clearModelFlag400 = ((BattlePreviewSetup*)lbl_8036787C)->clearModelFlag400;
        fn_800CC3D8((BattleSceneBlock*)self, ((BattlePreviewSetup*)lbl_8036787C)->sky);
    } else {
        ((BattleSceneBlock*)self)->clearModelFlag400 = 1;
        fn_800CC3D8((BattleSceneBlock*)self, 1);
    }
    ConsolePrintf((u8*)"----------地形の読み込み時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    mark = OSGetTime();
    fn_801C77A4();
    ConsolePrintf((u8*)"----------戦闘補助初期化時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    mark = OSGetTime();

    extraA = (u8*)&lbl_80330EAC.sides[0].activeSlot;
    if (lbl_80367878 != 0) {
        extraA = 0;
    }
    attacker = fn_800CCEBC(self, fn_800CB37C(self), (u8*)"weapon0", extraA);
    extraB = (u8*)&lbl_80330EAC.sides[1].activeSlot;
    if (lbl_80367878 != 0) {
        extraB = 0;
    }
    defender = fn_800CCEBC(self, fn_800CB27C(self), (u8*)"weapon1", extraB);
    extraC = (u8*)&lbl_80330EAC.sides[2].activeSlot;
    if (lbl_80367878 != 0) {
        extraC = 0;
    }
    third = fn_800CCEBC(self, fn_800CB16C(self), (u8*)"weapon2", extraC);
    if (attacker != 0 && fn_80199310(attacker) == 3) {
        extraA = fn_800CCEBC(self, (u8*)"ARROW", (u8*)"arrow0", 0);
    } else {
        extraA = 0;
    }
    if (defender != 0 && fn_80199310(defender) == 3) {
        extraB = fn_800CCEBC(self, (u8*)"ARROW", (u8*)"arrow1", 0);
    } else {
        extraB = 0;
    }
    if (third != 0 && fn_80199310(third) == 3) {
        extraC = fn_800CCEBC(self, (u8*)"ARROW", (u8*)"arrow2", 0);
    } else {
        extraC = 0;
    }
    ConsolePrintf((u8*)"----------武器の読み込み時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    mark = OSGetTime();

    fn_800CB5CC(nm40, self);
    ((BattleSceneBlock*)self)->residentA = fn_800CDBA4(self, nm40, attacker);
    fn_800C9A60(nm40, -1);
    fn_800CB538(nm41, self);
    ((BattleSceneBlock*)self)->residentB = fn_800CDBA4(self, nm41, defender);
    fn_800C9A60(nm41, -1);
    fn_800CB5CC(nm42, self);
    ((BattleSceneBlock*)self)->residentD = fn_800CDAA0(self, nm42);
    fn_800C9A60(nm42, -1);
    fn_800CB538(nm43, self);
    ((BattleSceneBlock*)self)->residentE = fn_800CDAA0(self, nm43);
    fn_800C9A60(nm43, -1);
    ConsolePrintf((u8*)"----------圧縮の読み込み時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    mark = OSGetTime();

    fn_800CB5CC(nm44, self);
    ((BattleSceneBlock*)self)->actors[0] =
        fn_800CD79C(self, (u8*)"charaAtk", nm44, attacker, extraA, 0, 0);
    fn_800C9A60(nm44, -1);
    fn_80113030(((BattleSceneBlock*)self)->actors[0], ((BattleSceneBlock*)self)->skinFirst, ((BattleSceneBlock*)self)->personFirst,
                ((BattleSceneBlock*)self)->animKeyFirst);
    fn_8011662C(((BattleSceneBlock*)self)->actors[0], ((BattleSceneBlock*)self)->stage);
    fn_800CB538(nm45, self);
    ((BattleSceneBlock*)self)->actors[1] =
        fn_800CD79C(self, (u8*)"charaDef", nm45, defender, extraB, (void*)1, 1);
    fn_800C9A60(nm45, -1);
    fn_80113030(((BattleSceneBlock*)self)->actors[1], ((BattleSceneBlock*)self)->skinSecond, ((BattleSceneBlock*)self)->personSecond,
                ((BattleSceneBlock*)self)->animKeySecond);
    fn_8011662C(((BattleSceneBlock*)self)->actors[1], ((BattleSceneBlock*)self)->stage);
    fn_800CB484(nm46, self);
    fn_800C9758(nm00, *(const GameString*)nm46, 0, -1);
    fn_800C9A60(nm46, -1);
    if (strCompareC((u32*)(nm00), (const u8*)((u8*)"")) != 0) {
        ((BattleSceneBlock*)self)->residentC = fn_800CDBA4(self, nm00, third);
        ((BattleSceneBlock*)self)->residentF = fn_800CDAA0(self, nm00);
        ((BattleSceneBlock*)self)->actors[2] =
            fn_800CD79C(self, (u8*)"charaSup", nm00, third, extraC, (void*)2, 0);
        fn_80113030(((BattleSceneBlock*)self)->actors[2], ((BattleSceneBlock*)self)->skinFirst, ((BattleSceneBlock*)self)->personThird,
                    ((BattleSceneBlock*)self)->animKeyThird);
        fn_8011662C(((BattleSceneBlock*)self)->actors[2], ((BattleSceneBlock*)self)->stage);
        fn_801168F4(((BattleSceneBlock*)self)->actors[2], (u8*)"charaDef");
    } else {
        ((BattleSceneBlock*)self)->actors[2] = 0;
    }
    fn_800CB5CC(nm47, self);
    fn_800CBAF8(self, (StrRec*)nm47, attacker);
    fn_800C9A60(nm47, -1);
    fn_800CB538(nm48, self);
    fn_800CBAF8(self, (StrRec*)nm48, defender);
    fn_800C9A60(nm48, -1);
    if (((BattleSceneBlock*)self)->actors[2] != 0) {
        fn_800CB484(nm49, self);
        fn_800CBAF8(self, (StrRec*)nm49, third);
        fn_800C9A60(nm49, -1);
    }
    ConsolePrintf((u8*)"----------キャラクタの読み込み時間:%dms\n",
                __div2i(OSGetTime() - mark,
                            (s64)((*(u32*)0x800000F8 >> 2) / 1000)));
    fn_801168F4(((BattleSceneBlock*)self)->actors[0], (u8*)"charaDef");
    fn_801168F4(((BattleSceneBlock*)self)->actors[1], (u8*)"charaAtk");
    if (((BattleSceneBlock*)self)->swapped == 0) {
        ((BattleSceneBlock*)self)->tracked[0] = ((BattleSceneBlock*)self)->actors[0];
        ((BattleSceneBlock*)self)->tracked[1] = ((BattleSceneBlock*)self)->actors[1];
        ((BattleSceneBlock*)self)->supportActor = ((BattleSceneBlock*)self)->actors[2];
    } else {
        ((BattleSceneBlock*)self)->tracked[0] = ((BattleSceneBlock*)self)->actors[1];
        ((BattleSceneBlock*)self)->tracked[1] = ((BattleSceneBlock*)self)->actors[0];
        ((BattleSceneBlock*)self)->supportActor = ((BattleSceneBlock*)self)->actors[2];
    }

    span = fn_80113650(((BattleSceneBlock*)self)->actors[0]);
    other = fn_80113650(((BattleSceneBlock*)self)->actors[1]);
    if (span > other) {
        fn_80113648(((BattleSceneBlock*)self)->actors[1], span);
    } else if (span < other) {
        fn_80113648(((BattleSceneBlock*)self)->actors[0], other);
    }

    if (((BattleSceneBlock*)self)->swapped == 0) {
        ((BattleSceneBlock*)self)->gauges[0] = (u32) ((SceneRowPane*)((BattleSceneBlock*)self)->layout)
                                     ->findFirst((u8*)"Gauge", (u8*)"GaugeL");
        ((BattleSceneBlock*)self)->gauges[1] = (u32) ((SceneRowPane*)((BattleSceneBlock*)self)->layout)
                                     ->findFirst((u8*)"Gauge", (u8*)"GaugeR");
    } else {
        ((BattleSceneBlock*)self)->gauges[0] = (u32) ((SceneRowPane*)((BattleSceneBlock*)self)->layout)
                                     ->findFirst((u8*)"Gauge", (u8*)"GaugeR");
        ((BattleSceneBlock*)self)->gauges[1] = (u32) ((SceneRowPane*)((BattleSceneBlock*)self)->layout)
                                     ->findFirst((u8*)"Gauge", (u8*)"GaugeL");
    }
    ((BattleSceneBlock*)self)->gaugeB = 0;
    ((BattleSceneBlock*)self)->gaugeA = 0;
    ((BattleSceneBlock*)self)->expGauge =
        ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Gauge", (u8*)"GaugeExp");
    if (((BattleSceneBlock*)self)->swapped == 0) {
        faceAL =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapNameL");
        faceAR =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapWeaponNameL");
        faceBL =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapNameR");
        faceBR =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapWeaponNameR");
    } else {
        faceAL =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapNameR");
        faceAR =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapWeaponNameR");
        faceBL =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapNameL");
        faceBR =
            ((SceneRowPane*)((BattleSceneBlock*)self)->layout)->findFirst((u8*)"Caption", (u8*)"CapWeaponNameL");
    }
    label = battleUnitNameLabel(0);
    fn_800C9ABC(nm50, label, sl31);
    fn_800DB1FC(faceAL, nm50);
    fn_800C9A60(nm50, -1);
    fn_800CB070(nm51, self);
    fn_800DB1FC(faceAR, nm51);
    fn_800C9A60(nm51, -1);
    label = battleUnitNameLabel(1);
    fn_800C9ABC(nm52, label, sl32);
    fn_800DB1FC(faceBL, nm52);
    fn_800C9A60(nm52, -1);
    fn_800CAF74(nm53, self);
    fn_800DB1FC(faceBR, nm53);
    fn_800C9A60(nm53, -1);

    if (lbl_80367878 != 0) {
        (void*)((BattleSceneBlock*)self)->script = (u8*)lbl_8036787C + 0x454;
    } else {
        (void*)((BattleSceneBlock*)self)->script = (u8*)&lbl_80330EAC.script;
    }
    fn_80033418((void*)((BattleSceneBlock*)self)->script);
    *(u16*)((BattleSceneBlock*)self)->script = 0;
    battleEffectsPreload(self);
    fn_800CF5B8((BattleSceneBlock*)self);
    fn_800CF000((BattleSceneBlock*)self);
    fn_800C9A60(nm02, -1);
    fn_800C9A60(nm01, -1);
    fn_800C9A60(nm00, -1);
    return self;
}
#pragma opt_common_subs reset

#pragma dont_inline on

extern "C" void fn_800D52F8(void) {
    BattleSceneBlock* g = (BattleSceneBlock*)lbl_80367880;
    void* obj;

    if (g == 0) {
        return;
    }
    if (g->finished == 0) {
        obj = g->layout;
        if (obj != 0) {
            if (g->effectsPlayed == 0) {
                ((SceneRowPane*)obj)->update(1);
            }
            ((SceneRowPane*)g->layout)->childrenRebuildTransforms();
            ((SceneRowPane*)g->layout)->drawChildren(0, 0);
            ((SceneRowPane*)g->layout)->childrenApplyPlacements();
            fn_801C76E8();
        }
    }
    obj = g->overlayLayout;
    if (obj != 0) {
        ((SceneRowPane*)obj)->update(1);
        ((SceneRowPane*)g->overlayLayout)->childrenRebuildTransforms();
        ((SceneRowPane*)g->overlayLayout)->drawChildren(0, 0);
        ((SceneRowPane*)g->overlayLayout)->childrenApplyPlacements();
    }
}

#pragma dont_inline off

static inline void* windowFirstCamera(void* actor) {
    return fn_800E7EA0(actor);
}

static inline void* windowActorFind(void* actor, const GameString& name) {
    void* marker = fn_800E7DA4(actor, name);
    return marker;
}
#pragma opt_lifetimes off

static inline void plateSlide(BattleSceneBlock* plate) {
    s32 px;
    void* half;
    if (plate->plateSpeed > 0.0f) {
        plate->plateSpeed =
            plate->plateSpeed + plate->plateAccel;
        plate->plateOffset =
            plate->plateOffset + plate->plateSpeed;
        ((SceneTextEffectPane*)fn_800E7E4C(plate->layout, GameString((u8*)"NamePlateL")))->x =
            (s32)-plate->plateOffset;
        ((SceneTextEffectPane*)fn_800E7E4C(plate->layout, GameString((u8*)"NamePlateR")))->x =
            (s32)plate->plateOffset;
        if (plate->plateOffset > 200.0f ||
            plate->plateSpeed < 0.0f) {
            plate->plateAccel = 0.0f;
            plate->plateSpeed = 0.0f;
        }
    }
    if (plate->plateDelay > 0) {
        if (--plate->plateDelay == 0) {
            plate->plateSpeed = ((BattleAnimSettings*)lbl_80368278)->nameMoveSpd;
            plate->plateAccel = ((BattleAnimSettings*)lbl_80368278)->nameMoveBrk;
            fn_800E7C94(plate->layout, GameString((u8*)"NamePlateL"), 1,
                        ((BattleAnimSettings*)lbl_80368278)->nameFade);
            fn_800E7C94(plate->layout, GameString((u8*)"NamePlateR"), 1,
                        ((BattleAnimSettings*)lbl_80368278)->nameFade);
        }
    }
}

extern "C" void fn_800D540C(void* scene) {
    Vec3 at;
    BattleSceneBlock* plate;
    void* node;
    void* marker;
    void* emitter;
    f32 x;
    f32 z;
    BattleAnimSettings* cam;
    s64 t0;
    s64 t1;

    if (lbl_80367880 == 0) {
        t0 = OSGetTime();
        node = gameAlloc(0x350);
        if (node != 0) {
            node = fn_800D38BC((u8*)node);
        }
        lbl_80367880 = (u32)node;
        t1 = OSGetTime();
        ConsolePrintf((u8*)"----------バトル初期化時間:%dms\n",
                    __div2i(t1 - t0, (s64)((*(u32*)0x800000F8 / 4) / 1000)));
    }
    plate = (BattleSceneBlock*)(void*)lbl_80367880;
    if (plate == 0) {
        return;
    }
    while ((u8)fn_800D0C5C((u8*)plate) != 0) {
    }
    plateSlide(plate);
    fn_800D06BC(plate);
    if (lbl_80367878 != 0) {
        fn_800CFDDC(plate);
    }
    emitter = windowFirstCamera(plate->layout);
    marker = windowActorFind(plate->layout, GameString((u8*)"sky0"));
    fn_800DBBC8(&at, emitter);
    x = at.x;
    z = at.z;
    if (marker != 0) {
        ((SceneActor*)marker)->setPosition(x, 0.0f, z);
        cam = (BattleAnimSettings*)(void*)lbl_80368278;
        ((SceneActor*)marker)->setScale(cam->skyScale[0], cam->skyScale[1],
                                   cam->skyScale[2]);
    }
    if (plate->finished != 0) {
        if (lbl_8036787C != 0 && ((BattlePreviewSetup*)lbl_8036787C)->mode != 2) {
            gameFree((void*)lbl_8036787C);
            lbl_8036787C = 0;
        }
        if (lbl_80367880 != 0) {
            fn_800D35A4((void*)lbl_80367880, 1);
            lbl_80367880 = 0;
        }
        fn_8000C188(scene);
        fn_8000C188((void*)lbl_80367888);
    }
}
#pragma opt_lifetimes reset

#pragma dont_inline on

extern "C" void fn_800D5784(void* parent) {
    ConsolePrintf((u8*)"ClassChange\n");
    lbl_80367880 = 0;
    lbl_8036788C = 1;
    void* t;
    if (lbl_80367878 != 0)
        t = fn_8000CAA0(lbl_8028DA48, parent);
    else
        t = fn_8000CAA0((u8*)lbl_80284668, parent);
    lbl_80367884 = (u32)t;
    lbl_80367888 = (u32)fn_8000CAF0(lbl_8028DA70, (s32)parent);
}

extern "C" void fn_800D5818(void* parent) {
    ConsolePrintf((u8*)"BattleEntry\n");
    lbl_80367880 = 0;
    lbl_8036788C = 0;
    lbl_80367878 = 0;
    lbl_80367884 = (u32)fn_8000CAA0((u8*)lbl_80284668, parent);
    lbl_80367888 = (u32)fn_8000CAF0(lbl_8028DA70, (s32)lbl_80367884);
}

extern "C" void fn_800D588C(u32 v) {
    lbl_8036787C = v;
}

extern "C" void fn_800D5894(void* p) {
    void* x = *(void**)((u8*)p + 0x0);
    if (x != 0)
        fn_8005C7E8(x);
}

#pragma opt_common_subs off
extern "C" void fn_800D58C0(void* out) {
    u8 buf[0xc];
    u8 slot[4];
    fn_800C9ABC(buf, (u8*)"", slot);
    fn_800C992C(buf, (u8*)"zdbx.cmp", strlen((const char*)((u8*)"zdbx.cmp")));
    *(void**)out = fn_8005C82C(fn_800C93EC(buf), 8);
    fn_800C9A60(buf, -1);
}
#pragma opt_common_subs reset

extern "C" s32 fn_800D5948(void* str, s8* needle, u32 pos, u32 needleLen) {
    u32 size = *(u32*)str;
    s8* data;
    u32 rem;
    s8* needleEnd;
    s8* cur;

    if (pos > size) {
        return -1;
    }
    data = (s8*)((StrRec*)str)->data;
    needleEnd = needle + needleLen;
    rem = size - pos;
    for (cur = data + pos; rem >= needleLen; cur++, rem--) {
        s8* here = cur;
        s8* want = needle;
        for (; want < needleEnd; want++, here++) {
            if (*want != *here) {
                goto next;
            }
        }
        return cur - data;
    next:;
    }
    return -1;
}
#pragma dont_inline off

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

    MslString() : cap_(0) {
        size_ = 0;
        data_ = 0;
        cap_ = 0;
    }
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

struct StringMapEntry {
      MslString first;
      MslString second;
    StringMapEntry(const MslString& x, const MslString& y) : first(x), second(y) {}
    ~StringMapEntry() {}
    static void operator delete(void* block) { gameFree(block); }
};

struct StringMapCompare {
    StringLess comp;
    bool operator()(const MslString& x, const StringMapEntry& y) const { return comp(x, y.first); }
    bool operator()(const StringMapEntry& x, const MslString& y) const { return comp(x.first, y); }
};
struct StringMapTreeNode {
      StringMapTreeNode* left_;
      StringMapTreeNode* right_;
      StringMapTreeNode* parent_;
      StringMapEntry data_;
};
struct StringMapAnchor {
    StringMapTreeNode* left_;
};
struct StringMapTree {
      u32 size_;
      StringMapAnchor tail_;
      StringMapCompare comp_;
      StringMapTreeNode* front_;

    const StringMapCompare& comp() const { return comp_; }
    StringMapAnchor& tail() { return tail_; }
    StringMapTreeNode* root() const { return tail_.left_; }
    StringMapTreeNode* insert_node_at(StringMapTreeNode* p, u8 leftchild, u8 is_leftmost, const StringMapEntry& x) {
        return (StringMapTreeNode*)fn_800D697C(this, p, leftchild, is_leftmost, (void*)&x);
    }
};

extern "C" void* fn_800D59CC(StringMapTree* self, const MslString& key) {
    StringMapTreeNode* prev = 0;
    StringMapTreeNode* p = (StringMapTreeNode*)&self->tail();
    StringMapTreeNode* n = self->root();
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
        return &self->insert_node_at(p, leftchild, is_leftmost, StringMapEntry(key, MslString()))->data_;
    }
    return &prev->data_;
}

static inline void strDataFreeSecond(StringPairObject* stringPairObject) {
    if ((u8*)stringPairObject + 0xc != 0) {
        if (stringPairObject->secondData != 0)
            gameFree(stringPairObject->secondData);
    }
}

static inline void strDataFreeFirst(void* str) {
    if (str != 0) {
        if (((MslString*)str)->data_ != 0)
            gameFree(((MslString*)str)->data_);
    }
}

#pragma auto_inline off
extern "C" void* fn_800D5C88(void* node, s16 freeFlag) {
    if (node != 0) {
        strDataFreeSecond((StringPairObject*)node);
        strDataFreeFirst(node);
        if ((s16)freeFlag > 0)
            gameFree(node);
    }
    return node;
}
#pragma auto_inline reset

static inline const u32& minU32(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}

extern "C" void* fn_800D5D04(const void* dest, const void* src, u32 pos, u32 count) {
    u32 avail;
    u8 alloc[4];
    if (pos > ((const MslString*)src)->size_) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::substr pos out of range\n");
        fn_8022CF78();
    }
    avail = ((const MslString*)src)->size_ - pos;
    return fn_800D6898((void*)dest, (void*)src, pos, minU32(count, avail), alloc);
}

#pragma push
static inline const u32& minRef(const u32& a, const u32& b) {
    return (b < a) ? b : a;
}
extern "C" __declspec(weak) void* fn_800C9758(void* dest, const GameString& str, u32 pos, u32 count) {
    const void* source = &str;
    u32 avail;
    u32 want = count;
    u32 n;

    if (pos > ((const MslString*)source)->size_) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::assign pos out of range");
        fn_8022CF78();
    }
    avail = ((const MslString*)source)->size_ - pos;
    n = minRef(want, avail);
    if (dest == source) {
        fn_800C984C(dest, 0, (void*)pos);
        fn_800CA7F4(dest, n, 1);
    } else {
        fn_800CA7F4(dest, n, 0);
        memcpy(((MslString*)dest)->data_, ((const MslString*)source)->data_ + pos, n);
    }
    return dest;
}
extern "C" __declspec(weak) void* fn_800C99A0(void* dest, const GameString& str, u32 pos, u32 count) {
    const void* source = &str;
    u32 avail;
    u32 want = count;
    u32 size;
    u32 n;

    if (pos > ((const MslString*)source)->size_) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::append pos out of range");
        fn_8022CF78();
    }
    avail = ((const MslString*)source)->size_ - pos;
    n = minRef(want, avail);
    if (n != 0) {
        size = ((MslString*)dest)->size_;
        fn_800CA7F4(dest, size + n, 1);
        memcpy(((MslString*)dest)->data_ + size, ((const MslString*)source)->data_ + pos, n);
    }
    return dest;
}
extern "C" __declspec(weak) void* fn_800C9ABC(void* out, void* text, void* alloc) {
    u32 len;
    IteratorTag tag;

    ((MslString*)out)->cap_ = 0;
    len = strlen((const char*)text);
    if (len > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"string constructor: n > max_size\n");
        fn_8022CF78();
    }
    fn_800CA728(out, text, (u8*)text + len, alloc, tag);
    return out;
}
#pragma pop
inline void* operator new(unsigned long, void* p) { return p; }

static inline BattleRoundRecord* rec58FillN(BattleRoundRecord* first, u32 n, const BattleRoundRecord& value) {
    for (; n != 0; n--) {
        *first++ = value;
    }
    return first;
}

static inline BattleRoundRecord* rec58CopyBackward(BattleRoundRecord* first, BattleRoundRecord* last, BattleRoundRecord* result) {
    while (last > first) {
        *--result = *--last;
    }
    return result;
}

static inline const u32& vecCap(const u32* v) {
    return v[0];
}

static inline BattleRoundRecord* rec58End(u32* self) {
    return (BattleRoundRecord*)(self[2] + self[1] * 0x58);
}

static inline void swapU32(u32& a, u32& b) {
    u32 t = a;
    a = b;
    b = t;
}

extern "C" void fn_800D5DB0(u32* self, BattleRoundRecord* pos, u32 n, const BattleRoundRecord& x) {
    BattleRoundRecord* block;
    BattleRoundRecord* at;
    BattleRoundRecord* src;
    BattleRoundRecord* end;
    u32 want;
    u32 room;
    u32 spare;
    VecHdr fresh;

    if (n == 0) {
        return;
    }
    if (n > 0x2e8ba2e || self[1] > 0x2e8ba2e - n) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"vector::insert length error\n");
        fn_8022CF78();
    }
    want = self[1] + n;
    if (want <= self[0]) {
        end = rec58End(self);
        const BattleRoundRecord* value = &x;
        spare = end - pos;
        if (n > spare) {
            BattleRoundRecord* j;
            for (j = end; n > spare; ++j, --n, ++self[1]) {
                new (j) BattleRoundRecord(x);
            }
            for (BattleRoundRecord* k = pos; k < end; ++k, ++j, ++self[1]) {
                new (j) BattleRoundRecord(*k);
            }
        } else {
            BattleRoundRecord* i = (BattleRoundRecord*)((u8*)end - n * 0x58);
            for (BattleRoundRecord* j = end; i < end; ++i, ++j, ++self[1]) {
                new (j) BattleRoundRecord(*i);
            }
            u32 keep = (spare - n) * 0x58;
            if ((BattleRoundRecord*)((u8*)end - keep) <= value && value < end) {
                value += n;
            }
            rec58CopyBackward(pos, (BattleRoundRecord*)((u8*)pos + keep), end);
        }
        rec58FillN(pos, n, *value);
        return;
    }
    fresh.cap = 0;
    fresh.len = 0;
    fresh.data = 0;
    room = (vecCap(self) != 0) ? vecCap(self) : 1;
    while (want > room) {
        if (room < 0x1745d17) {
            room = room * 2;
        } else {
            room = 0x2e8ba2e;
        }
    }
    block = (BattleRoundRecord*)gameAlloc(room * 0x58);
    if (block == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    fresh.data = (u32)block;
    fresh.cap = room;
    at = block;
    src = (BattleRoundRecord*)self[2];
    end = src + self[1];
    while (src < pos) {
        new (at) BattleRoundRecord(*src);
        src++;
        at++;
        fresh.len = fresh.len + 1;
    }
    while (n != 0) {
        new (at) BattleRoundRecord(x);
        at++;
        n--;
        fresh.len = fresh.len + 1;
    }
    while (src < end) {
        new (at) BattleRoundRecord(*src);
        src++;
        at++;
        fresh.len = fresh.len + 1;
    }
    if ((u32*)&fresh != self) {
        swapU32(fresh.cap, self[0]);
        swapU32(fresh.data, self[2]);
        swapU32(fresh.len, self[1]);
    }
    fn_800D6940((StringVectorFields*)(&fresh));
    if (fresh.data != 0) {
        gameFree((void*)fresh.data);
    }
}
#pragma dont_inline on

extern "C" void* fn_800D6314(void* vec, s16 freeFlag) {
    if (vec != 0) {
        fn_800D6940((StringVectorFields*)vec);
        if (((StringVectorFields*)vec)->items != 0)
            gameFree(((StringVectorFields*)vec)->items);
        if ((s16)freeFlag > 0)
            gameFree(vec);
    }
    return vec;
}
#pragma dont_inline off

struct RBNode {
      RBNode* left;
      RBNode* right;
      u32 up;
};

struct StrMapNode : RBNode {
      StrRec key;
      StrRec value;
};

static inline void rbDestroyDeep(void* tree, StrMapNode* n) {
    if (n->left != 0) {
        fn_800D6374(tree, (StrMapNode*)n->left);
    }
    if (n->right != 0) {
        fn_800D6374(tree, (StrMapNode*)n->right);
    }
    fn_800D6818(fn_800D6874(tree), &n->key);
    fn_800D67EC(fn_800D6810(tree), n, 1);
}

static inline void rbDestroyMid(void* tree, StrMapNode* n) {
    if (n->left != 0) {
        rbDestroyDeep(tree, (StrMapNode*)n->left);
    }
    if (n->right != 0) {
        rbDestroyDeep(tree, (StrMapNode*)n->right);
    }
    fn_800D6874(tree);
    fn_800D5C88(&n->key, -1);
    fn_800D6810(tree);
    gameFree(n);
}

static inline void rbDestroyNear(void* tree, StrMapNode* n) {
    if (n->left != 0) {
        rbDestroyMid(tree, (StrMapNode*)n->left);
    }
    if (n->right != 0) {
        rbDestroyMid(tree, (StrMapNode*)n->right);
    }
    fn_800D67E8(tree);
    if (&n->key != 0) {
        fn_800C9A60(&n->value, -1);
        fn_800C9A60(&n->key, -1);
    }
    fn_800D67E4((u8*)tree + 0x4);
    gameFree(n);
}

extern "C" void fn_800D6374(void* tree, StrMapNode* node) {
    if (node->left != 0) {
        rbDestroyNear(tree, (StrMapNode*)node->left);
    }
    if (node->right != 0) {
        rbDestroyNear(tree, (StrMapNode*)node->right);
    }

    if (&node->key != 0) {
        if (&node->value != 0) {
            if (node->value.data != 0) {
                gameFree(node->value.data);
            }
        }
        if (&node->key != 0) {
            if (node->key.data != 0) {
                gameFree(node->key.data);
            }
        }
    }
    gameFree(node);
}

#pragma dont_inline on

extern "C" void fn_800D67E4(void*) {}

extern "C" void fn_800D67E8(void*) {}

extern "C" void fn_800D67EC(void* a, void* b, s32) {
    gameFree(b);
}

extern "C" void* fn_800D6810(void* p) {
    return (u8*)p + 0x4;
}
#pragma dont_inline off

extern "C" void fn_800D6818(void* alloc, void* node) {
    if (node != 0) {
        strDataFreeSecond((StringPairObject*)node);
        strDataFreeFirst(node);
    }
}
#pragma dont_inline on
extern "C" void* fn_800D6874(void* p) { return p; }

extern "C" void fn_800D6878(u8* tree, const u8* less, void* alloc) {
    *(u32*)(tree + 0x0) = 0;
    *(u32*)(tree + 0x4) = 0;
    *(u8*)(tree + 0x8) = *less;
    *(u32*)(tree + 0xc) = (u32)(tree + 0x4);
}

extern "C" void* fn_800D6898(void* out, const void* src, u32 pos, u32 count, void* alloc) {
    IteratorTag tag;
    u32 size = ((const MslString*)src)->size_;
    u32 n;
    u8* first;

    ((MslString*)out)->cap_ = 0;
    if (pos > size) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"string copy constructor: pos > str len\n");
        fn_8022CF78();
    }
    n = size - pos;
    if (n > count) {
        n = count;
    }
    first = ((const MslString*)src)->data_ + pos;
    fn_800CA728(out, first, first + n, alloc, tag);
    return out;
}

#pragma push
#pragma opt_common_subs off
#pragma dont_inline off
extern "C" __declspec(weak) void fn_800CA7F4(void* str, u32 newSize, s32 keepContents) {
    u32 least;
    void* buf;
    u32 cap;

    if (newSize > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error.  Resizing out of range\n");
        fn_8022CF78();
    }
    if (newSize > ((MslString*)str)->cap_) {
        u32* pick;

        least = 3;
        if (((MslString*)str)->cap_ < 3) {
            pick = &least;
        } else {
            pick = (u32*)((u8*)str + 0x4);
        }
        cap = *pick;
        while (cap < newSize) {
            cap = cap * 2 + 3 - (cap * 2) % 4;
        }
        buf = gameAlloc(cap + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
            fn_8022CF78();
        }
        if (((MslString*)str)->data_ != 0) {
            if ((u8)keepContents != 0) {
                memcpy(buf, ((MslString*)str)->data_, ((MslString*)str)->size_);
            }
            gameFree(((MslString*)str)->data_);
        }
        ((MslString*)str)->data_ = (u8*)buf;
        ((MslString*)str)->cap_ = cap;
    }
    if (((MslString*)str)->data_ != 0) {
        (((MslString*)str)->data_)[newSize] = lbl_80366E43;
    }
    ((MslString*)str)->size_ = newSize;
}
#pragma opt_common_subs reset
extern "C" __declspec(weak) void* fn_800C94F8(void* str, u32 pos, u32 eraseCount, u32 fillCount, s32 fillChar) {
    u32 avail;
    u32* pick;
    u32 room;
    u32 len;
    u32 want;
    u8* buf;

    if (pos > ((MslString*)str)->size_) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::replace pos out of range\n");
        fn_8022CF78();
    }
    avail = ((MslString*)str)->size_ - pos;
    pick = (avail < eraseCount) ? &avail : &eraseCount;
    len = *pick;
    if (fillCount > 0xfffffffe || ((MslString*)str)->size_ - len > 0xfffffffe - fillCount) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"basic_string::length error\n");
        fn_8022CF78();
    }
    want = fillCount + (((MslString*)str)->size_ - len);
    if (want > ((MslString*)str)->cap_) {
        room = (want + 3) - (want & 3);
        buf = (u8*)gameAlloc(room + 1);
        if (((MslString*)str)->data_ != 0) {
            memcpy(buf, ((MslString*)str)->data_, pos);
        }
        if (fillCount != 0) {
            memset(buf + pos, (u8)fillChar, fillCount);
        }
        if (((MslString*)str)->data_ != 0) {
            memcpy(buf + pos + fillCount, ((MslString*)str)->data_ + pos + len,
                   ((MslString*)str)->size_ - (pos + len));
        }
        buf[want] = lbl_80366E40;
        if (((MslString*)str)->data_ != 0) {
            gameFree(((MslString*)str)->data_);
        }
        ((MslString*)str)->data_ = buf;
        ((MslString*)str)->cap_ = room;
        ((MslString*)str)->size_ = want;
    } else if (((MslString*)str)->data_ != 0) {
        memmove(((MslString*)str)->data_ + pos + fillCount, ((MslString*)str)->data_ + pos + len,
                ((MslString*)str)->size_ - (pos + len));
        if (fillCount != 0) {
            memset(((MslString*)str)->data_ + pos, (u8)fillChar, fillCount);
        }
        (((MslString*)str)->data_)[want] = lbl_80366E41;
        ((MslString*)str)->size_ = want;
    }
    return str;
}
#pragma pop

extern "C" void fn_800D6940(StringVectorFields* stringVector) {
    u8* first = stringVector->items;
    u8* last = first + stringVector->count * 0x58;

    for (; last > first; last -= 0x58) {
    }
    stringVector->count = 0;
}

extern "C" void* fn_800D697C(void* map, void* parent, u8 onLeft, u8 remember, void* value) {
    void* node;

    if (*(u32*)map > 0xfffffffe) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"tree::insert length error\n");
        fn_8022CF78();
    }
    node = gameAlloc(0x24);
    if (node == 0) {
        fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
        fn_8022CF78();
    }
    fn_800D6A84(map, (u8*)node + 0xc, value);
    ((RBNode*)node)->right = 0;
    ((RBNode*)node)->left = 0;
    ((RBNode*)node)->up =
        (u32)parent | (((RBNode*)node)->up & 1);
    if ((u8)onLeft != 0) {
        ((RBNode*)parent)->left = (RBNode*)node;
    } else {
        ((RBNode*)parent)->right = (RBNode*)node;
    }
    *(s32*)map = *(s32*)map + 1;
    fn_800D6C1C((RBTreeNode*)node, (RBTreeNode*)(((BattleSceneBlock*)map)->layout));
    if ((u8)remember != 0) {
        *(void**)((u8*)map + 0xc) = node;
    }
    return node;
}

extern "C" void fn_800D6A84(void* map, void* dest, void* src) {
    if (dest != 0)
        fn_800D6AB4(dest, src);
}
#pragma dont_inline off

static inline void strInitRange(u8* d, const u8* b, const u8* e) {
    u32 n;
    void* buf;

    ((MslString*)d)->data_ = 0;
    ((MslString*)d)->size_ = 0;
    ((MslString*)d)->cap_ = 0;
    if (b != e) {
        n = e - b;
        *(u32*)(d + 0x4) = n + 3 - (n & 3);
        buf = gameAlloc(*(u32*)(d + 0x4) + 1);
        if (buf == 0) {
            fn_80232058((u8*)__files + 0xa0, (u8*)"Memory allocation failure");
            fn_8022CF78();
        }
        *(void**)(d + 0x8) = buf;
        memcpy(*(void**)(d + 0x8), b, n);
        ((MslString*)d)->size_ = n;
        (*(u8**)(d + 0x8))[n] = lbl_80366E50;
    }
}

static inline void strCopyInit(u8* d, const u8* s) {
    ((MslString*)d)->cap_ = ((const MslString*)s)->cap_;
    strInitRange(d, ((const MslString*)s)->data_, ((const MslString*)s)->data_ + ((const MslString*)s)->size_);
}

extern "C" void* fn_800D6AB4(void* out, const void* src) {
    strCopyInit((u8*)out, (const u8*)src);
    strCopyInit((u8*)out + 0xc, (const u8*)src + 0xc);
    return out;
}

struct RBTreeNode;

class RBParentLink {
public:
    operator RBTreeNode*() const { return (RBTreeNode*)((u32)mPtr & ~1); }
    RBTreeNode* operator->() const { return (RBTreeNode*)((u32)mPtr & ~1); }
    bool bit() const { return (bool)((u32)mPtr & 1); }
    void bit(bool on) {
        if (on) {
            mPtr = (RBTreeNode*)((u32)mPtr | 1);
        } else {
            mPtr = (RBTreeNode*)((u32)mPtr & ~1);
        }
    }

private:
    RBTreeNode* mPtr;
};

#pragma enumsalwaysint off
enum RBColour { RB_BLACK, RB_RED };
#pragma enumsalwaysint reset

struct RBTreeNode {
      RBTreeNode* left;
      RBTreeNode* right;
      RBParentLink parent;

    RBColour colour() const { return RBColour(parent.bit()); }
    void setColour(RBColour c) { parent.bit(bool(c)); }
};

extern "C" void fn_800D6C1C(RBTreeNode* x, RBTreeNode* root) {
    x->setColour(RB_RED);
    while (x != root && x->parent->colour() == RB_RED) {
        if (x->parent == x->parent->parent->left) {
            RBTreeNode* y = x->parent->parent->right;
            if (y != 0 && y->colour() == RB_RED) {
                x->parent->setColour(RB_BLACK);
                y->setColour(RB_BLACK);
                x = x->parent->parent;
                x->setColour(RB_RED);
            } else {
                if (x == x->parent->right) {
                    x = x->parent;
                    fn_800D6E8C(x, (void**)&root);
                }
                x->parent->setColour(RB_BLACK);
                x->parent->parent->setColour(RB_RED);
                fn_800D6E0C(x->parent->parent, (void**)&root);
            }
        } else {
            RBTreeNode* y = x->parent->parent->left;
            if (y != 0 && y->colour() == RB_RED) {
                x->parent->setColour(RB_BLACK);
                y->setColour(RB_BLACK);
                x = x->parent->parent;
                x->setColour(RB_RED);
            } else {
                if (x == x->parent->left) {
                    x = x->parent;
                    fn_800D6E0C(x, (void**)&root);
                }
                x->parent->setColour(RB_BLACK);
                x->parent->parent->setColour(RB_RED);
                fn_800D6E8C(x->parent->parent, (void**)&root);
            }
        }
    }
    root->setColour(RB_BLACK);
}
#pragma dont_inline on

extern "C" void fn_800D6E0C(void* x, void** root) {
    void* y = ((RBNode*)x)->left;
    if (*root == x)
        *root = y;
    ((RBNode*)x)->left = ((RBNode*)y)->right;
    if (((RBNode*)y)->right != 0)
        ((RBNode*)((RBNode*)y)->right)->up =
            (u32)x | (((RBNode*)((RBNode*)y)->right)->up & 1);
    ((RBNode*)y)->up = (((RBNode*)x)->up & ~1u) | (((RBNode*)y)->up & 1);
    RBNode* parent = (RBNode*)(((RBNode*)x)->up & ~1u);
    if (x == parent->left)
        parent->left = (RBNode*)y;
    else
        parent->right = (RBNode*)y;
    ((RBNode*)y)->right = (RBNode*)x;
    ((RBNode*)x)->up = (u32)y | (((RBNode*)x)->up & 1);
}

extern "C" void fn_800D6E8C(void* x, void** root) {
    void* y = ((RBNode*)x)->right;
    if (*root == x)
        *root = y;
    ((RBNode*)x)->right = ((RBNode*)y)->left;
    if (((RBNode*)y)->left != 0)
        ((RBNode*)((RBNode*)y)->left)->up =
            (u32)x | (((RBNode*)((RBNode*)y)->left)->up & 1);
    ((RBNode*)y)->up = (((RBNode*)x)->up & ~1u) | (((RBNode*)y)->up & 1);
    RBNode* parent = (RBNode*)(((RBNode*)x)->up & ~1u);
    if (x == parent->left)
        parent->left = (RBNode*)y;
    else
        parent->right = (RBNode*)y;
    ((RBNode*)y)->left = (RBNode*)x;
    ((RBNode*)x)->up = (u32)y | (((RBNode*)x)->up & 1);
}

extern "C" void fn_800D758C(void* window);
extern "C" void fn_800D75C4(void* boardWindow);

extern "C" void fn_800DDAE0(void* modelClass, void* clipName, void* stem);

extern "C" void* fn_800DE4F0(void* modelClass, void* owner, void* label, void* stem);
extern "C" void fn_800DF2D8(void* tween);
extern "C" void fn_800DF430(void* src, void* dest);

extern "C" void fn_800E0F2C(void** first, void** last, Alloc alloc);
extern "C" void fn_800E103C(void** first, void** last, SeqIter bufBegin, SeqIter bufEnd, Alloc alloc);
extern "C" void fn_800E1340(SeqIter first1, SeqIter last1, SeqIter first2, SeqIter last2, void** result,
                            Alloc comp);

extern "C" void fn_800E14E4(void** first, void** middle, void** last, Alloc comp, s32 len1, s32 len2,
                            SeqIter bufBeg, SeqIter bufEnd);
extern "C" void fn_800E18B4(void** first1, void** last1, SeqIter first2, Alloc comp);
extern "C" s32 fn_800E2168(SeqIter end, SeqIter begin);
extern "C" void fn_800E4B44(void* actor);
extern "C" void fn_800E4B64(void* actor);
extern "C" void fn_800E4B84(void* actor);
extern "C" void fn_800E4D24(void* actor);
extern "C" void fn_800E574C(void* actor, void* clipName, u8 loop, u8 compensateRoot, f32 speed, u8 useRootShift, void* blendFrames);

extern "C" void* fn_800E6418(void* actor, void* owner, void* kind, void* label, void* modelName,
                             void* name);

extern "C" void fn_800E76E0(void* scene, f32 strength);
extern "C" void fn_800E77A0(void* scene, u8 secondAxis, s32 frames, f32 strength);
extern "C" s32 fn_800E7B80(void* pane, void* trackName);
extern "C" void* fn_800E7EA0(void* pane);
extern "C" void* fn_800E8504(void* scene, void* owner, void* resourceName);

struct CARDStat {
      char fileName[32];
      u32 length;
      u32 time;
      u8 gameName[4];
      u8 company[2];
      u8 bannerFormat;
      u32 iconAddr;
      u16 iconFormat;
      u16 iconSpeed;
      u32 commentAddr;
      u32 offsetBanner;
      u32 offsetBannerTlut;
      u32 offsetIcon[8];
      u32 offsetIconTlut;
      u32 offsetData;
};

struct Pick {
    u8 col;
    u8 row;
    u16 kind;
    void* unit;
    s32 score;
    Pick& operator=(const Pick& o) {
        col = o.col;
        row = o.row;
        kind = o.kind;
        unit = o.unit;
        score = o.score;
        return *this;
    }
};

extern "C" void fn_800FEC9C(void** r3, void** r4, s32 (*r5)(void*, void*));
extern "C" void fn_800FEFD4(void** r3, void** r4, void** r5,
                            s32 (*r6)(void*, void*));
#pragma dont_inline off

extern "C" void fn_800FF0D4(void** r3, void** r4, s32 (*r5)(void*, void*));

#pragma dont_inline on
