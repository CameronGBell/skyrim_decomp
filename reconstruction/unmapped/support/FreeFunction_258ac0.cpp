// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x258ac0 Function258ac0
#include "FreeFunction_258ac0.h"

// Moves the matching item one position closer to the head of the singly linked list.
void Function258ac0(List258ac0* a_list, void* a_item)
{
    SimpleList258ac0* list = a_list;
    if (a_item == nullptr) {
        return;
    }
    // NOTE: original reads count and walks head without testing a_list for null.
    if (a_list->count < 2) {
        return;
    }
    Node258ac0* scan = &a_list->head;
    while (scan != nullptr) {
        if (scan->item == a_item) {
            break;
        }
        scan = scan->next;
    }
    if (scan == nullptr) {
        return;
    }
    if (list->head.item == a_item) {
        return;
    }
    Node258ac0* prevPrev = nullptr;
    Node258ac0* prev = nullptr;
    Node258ac0* cur = &list->head;
    do {
        prevPrev = prev;
        prev = cur;
        cur = cur->next;
    } while (cur->item != a_item);

    SimpleList258ac0::MoveForward(prevPrev, prev, cur);
}
