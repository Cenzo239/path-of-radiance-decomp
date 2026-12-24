#pragma force_active on
#include <dolphin/types.h>
#include "game/record/tutorial_menu_node.h"
#include "game/record/tutorial_record.h"
typedef struct ScrollNodeFields ScrollNodeFields;
#include "game/boardlist.h"
#include "game/ui/scroll_bar_setters.h"

extern "C" {

extern "C" void fn_801EA430(VoidPtrList* list, RecordPredicate<IsGroupHeader> pred);
extern "C" void fn_801E9E30(VoidPtrList* list, RecordOrder<ByByte3> comp);
extern "C" void fn_801EA018(VoidPtrList* list, RecordOrder<BySlotThenByte3> comp);
extern "C" void fn_801EA248(VoidPtrList* list, RecordOrder<ById> comp);
extern "C" VoidPtrList::iterator fn_8013FCE0(VoidPtrList* list, VoidPtrList::iterator pos,
                                                const void* const& x);
#include "game/alloc.h"

struct GroupHeader { u8 b[0x18]; };
extern GroupHeader lbl_80332020[];

void fn_801E4D54(u8*);
void fn_801E4E8C(u8*);
void fn_801E4FB8(u8*);

}

inline RecordList::iterator RecordList::insert(iterator pos, BoardRecord* const& x) {
    return fn_8013FCE0(&base, pos, x);
}

inline void RecordList::remove_if(IsGroupHeader pred) {
    fn_801EA430(&base, RecordPredicate<IsGroupHeader>(pred));
}

inline void RecordList::sort(ByByte3 comp) {
    fn_801E9E30(&base, RecordOrder<ByByte3>(comp));
}

inline void RecordList::sort(BySlotThenByte3 comp) {
    fn_801EA018(&base, RecordOrder<BySlotThenByte3>(comp));
}

inline void RecordList::sort(ById comp) {
    fn_801EA248(&base, RecordOrder<ById>(comp));
}

extern "C" {

void fn_801E4D54(u8* tutorialMenuNode) {
    IsGroupHeader isHeader;
    ByByte3 order;
    boardRecords(tutorialMenuNode).remove_if(isHeader);
    boardRecords(tutorialMenuNode).sort(order);
    RecordList::iterator it = boardRecords(tutorialMenuNode).begin();
    for (s32 i = 0;; i++) {
        it = findIf(it, boardRecords(tutorialMenuNode).end(), InGroup<4>(i + 1));
        if (it == boardRecords(tutorialMenuNode).end()) break;
        GroupHeader* header = &lbl_80332020[i];
        header->b[4] = i;
        header->b[3] = (*it)->b[3];
        boardRecords(tutorialMenuNode).insert(it, (BoardRecord*)header);
    }
    fn_80057898((ScrollNodeFields*)(((TutorialMenuNode*)tutorialMenuNode)->scrollBar), boardRecords(tutorialMenuNode).size() << 5);
}

void fn_801E4E8C(u8* tutorialMenuNode) {
    IsGroupHeader isHeader;
    BySlotThenByte3 order;
    boardRecords(tutorialMenuNode).remove_if(isHeader);
    boardRecords(tutorialMenuNode).sort(order);
    RecordList::iterator it = boardRecords(tutorialMenuNode).begin();
    for (s32 i = 0;; i++) {
        it = findIf(it, boardRecords(tutorialMenuNode).end(), InGroup<1>(i + 1));
        if (it == boardRecords(tutorialMenuNode).end()) break;
        u8* header = (u8*)&lbl_80332020[i];
        ((TutorialRecord*)header)->category = i;
        boardRecords(tutorialMenuNode).insert(it, (BoardRecord*)header);
    }
    fn_80057898((ScrollNodeFields*)(((TutorialMenuNode*)tutorialMenuNode)->scrollBar), boardRecords(tutorialMenuNode).size() << 5);
}

void fn_801E4FB8(u8* tutorialMenuNode) {
    IsGroupHeader isHeader;
    ById order;
    boardRecords(tutorialMenuNode).remove_if(isHeader);
    boardRecords(tutorialMenuNode).sort(order);
    RecordList::iterator it = boardRecords(tutorialMenuNode).begin();
    for (s32 i = 0;; i++) {
        it = findIf(it, boardRecords(tutorialMenuNode).end(), InGroup<2>(i + 1));
        if (it == boardRecords(tutorialMenuNode).end()) break;
        TutorialRecord* header = (TutorialRecord*)((u8*)&lbl_80332020[i]);
        header->chapter = i;
        boardRecords(tutorialMenuNode).insert(it, (BoardRecord*)header);
    }
    fn_80057898((ScrollNodeFields*)(((TutorialMenuNode*)tutorialMenuNode)->scrollBar), boardRecords(tutorialMenuNode).size() << 5);
}

namespace _merged_fn_801EDEDC {
extern "C" {

void fn_801EA8C0(void);

#pragma init (fn_801EA8C0)

}
}

}
