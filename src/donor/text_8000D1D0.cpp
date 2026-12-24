#pragma force_active on
#include <dolphin/types.h>

extern "C" u8* fn_8000D354(u8*);
extern u8 lbl_802ADB20[];

#include "game/alloc.h"

extern "C" {

void fn_8000A388(u32 key, void (*callback)(void*, void*), void* arg);

#pragma dont_inline off

struct HashNode {
    HashNode* next;
    u32 key;
    u8* name;
    u32 value;
};
#define g_nameHashHeads ((HashNode**)(lbl_802ADB20 + 8))
#define g_nameHashCounts ((u32*)(lbl_802ADB20 + 0x7fc))
#define g_nameHashCursor (*(s32*)(lbl_802ADB20 + 0))
#define g_nameHashPool (*(HashNode**)(lbl_802ADB20 + 4))

static inline u32 nameHash(const char* name, u32* key) {
    u32 h37;
    u32 h31;
    h37 = 0;
    h31 = 0;
    while (*name != 0) {
        h37 = *name + h37 * 0x25;
        h31 = *name + h31 * 0x1f;
        name++;
    }
    *key = h31;
    return h37;
}

u32 fn_8000D1D0(u8* name) {
    u32 key;
    u32 idx = nameHash((const char*)name, &key) % 509;
    HashNode** slot = g_nameHashHeads + idx;
    HashNode* node;
    for (node = *slot; node; node = node->next) {
        if (key == node->key) {
            g_nameHashCounts[idx]--;
            if (*slot == node) {
                *slot = node->next;
                node->name = 0;
                return 1;
            } else {
                HashNode* prev = *slot;
                HashNode* next;
                while ((next = prev->next) != node)
                    prev = next;
                prev->next = node->next;
                node->name = 0;
                return 1;
            }
        }
    }
    return 0;
}

static inline u8* nameHashFind(u8* name) {
    u32 key;
    HashNode* node;
    if (!name) return 0;
    for (node = g_nameHashHeads[nameHash((const char*)name, &key) % 509]; node; node = node->next) {
        if (key == node->key) return (u8*)node->value;
    }
    return 0;
}

u8* fn_8000D2BC(u8* name) {
    return nameHashFind(name);
}

u8* fn_8000D354(u8* name) {
    return nameHashFind(name);
}

static inline HashNode* hashNodeNew(u8* name, u32 value) {
    const char* p;
    HashNode* n;
    u32 key;
    do {
        s32 i = g_nameHashCursor;
        n = g_nameHashPool + i;
        g_nameHashCursor = i + 1;
        g_nameHashCursor = g_nameHashCursor % 0x2800;
    } while (n->name);
    n->next = 0;
    key = 0;
    p = (const char*)name;
    while (*p != 0) {
        key = *p++ + key * 0x1f;
    }
    n->key = key;
    n->name = name;
    n->value = value;
    return n;
}

void fn_8000D3EC(u8* name, u32 value) {
    u32 key;
    u32 idx = nameHash((const char*)name, &key) % 509;
    HashNode* cur = g_nameHashHeads[idx];
    g_nameHashCounts[idx]++;
    if (cur == 0) {
        g_nameHashHeads[idx] = hashNodeNew(name, value);
    } else {
        HashNode* tail;
        while (cur) {
            tail = cur;
            cur = cur->next;
        }
        tail->next = hashNodeNew(name, value);
    }
}

}
