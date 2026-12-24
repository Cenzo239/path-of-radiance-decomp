#include <dolphin/types.h>
typedef struct GCameraFields GCameraFields;
#include "game/map_record.h"
#pragma readonly_strings on
#pragma pool_strings on
#include "game/rankletters.h"
#include "game/ownernames.h"
#include "game/sceneryflags.h"
#include "game/battle/event_rewind.h"
#include "game/battle/battle_sheet_touch.h"
#include "game/camera/camera_lock.h"
#include "game/effect/effect_chain_start.h"
#include "game/effect/effect_slot_field.h"
#include "game/map/map_cursor_set_world_pos.h"
#include "game/map/unit_anim_motion_residency.h"
#include "game/title/title_resources.h"
#include "game/unit/item_slot_worth.h"
#include "game/map/terrain_height_bilinear_high.h"
#include "game/render/world_to_screen.h"
#include "game/unit_record.h"
#include "game/battle_record.h"
#include "game/game_data_record.h"
#include "game/team_record.h"
#include "game/record/battle_camera_node.h"
#include "game/record/map_camera_fields.h"
#include "game/record/skill_record.h"
#include "game/record/battle_slot.h"

extern "C" void* fn_80095FF8(s32);
extern "C" s32 fn_80096EEC(void*, s32);
extern "C" void fn_800973F0(void*, s32);

extern "C" void ConsoleSetVisible(s32);
extern "C" void* fn_8000BF00(void*);
extern "C" void* fn_8000CAF0(void*, void*);
extern "C" void fn_80019384(void*, u32);
extern "C" void* fn_80019DF0(s32);
extern "C" s32 fn_8004ABD4(void*, s32);

extern u8 lbl_8036728B;
u32 lbl_80367500;
u32 lbl_80367504;

extern Map lbl_802CA518;
u8 lbl_803120C0[0x40];
extern GameData lbl_80330708;
extern Battle lbl_80330EAC;

extern "C" void fn_80095850(BattleCameraNode* battleCamera);
extern "C" void fn_800956D8(BattleCameraNode* node);

u32 lbl_80289B00[8] = {
    0x2003, (u32)"E_OnBtCamera", 0x2004, (u32)fn_80095850, 0x200F, (u32)fn_800956D8, 0x100B, 0,
};

extern "C" void fn_80095678(void*) {
    fn_8000BF00(lbl_80289B00);
}

extern "C" void fn_800956A0(void* parent) {
    if ((lbl_8036728B & 2) == 0) {
        fn_8000CAF0(lbl_80289B00, parent);
    }
}

extern "C" void fn_80095678(void*);
extern "C" void fn_800956A0(void* parent);

static inline void cursorCentreOnBattleSides(void) {
    s32 count = 0;
    f32 sumX = 0.0f;
    f32 sumY = 0.0f;
    s32 i;
    for (i = 0; i < 3; i++) {
        BattleUnit* p = *(BattleUnit**)(lbl_803120C0 + i * 0x14);
        void* e = (p != 0) ? (void*)p->real : 0;
        if (e != 0) {
            sumX += (f32)(s8)((Unit*)e)->col;
            sumY += (f32)(s8)((Unit*)e)->row;
            count++;
        }
    }
    if (count > 0) {
        sumX /= (f32)count;
        sumY /= (f32)count;
        fn_8014CBD8((GameData*)(&lbl_80330708), sumX, sumY);
    }
}

extern "C" void fn_800956D8(BattleCameraNode* node) {
    BattleCameraNode* self = node;
    MapCameraFields* obj = (MapCameraFields*)fn_80018ADC();
    self->savedAngleGoal = obj->angleGoal;
    self->savedZoomLevel = obj->zoomLevel;
    if (obj->angleGoal < 4e+01f) obj->angleGoal = 4e+01f;
    if (lbl_80330EAC.counter >= 5) {
        if (obj->zoomLevel == 0) fn_80019384(obj, 1);
    }
    if (lbl_80330EAC.counter >= 5) {
        cursorCentreOnBattleSides();
    }
    obj->gain = 3.0f;
    fn_80018AF4();
}

extern "C" void fn_80095850(BattleCameraNode* battleCamera) {
    MapCameraFields* obj = (MapCameraFields*)fn_80018ADC();
    obj->angleGoal = battleCamera->savedAngleGoal;
    fn_80019384(obj, battleCamera->savedZoomLevel);
    obj->gain = 3.0f;
    fn_80018AE4();
}

extern "C" void* fn_800958A4(s32 side) {
    return lbl_80330EAC.triangleMates[side != 0];
}

extern "C" void* fn_800958C4(s32 hitFlags) {
    if (hitFlags & 0x80) return fn_80095FF8(0x80);
    if (hitFlags & 0x20) return fn_80095FF8(0x20);
    if (hitFlags & 0x8) return fn_80095FF8(0x8);
    if (hitFlags & 0x10) return fn_80095FF8(0x10);
    return 0;
}

static inline s32 chainEffectMode(void* chain) {
    if (chain != 0) {
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x2ULL) != 0) {
            return 1;
        }
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x800000000ULL) != 0) {
            return 2;
        }
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x8000000000ULL) != 0) {
            return 1;
        }
        if (lbl_80330EAC.counter > 1) {
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x40ULL) != 0) {
                return 1;
            }
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x4000000000ULL) != 0) {
                return 3;
            }
        }
    }
    return 0;
}

extern "C" void* fn_80095934(void* attackerSide, s32 entCode, s32 entFlags) {
    void* base = *(void**)(void*)lbl_80367500;
    void* chain;
    if (base == 0) {
        chain = 0;
    } else {
        chain = (u8*)base + 0x28c;
        if (*(u32*)chain == 0) chain = 0;
    }
    s32 mode = chainEffectMode(chain);
    void* str;
    if (mode == 1) {
        str = 0;
    } else if (entCode == 0x52) {
        str = 0;
    } else if (entFlags & 0x1000000) {
        str = (u8*)"EID_SP_QUICKKILL2";
    } else if (entFlags & 0x20000) {
        str = (u8*)"EID_SPARK_ND";
    } else if (entFlags & 0x2) {
        str = (u8*)"EID_ATTACK";
    } else if (attackerSide != 0 && (str = fn_80055204(*(void**)attackerSide, 1)) != 0) {
        return str;
    } else if (entFlags & 0x40) {
        str = (u8*)"EID_POISON_HIT";
    } else if (entCode == 0x51) {
        str = (u8*)"EID_SP_ATTACK";
    } else {
        str = 0;
        if (entCode == 0x50) {
            str = (u8*)"EID_ATTACK";
        }
    }
    return str;
}

extern "C" void* fn_80095BB0(s32 flag) {
    switch (flag) {
    case 0x100:
    case 0x200:
    case 0x400:
    case 0x800:
    case 0x2000:
    case 0x8000:
    case 0x40000:
    case 0x800000:
    case 0x1000000:
    case 0x2000000:
    case 0x4000000:
    case 0x8000000:
    case 0x10000000:
    case 0x20000000:
    case 0x40000000:
    case (s32)0x80000000:
        return (void*)lbl_80367500;
    case 0x2:
    case 0x8:
    case 0x10:
    case 0x20:
    case 0x80:
    case 0x1000:
    case 0x4000:
    case 0x10000:
        return (void*)lbl_80367504;
    default:
        return 0;
    }
}

extern "C" char* fn_80095D1C(s32 flags) {
    switch (flags) {
    case 0x8000000:       return (char*)"MO_流星";
    case 0x20000000:      return (char*)"MO_月光";
    case 0x10000000:      return (char*)"MO_太陽";
    case 0x40000000:      return (char*)"MO_鳴動";
    case (s32)0x80000000: return (char*)"MO_衝撃";
    case 0x2000000:       return (char*)"MO_狙撃";
    case 0x4000000:       return (char*)"MO_太陽月光";
    case 0x1000000:       return (char*)"MO_瞬殺";
    case 0x2:             return (char*)"MO_カウンター";
    case 0x2000:          return (char*)"MO_見切り";
    case 0x4000:          return (char*)"MO_見切り";
    case 0x1000:          return (char*)"MO_待ち伏せ";
    case 0x800000:        return (char*)"MO_陽光";
    case 0x100:           return (char*)"MO_怒り";
    case 0x200:           return (char*)"MO_勇将";
    case 0x400:           return (char*)"MO_連続";
    case 0x800:           return (char*)"MO_一発屋";
    case 0x8000:          return (char*)"MO_能力勝負";
    case 0x10000:         return (char*)"MO_能力勝負";
    case 0x40000:         return (char*)"MO_トライアングル";
    case 0x10:            return (char*)"MO_キャンセル";
    case 0x8:             return (char*)"MO_武器破壊";
    case 0x80:            return (char*)"MO_祈り";
    case 0x20:            return (char*)"MO_翼の守り";
    default:              return 0;
    }
}

extern "C" void* fn_80095FF8(s32 flag) {
    s32 code = 0xff;
    switch (flag) {
    case 0x8000000: code = 0x31; break;
    case 0x20000000: code = 0x30; break;
    case 0x10000000: code = 0x2f; break;
    case 0x40000000: code = 0x38; break;
    case (s32)0x80000000: code = 0x39; break;
    case 0x2000000: code = 0x35; break;
    case 0x4000000: code = 0x4c; break;
    case 0x1000000: code = 0x33; break;
    case 0x800000: code = 0x5a; break;
    case 0x400: code = 0x32; break;
    case 0x2000: code = 0x2a; break;
    case 0x4000: code = 0x2a; break;
    case 0x1000: code = 0x29; break;
    case 0x100: code = 0x2b; break;
    case 0x200: code = 0x10; break;
    case 0x800: code = 0x3f; break;
    case 0x8000: code = 0x41; break;
    case 0x10000: code = 0x41; break;
    case 0x2: code = 0x37; break;
    case 0x8: code = 0x34; break;
    case 0x80: code = 0x2e; break;
    case 0x10: code = 0x2c; break;
    case 0x20: code = 0x2d; break;
    case 0x40000: code = 0x54; break;
    }
    if ((u8)code == 0xff) {
        ConsoleSetVisible(0);
        return 0;
    }
    SkillRecord* r = (SkillRecord*)fn_80019DF0(code);
    if (r->effectId == 0) {
        ConsoleSetVisible(0);
        return 0;
    }
    return r->effectId;
}

static inline s32 itemEffectMode(void* chain) {
    if (chain != 0) {
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x2ULL) != 0) {
            return 1;
        }
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x800000000ULL) != 0) {
            return 2;
        }
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x8000000000ULL) != 0) {
            return 1;
        }
        if (lbl_80330EAC.counter > 1) {
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x40ULL) != 0) {
                return 1;
            }
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x4000000000ULL) != 0) {
                return 3;
            }
        }
    }
    return 0;
}

extern "C" void fn_80096264(void) {
    void* chain;
    void* base = *(void**)(void*)lbl_80367500;
    if (base == 0) {
        chain = 0;
    } else {
        chain = (u8*)base + 0x28c;
        if (*(u32*)chain == 0) chain = 0;
    }
    switch (itemEffectMode(chain)) {
    case 1:
    case 2:
    case 3:
        fn_800558D8(fn_80055204(base, 0));
        break;
    }
}

static inline u32 scriptSkillFlags(s16* cur, s32 at) {
    s16 orig;
    u32 flags = 0;
    orig = *cur;

    *cur = at;
    (*cur)++;
    for (;;) {
        s32 idx = *cur;

        switch (((u8*)cur)[idx * 4 + 4]) {
        case 0x9:
        case 0x15:
            if ((s8)*(s16*)((u8*)cur + idx * 4 + 6) == 0) {
                flags |= 0x20000;
            }
            break;
        case 0:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x54:
            goto done;
        default:
            fn_800973F0(&flags, ((u8*)cur)[idx * 4 + 4]);
            break;
        }
        (*cur)++;
    }
done:
    *cur = orig;
    if (flags & 0x10000004) {
        s32 idx;
        u8 found = 0;
        *cur = at;
        (*cur)++;
        for (;;) {
            idx = *cur;

            switch (((u8*)cur)[idx * 4 + 4]) {
            case 0x9:
            case 0x15:
                if ((s8)*(s16*)((u8*)cur + idx * 4 + 6) > 0) {
                    found = 1;
                }
                break;
            case 0:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x24:
            case 0x50:
            case 0x51:
            case 0x52:
                goto done2;
            }
            (*cur)++;
        }
    done2:
        *cur = orig;
        if (found) {
            flags |= 1;
        }
    }
    return flags;
}

static inline void* slotUnit(void* slot) {
    void* unit = *(void**)slot;
    return unit;
}

static inline void* hitSoundString(void* attacker, s32 mode, s32 entCode, u32 entFlags) {
    void* str;
    if (mode == 1) {
        str = 0;
    } else if (entCode == 0x52) {
        str = 0;
    } else if (entFlags & 0x1000000) {
        str = (u8*)"EID_SP_QUICKKILL2";
    } else if (entFlags & 0x20000) {
        str = (u8*)"EID_SPARK_ND";
    } else if (entFlags & 0x2) {
        str = (u8*)"EID_ATTACK";
    } else if (attacker != 0 && (str = fn_80055204(slotUnit(attacker), 1)) != 0) {
        return str;
    } else if (entFlags & 0x40) {
        str = (u8*)"EID_POISON_HIT";
    } else if (entCode == 0x51) {
        str = (u8*)"EID_SP_ATTACK";
    } else if (entCode == 0x50) {
        str = (u8*)"EID_ATTACK";
    } else {
        str = 0;
    }
    return str;
}

#pragma opt_common_subs off
#pragma opt_propagation off
extern "C" void fn_80096418(s32 hitIndex) {
    struct Ent {
        s16 code;
        s16 one;
        u32 flags;
    };
    u32 flags1;
    u32 arr1[20];
    Ent ent[21];
    Ent* ep;
    s32 nent;
    s32 code;
    u32 flags;
    u8* chain;
    void* base;
    s16* cur;
    s16 saved2;
    void* attacker = (void*)lbl_80367500;
    void* defModel;
    Ent* rp;
    s32 k;

    if (lbl_80367504 == 0) {
        defModel = 0;
    } else {
        void* p = *(void**)(void*)lbl_80367504;
        defModel = (p != 0) ? (void*)((BattleUnit*)p)->real : 0;
    }
    cur = (s16*)((u8*)&lbl_80330EAC.script);

    flags1 = 0;
    s16 saved1 = *cur;
    *cur = hitIndex;
    (*cur)++;
    for (;;) {
        s32 idx = *cur;

        switch (((u8*)cur)[idx * 4 + 4]) {
        case 0:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
        case 0x54:
            goto done1;
        default:
            fn_800973F0(&flags1, ((u8*)cur)[idx * 4 + 4]);
            break;
        }
        (*cur)++;
    }
done1:
    *cur = saved1;
    s32 count1 = fn_80096EEC(arr1, flags1);
    u32* flag = arr1;
    s32 i;
    for (i = 0; i < count1; i++) {
        fn_800558D8(fn_80095FF8(*flag));
        flag++;
    }

    saved2 = *cur;
    *cur = hitIndex;
    (*cur)++;
    ep = ent;
    nent = 0;
    for (;;) {
        hitIndex = *cur;

        switch (((u8*)cur)[hitIndex * 4 + 4]) {
        case 0:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
            goto done2;
        case 0x56:
            {

                s16 here = hitIndex;
                ep->flags = scriptSkillFlags(cur, here);
            }
            break;
        case 0x50:
        case 0x51:
        case 0x52:
            ep->code = ((u8*)cur)[hitIndex * 4 + 4];
            ep->one = 1;
            nent++;
            ep++;
            break;
        }
        (*cur)++;
    }
done2:
    *cur = saved2;

    rp = ent;
    for (k = 0; k < nent; k++) {

        flags = rp->flags;
        code = rp->code;
        base = *(void**)(void*)lbl_80367500;
        if (base == 0) {
            chain = 0;
        } else {
            chain = (u8*)base + 0x28c;
            if (*(u32*)chain == 0) chain = 0;
        }
        void* str = hitSoundString(attacker, chainEffectMode(chain), code, flags);
        if (str != 0) fn_800558D8(str);

        void* s2 = (void*)fn_800958C4(rp->flags);
        if (s2 != 0) fn_800558D8(s2);

        if ((lbl_80330EAC.flags & 0x100) == 0) {
            switch (rp->code) {
            case 0x50:
            case 0x51:
                if ((rp->flags & 0x20000) == 0) fn_8004FC70(defModel, 9);
                break;
            case 0x52:
                fn_8004FC70(defModel, 7);
                break;
            }
        }
        rp++;
    }
}
#pragma opt_propagation reset
#pragma opt_common_subs reset

static inline void* getSlot280(u8* slot) {
    BattleUnit* p = (BattleUnit*)(*(void**)slot);
    return (p != 0) ? (void*)p->real : 0;
}

extern "C" void fn_80096AB8(void) {
    fn_8017F9A8();
    void* a = getSlot280((u8*)lbl_803120C0 + 0x0);
    void* b = getSlot280((u8*)lbl_803120C0 + 0x14);
    void* c = getSlot280((u8*)lbl_803120C0 + 0x28);
    if (a != 0) fn_8004FC70(a, 8);
    if (b != 0) fn_8004FC70(b, 8);
    if (c != 0) fn_8004FC70(c, 8);
}

extern "C" s32 fn_80096B80(void) {
    s16 saved;
    s32 result = 0;
    u8* base = (u8*)&lbl_80330EAC.script;
    saved = *(s16*)base;
    fn_800340E4(base);
    for (;;) {
        s32 c = *(u8*)(base + *(s16*)base * 4 + 4);
        switch (c) {
        case 0x52:
            result = 1;
            goto done;
        case 0:
            goto done;
        }
        (*(s16*)base)++;
    }
done:
    *(s16*)base = saved;
    return result;
}

static inline void* battleCurrentGauge(void) {
    void* o;
    if (lbl_80330EAC.flags & 0x100) return (u8*)lbl_803120C0 + 0x14;
    o = (void*)lbl_80367504;
    if (o != 0) return o;
    return (void*)lbl_80367500;
}

extern "C" s32 fn_80096C18(void) {
    void* obj = battleCurrentGauge();
    if (obj == 0) return 0;
    return 0.0f == *(f32*)((u8*)obj + 0x10);
}

extern "C" s32 fn_80096C78(s32 cell) {
    s16 saved;
    u8* base = (u8*)&lbl_80330EAC.script;
    s32 count = 0;
    saved = *(s16*)base;
    *(s16*)base = cell;
    (*(s16*)base)++;
    for (;;) {
        switch (*(u8*)(base + *(s16*)base * 4 + 4)) {
        case 0x50:
        case 0x51:
        case 0x52:
            count++;
            break;
        case 0x00: case 0x20: case 0x21: case 0x22: case 0x24:
        case 0x37: case 0x38: case 0x39: case 0x3d: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x48:
            goto done;
        case 0x23:
            break;
        }
        (*(s16*)base)++;
    }
done:
    *(s16*)base = saved;
    return count >= 2;
}

static inline void* getChain28c(void* e) {
    if (e == 0) return 0;
    u8* p = (u8*)e + 0x28c;
    if (*(u32*)p == 0) return 0;
    return p;
}

extern "C" s32 fn_80096D64(void) {
    void* chain = getChain28c(*(void**)(void*)lbl_80367500);
    if (chain != 0) {
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x2ULL) != 0) return 1;
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x800000000ULL) != 0) return 2;
        if ((*(unsigned long long*)fn_8001CB64(chain) & 0x8000000000ULL) != 0) return 1;
        if (lbl_80330EAC.counter > 1) {
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x40ULL) != 0) return 1;
            if ((*(unsigned long long*)fn_8001CB64(chain) & 0x4000000000ULL) != 0) return 3;
        }
    }
    return 0;
}

extern "C" s32 fn_80096EEC(void* buf, s32 flags) {
    u32* p = (u32*)buf;
    s32 count = 0;
    if (flags & 0x2000) p[count++] = 0x2000;
    if (flags & 0x4000) p[count++] = 0x4000;
    if (flags & 0x800) p[count++] = 0x800;
    if (flags & 0x8000) p[count++] = 0x8000;
    if (flags & 0x10000) p[count++] = 0x10000;
    if (flags & 0x1000) p[count++] = 0x1000;
    if (flags & 0x200) p[count++] = 0x200;
    if (flags & 0x100) p[count++] = 0x100;
    if (flags & 0x400) p[count++] = 0x400;
    if (flags & 0x2) p[count++] = 0x2;
    if (flags & 0x04000000) {
        p[count++] = 0x04000000;
    } else {
        if (flags & 0x10000000) p[count++] = 0x10000000;
        if (flags & 0x20000000) p[count++] = 0x20000000;
    }
    if (flags & 0x08000000) p[count++] = 0x08000000;
    if (flags & 0x40000000) p[count++] = 0x40000000;
    if (flags & 0x80000000) p[count++] = 0x80000000;
    if (flags & 0x02000000) p[count++] = 0x02000000;
    if (flags & 0x01000000) p[count++] = 0x01000000;
    if (flags & 0x00800000) p[count++] = 0x00800000;
    return count;
}

struct BattleGauge {
    f32 max;
    f32 change;
    f32 value;
};

#pragma opt_common_subs off
extern "C" s32 fn_800970C8(s32 at) {
    s32 result = -1;
    s16 orig;
    s16* cur;
    cur = (s16*)((u8*)&lbl_80330EAC.script);
    orig = *cur;
    lbl_80330EAC.script.cursor = at;
    (lbl_80330EAC.script.cursor)++;
    for (;;) {
        s32 idx = *cur;

        switch (((u8*)cur)[idx * 4 + 4]) {
        case 0:
        case 0x50:
        case 0x51:
        case 0x52:
            result = ((u8*)cur)[idx * 4 + 4];
            goto done;
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
            goto done;
        }
        (*cur)++;
    }
done:
    *cur = orig;
    return result;
}
#pragma opt_common_subs reset

static inline void battleGaugeAdd(BattleGauge* gauge, s32 delta) {
    gauge->change = (f32)delta;
    gauge->value = gauge->value + (f32)delta;
    if (gauge->value > gauge->max) {
        gauge->value = gauge->max;
    }
    if (gauge->value < 0.0f) {
        gauge->value = 0.0f;
    }
}

static inline void battleSideSet(u32* slot, u8* side) {
    if (side != 0) {
        BattleUnit* unit = (BattleUnit*)(*(u8**)side);
        if ((unit ? (void*)unit->real : 0) != 0) {
            *slot = (u32)side;
            return;
        }
    }
    *slot = 0;
}

extern "C" s32 fn_80097168(s32 at) {
    s16 orig;
    s16* cur = (s16*)((u8*)&lbl_80330EAC.script);
    s32 count = 0;
    orig = *cur;
    *cur = at;
    *cur = (s16)at + 1;
    for (;;) {
        s32 idx = *cur;

        switch (((u8*)cur)[idx * 4 + 4]) {
        case 0x50:
        case 0x51:
        case 0x52:
            count++;
            break;
        case 0:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
            goto done;
        }
        (*cur)++;
    }
done:
    *cur = orig;
    return count;
}

#pragma opt_common_subs off
extern "C" s32 fn_800971F8(s32 at) {
    s16 orig;
    s16* cur = (s16*)((u8*)&lbl_80330EAC.script);
    u32 flags = 0;
    orig = *cur;

    *cur = at;
    (*cur)++;
    for (;;) {
        s32 idx = *cur;

        switch (((u8*)cur)[idx * 4 + 4]) {
        case 0x9:
        case 0x15:
            if ((s8)*(s16*)((u8*)cur + idx * 4 + 6) == 0) {
                flags |= 0x20000;
            }
            break;
        case 0:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x24:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x54:
            goto done;
        default:
            fn_800973F0(&flags, ((u8*)cur)[idx * 4 + 4]);
            break;
        }
        (*cur)++;
    }
done:
    *cur = orig;
    if (flags & 0x10000004) {
        u8 found = 0;
        *cur = at;
        (*cur)++;
        for (;;) {
            s32 idx = *cur;

            switch (((u8*)cur)[idx * 4 + 4]) {
            case 0x9:
            case 0x15:
                if ((s8)*(s16*)((u8*)cur + idx * 4 + 6) > 0) {
                    found = 1;
                }
                break;
            case 0:
            case 0x20:
            case 0x21:
            case 0x22:
            case 0x24:
            case 0x50:
            case 0x51:
            case 0x52:
                goto done2;
            }
            (*cur)++;
        }
    done2:
        *cur = orig;
        if (found) {
            flags |= 1;
        }
    }
    return flags;
}
#pragma opt_common_subs reset

extern "C" void fn_800973F0(void* self, s32 code) {
    switch (code) {
    case 0x37: *(u32*)self |= 0x08000000; break;
    case 0x38: *(u32*)self |= 0x10000000; break;
    case 0x3f: *(u32*)self |= 0x20000000; break;
    case 0x3d: *(u32*)self |= 0x02000000; break;
    case 0x39: *(u32*)self |= 0x04000000; break;
    case 0x41: *(u32*)self |= 0x01000000; break;
    case 0x48: *(u32*)self |= 0x80000000; break;
    case 0x42: *(u32*)self |= 0x40000000; break;
    case 0x4f: *(u32*)self |= 0x00400000; break;
    case 0x40: *(u32*)self |= 0x00800000; break;
    case 0x46: *(u32*)self |= 0x80; break;
    case 0x43: *(u32*)self |= 0x8; break;
    case 0x44: *(u32*)self |= 0x10; break;
    case 0x45: *(u32*)self |= 0x20; break;
    case 0x49: *(u32*)self |= 0x2; break;
    case 0x4c: *(u32*)self |= 0x4; break;
    case 0x4e: *(u32*)self |= 0x40; break;
    case 0x3e: *(u32*)self |= 0x100; break;
    case 0x3c: *(u32*)self |= 0x200; break;
    case 0x3a: *(u32*)self |= 0x400; break;
    case 0xa:  *(u32*)self |= 0x4000; break;
    case 0x16: *(u32*)self |= 0x2000; break;
    case 0xc:  *(u32*)self |= 0x8000; break;
    case 0x18: *(u32*)self |= 0x10000; break;
    case 0x3b: *(u32*)self |= 0x800; break;
    case 0x36: *(u32*)self |= 0x1000; break;
    case 0x34: *(u32*)self |= 0x00040000; break;
    }
}

#pragma opt_loop_invariants off
extern "C" void fn_800975C4(s32 at) {
    s16 orig;
    s16* cur;
    cur = (s16*)((u8*)&lbl_80330EAC.script);
    orig = *cur;

    if (at >= 0) {
        *cur = at;
    }
    (*cur)++;
    u8* sides = (u8*)lbl_803120C0;
    for (;;) {
        switch (((u8*)cur)[*cur * 4 + 4]) {
        case 0x9: {
            BattleGauge* first = (BattleGauge*)((u8*)lbl_803120C0 + 0x8);
            battleGaugeAdd(first, (s8)cur[*cur * 2 + 3]);
            break;
        }
        case 0x15:
            battleGaugeAdd((BattleGauge*)(sides + 0x1c), (s8)cur[*cur * 2 + 3]);
            break;
        case 0:
        case 0x50:
        case 0x51:
        case 0x52:
            goto done;
        }
        (*cur)++;
    }
done:
    *cur = orig;
}
#pragma opt_loop_invariants reset

struct BattleSideRecord {
    u8* unit;
};

static inline BattleSideRecord* battleSide(s32 i) {
    return (BattleSideRecord*)((u8*)lbl_803120C0 + i * 0x14);
}

static inline void battleSideSet(u32* slot, BattleSideRecord* side) {
    if (side != 0) {
        if ((side->unit ? *(void**)(side->unit + 0x280) : 0) != 0) {
            *slot = (u32)side;
            return;
        }
    }
    *slot = 0;
}

extern "C" s32 fn_80097740(void) {
    s16* cur = (s16*)((u8*)&lbl_80330EAC.script);
    s32 ret = lbl_80330EAC.script.cursor;
    if (ret != 0) *cur = ret + 1;
    for (;;) {
        s32 i = *cur;
        switch (((u8*)cur)[i * 4 + 4]) {
        case 0:
        case 0x50:
        case 0x51:
        case 0x52:
            return ret;
        case 0x54:
            ret = i;
            break;
        case 0x20:
            battleSideSet(&lbl_80367500, battleSide(0));
            battleSideSet(&lbl_80367504, battleSide(1));
            ret = *cur;
            break;
        case 0x21:
            battleSideSet(&lbl_80367500, battleSide(1));
            battleSideSet(&lbl_80367504, battleSide(0));
            ret = *cur;
            break;
        case 0x22:
            battleSideSet(&lbl_80367500, battleSide(2));
            battleSideSet(&lbl_80367504, battleSide(1));
            ret = *cur;
            break;
        case 0x23:
        case 0x53:
            break;
        case 0x24:
            ret = i;
            break;
        }
        *cur = *cur + 1;
    }
}

extern "C" void fn_80097970(void) {
    fn_800340E4((u8*)&lbl_80330EAC.script);
}

extern "C" void fn_8009799C(void) {
    u8* side = (u8*)lbl_803120C0;
    s32 i;
    for (i = 0; i < 3; i++, side += 0x14) {
        u8* unit = *(u8**)side;
        if (unit != 0) {
            u8* model = *(u8**)(unit + 0x280);
            if (model != 0) {
                *(s8*)(model + 0x16c) = -1;
            }
        }
    }
}

extern "C" void fn_800979FC(void) {
    s32 i;
    for (i = 0; i < 3; i++) {
        void* e = *(void**)(lbl_803120C0 + i * 0x14);
        if (e != 0 && ((BattleUnit*)e)->real != 0) {
            void* chain = getChain28c(e);
            s32 r = fn_8004ABD4(chain,
                                ((s32)(u32)lbl_80330EAC.counter <= 1) ? 1 : 0);
            ((BattleUnit*)*(void**)(lbl_803120C0 + i * 0x14))->real->figure.weaponClass = r;
        }
    }
}

#define gBattleSlots ((BattleSlot*)lbl_803120C0)

static inline void* battleSlotModel(BattleSlot* slot) {
    return slot->unit != 0 ? (void*)((BattleUnit*)slot->unit)->real : 0;
}

#define gBattleSlots ((BattleSlot*)lbl_803120C0)

#define SCRIPT_CODE(script, at) (*((u8*)(script) + ((at) * 4 + 4)))
#define SCRIPT_ARG(script, at) (*(s16*)((u32)(script) + (at) * 4 + 6))

static inline s32 battleSlotScriptValue(s16* script, BattleSlot* slot) {
    s32 x = 0;

    fn_800340E4(script);
    for (;;) {
        s32 at = *script;

        switch (SCRIPT_CODE(script, at)) {
        case 0x4:
            if ((u8*)&lbl_80330EAC == slot->unit) {
                x = (s8)SCRIPT_ARG(script, at);
            }
            break;
        case 0x10:
            if ((u8*)&lbl_80330EAC.sides[1].unit == slot->unit) {
                x = (s8)SCRIPT_ARG(script, at);
            }
            break;
        case 0x0:
        case 0x54:
            return x;
        }
        (*script)++;
    }
}

static inline s32 battleSlotScriptMax(s16* script, BattleSlot* slot) {
    s32 y = 0;

    fn_800340E4(script);
    for (;;) {
        s32 at = *script;

        switch (SCRIPT_CODE(script, at)) {
        case 0x3:
            if ((u8*)&lbl_80330EAC == slot->unit) {
                y = (s8)SCRIPT_ARG(script, at);
            }
            break;
        case 0xf:
            if ((u8*)&lbl_80330EAC.sides[1].unit == slot->unit) {
                y = (s8)SCRIPT_ARG(script, at);
            }
            break;
        case 0x0:
        case 0x54:
            return y;
        }
        (*script)++;
    }
}

#define BATTLE_SCRIPT ((s16*)((u8*)&lbl_80330EAC.script))

extern "C" void fn_80097AB4(void) {
    BattleSlot* slots = (BattleSlot*)lbl_803120C0;
    BattleSlot* second = &slots[1];
    BattleSlot* first;
    s32 pc;

    slots[0].unit = 0;
    slots[0].hp = 0.0f;
    slots[0].maxHp = 0.0f;
    slots[0].change = 0.0f;
    slots[0].startHp = 0.0f;
    slots[1].unit = 0;
    slots[1].hp = 0.0f;
    slots[1].maxHp = 0.0f;
    slots[1].change = 0.0f;
    slots[1].startHp = 0.0f;
    slots[2].unit = 0;
    slots[2].hp = 0.0f;
    slots[2].maxHp = 0.0f;
    slots[2].change = 0.0f;
    slots[2].startHp = 0.0f;

    pc = *BATTLE_SCRIPT;
    gBattleSlots[0].unit = (u8*)&lbl_80330EAC;
    gBattleSlots[0].hp = battleSlotScriptValue(BATTLE_SCRIPT, &gBattleSlots[0]);
    *BATTLE_SCRIPT = pc;
    gBattleSlots[0].maxHp = battleSlotScriptMax(BATTLE_SCRIPT, &gBattleSlots[0]);
    *BATTLE_SCRIPT = pc;
    gBattleSlots[0].startHp = gBattleSlots[0].hp;
    gBattleSlots[0].change = 0.0f;
    pc = (s16)*BATTLE_SCRIPT;
    second->unit = (u8*)&lbl_80330EAC.sides[1].unit;
    slots[1].hp = battleSlotScriptValue(BATTLE_SCRIPT, second);
    *BATTLE_SCRIPT = pc;
    slots[1].maxHp = battleSlotScriptMax(BATTLE_SCRIPT, second);
    *BATTLE_SCRIPT = pc;
    slots[1].startHp = slots[1].hp;
    slots[1].change = 0.0f;
    pc = (s16)*BATTLE_SCRIPT;
    slots[2].unit = (u8*)&lbl_80330EAC.sides[2].unit;
    slots[2].hp = battleSlotScriptValue(BATTLE_SCRIPT, &slots[2]);
    *BATTLE_SCRIPT = pc;
    slots[2].maxHp = battleSlotScriptMax(BATTLE_SCRIPT, &slots[2]);
    *BATTLE_SCRIPT = pc;
    slots[2].startHp = slots[2].hp;
    slots[2].change = 0.0f;

    first = &gBattleSlots[0];
    if (first != 0 && battleSlotModel(first) != 0) {
        lbl_80367500 = (u32)first;
    } else {
        lbl_80367500 = 0;
    }
    if (second != 0 && battleSlotModel(second) != 0) {
        lbl_80367504 = (u32)second;
    } else {
        lbl_80367504 = 0;
    }
    fn_800340E4(BATTLE_SCRIPT);
}

#undef SCRIPT_CODE
#undef BATTLE_SCRIPT
#undef gBattleSlots
#undef SCRIPT_ARG

extern "C" void* fn_80098094(void) {
    return (void*)lbl_80367500;
}

extern "C" void* fn_8009809C(void) {
    if (lbl_80330EAC.flags & 0x100) {
        return (u8*)lbl_803120C0 + 0x14;
    }
    void* p = (void*)lbl_80367504;
    if (p != 0) return p;
    return (void*)lbl_80367500;
}

extern "C" void* fn_800980D4(s32 idx) {
    return (u8*)lbl_803120C0 + idx * 0x14;
}

extern "C" void* fn_800980E8(s32 idx) {
    void* p = battleSide(idx)->unit;
    if (p != 0) return ((BattleUnit*)p)->real;
    return 0;
}

extern "C" void* fn_80098110(void) {
    void* g = (void*)lbl_80367504;
    if (g == 0) return 0;
    void* p = *(void**)g;
    if (p != 0) return ((BattleUnit*)p)->real;
    return 0;
}

extern "C" void* fn_80098140(void) {
    void* g = (void*)lbl_80367500;
    if (g == 0) return 0;
    void* p = *(void**)g;
    if (p != 0) return ((BattleUnit*)p)->real;
    return 0;
}

static inline void* getObj280(void* self) {
    BattleUnit* p = (BattleUnit*)(*(void**)self);
    return (p != 0) ? (void*)p->real : 0;
}

extern "C" void* fn_80098170(void* self) {
    if (getObj280(self) != 0) {
        return fn_800A8A88(((Unit*)getObj280(self))->person);
    }
    return 0;
}

extern "C" u8 fn_800981D0(void* self) {
    void* p = *(void**)self;
    if (getObj280(self) != 0) {
        return ((Team*)((Unit*)getObj280(self))->team)->kind;
    }
    void* y = ((Unit*)p)->team;
    if (y == 0) return 0;
    return ((Team*)y)->kind;
}

struct PosVec {
    f32 x, y, z;
};
extern "C" PosVec fn_8004E670(void*, s32);

static inline u8* unitModelOf(BattleUnit* u) {
    return u ? (u8*)u->real : 0;
}

static inline PosVec unitWorldPosOf(Unit* u) {
    PosVec v;
    if (unitModelOf((BattleUnit*)u)) {
        v.x = *(f32*)(unitModelOf((BattleUnit*)u) + 4);
        v.y = *(f32*)(unitModelOf((BattleUnit*)u) + 8);
        v.z = *(f32*)(unitModelOf((BattleUnit*)u) + 0xc);
    } else {
        v.x = 0.5f + (s8)*(u8*)&u->col;
        v.y = 0.5f + (s8)*(u8*)&u->row;
        v.z = fn_80023068((u8*)&lbl_802CA518, v.x, v.y);
    }
    return v;
}

extern "C" PosVec fn_8009822C(void* ref) {
    u8* u = *(u8**)ref;
    PosVec s;
    PosVec w;
    if (unitModelOf((BattleUnit*)u)) {
        u8* m = unitModelOf((BattleUnit*)u);
        const PosVec& a = fn_8004E670(m, 1);
        s.x = a.x;
        s.y = a.y;
        s.z = a.z;
    } else {
        w = unitWorldPosOf((Unit*)u);
        s.x = w.x;
        s.y = w.y;
        s.z = w.z;
        fn_8005A1E8((GCameraFields*)((u8*)(0)), (f32*)&s, (f32*)&s);
    }
    return s;
}

static inline void* obj280of(BattleUnit* battleUnit) {
    return battleUnit != 0 ? (void*)battleUnit->real : 0;
}

extern "C" void fn_800983E0(void* out, void* side) {
    f32 buf[3];
    BattleUnit* battleUnit = (BattleUnit*)*(void**)side;
    if (obj280of(battleUnit) != 0) {
        buf[0] = ((Unit*)obj280of(battleUnit))->figure.pos[0];
        buf[1] = ((Unit*)obj280of(battleUnit))->figure.pos[1];
        buf[2] = ((Unit*)obj280of(battleUnit))->figure.pos[2];
    } else {
        buf[0] = 0.5f + (f32)(s8)battleUnit->unit.col;
        buf[1] = 0.5f + (f32)(s8)battleUnit->unit.row;
        buf[2] = fn_80023068((u8*)&lbl_802CA518, buf[0], buf[1]);
    }
    ((u32*)out)[0] = *(u32*)&buf[0];
    ((u32*)out)[1] = *(u32*)&buf[1];
    ((u32*)out)[2] = *(u32*)&buf[2];
}
