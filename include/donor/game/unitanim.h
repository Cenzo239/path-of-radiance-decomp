#ifndef GAME_UNITANIM_H
#define GAME_UNITANIM_H

static inline u8* unitAnimKey(u8* unit) {
    u8* data = *(u8**)(unit + 0x18c);
    if (unit[3] & 0x4) {
        void* key = *(void**)(data + 0xc);
        data = key ? fn_8000D354(key) : 0;
    }
    s32 slot = 0;
    if (fn_80105BC0(unit + 0x1bc, 8)) {
        if (fn_80105BC0(data + 0x1c, 9)) slot = 1;
    } else if (fn_80105BC0(data + 0x1c, 2)) {
        slot = 1;
    }
    u8* key = ((u8**)(*(u8**)(unit + 0x188) + 0x5c))[slot];
    if (key == 0) key = *(u8**)(data + 0x18);
    if (key == 0) {
        ConsoleSetVisible(0);
        key = (u8*)lbl_8026AB18 + 0x52;
    }
    return key;
}

static inline s32 unitAnimClass(u8* unit) {
    s32 cls = *(s8*)(unit + 0x16c);
    if (cls >= 0)
        return cls;
    return fn_8004ABD4(fn_80037D54(unit), 0);
}

static inline void* unitAnimName(u8* unit) {
    s32 cls = unitAnimClass(unit);
    u8* key = unitAnimKey(unit);
    if (key == 0 || *(s8*)key == 0) {
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    char path[0x20];
    sprintf(path, lbl_8026AB18 + 0x5f, key, fn_8004B1A0(cls));
    void* name = fn_8000D354(path);
    if (name == 0) {
        ConsoleSetVisible(0);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    sprintf(path, lbl_8026AB18 + 0x64, fn_8004B158(name));
    if (fn_8005C144(path) == 0x8000) {
        ConsolePrintf((const char*)lbl_8026AB18 + 0x67, path);
        return fn_8000D354((void*)(lbl_8026AB18 + 0x53));
    }
    return name;
}

static inline void* unitTeamSheet(u8* unit, void* name) {
    void* sheet;
    switch ((*(u8**)(unit + 0x190))[8]) {
    case 0:
        sheet = fn_8004B078(name, 0);
        break;
    case 1:
        sheet = fn_8004B078(name, 1);
        break;
    case 2:
        sheet = fn_8004B078(name, 2);
        break;
    case 3:
        sheet = fn_8004B078(name, 3);
        break;
    default:
        sheet = fn_8004B078(name, 0);
        break;
    }
    if (sheet == 0 || fn_8005C144(sheet) == 0x8000) sheet = lbl_80366DC8;
    return sheet;
}

#endif
