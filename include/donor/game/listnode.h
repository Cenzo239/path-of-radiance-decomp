#ifndef GAME_LISTNODE_H
#define GAME_LISTNODE_H

#include <dolphin/types.h>

struct ListNode {
    ListNode* prev;
    ListNode* next;
};

struct ListIter {
    ListNode* node;
};

#endif
