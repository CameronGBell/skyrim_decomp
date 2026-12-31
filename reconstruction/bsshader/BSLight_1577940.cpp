// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1577940 BSLight::Function1577940
// CI hash: 0x1577940 ?Function1577940@BSLight@@QEAAXPEAVTargetList@@@Z
// Adapted bodies: none
// entry, target, item, next, i: GUESS(low)
#include "BSLight_1577940.h"

// Handles the entry the list gives; without one, does the same for every item of the list that has a list of its own.
// BUG: original goes on to read a_list->count when a_list is null.
void BSLight::Function1577940(TargetList* a_list)
{
    if (a_list) {
        EntryView* entry = a_list->vtable->unknown38(a_list);
        if (entry) {
            HolderView* holder = entry->holder;
            void* target = holder->unknown70;
            if (target) {
                sub_1568260(target, this);
            }
            return sub_1568CC0(&unknown18, entry, nullptr);
        }
    }
    std::uint32_t i = 0;
    while (i < a_list->count) {
        ItemView* item = a_list->items[i++];
        if (item) {
            TargetList* next = item->vtable->unknown18(item);
            if (next) {
                Function1577940(next);
            }
        }
    }
}
