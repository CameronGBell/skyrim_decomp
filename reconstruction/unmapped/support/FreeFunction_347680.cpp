// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x347680 Function347680
// Adapted bodies: none
#include "FreeFunction_347680.h"

// Return the 1-based element at a_index from the embedded linked list.
void* Function347680(List347680* a_list, std::uint32_t a_index)
{
    if (a_index == 0 || a_index > a_list->count40) {
        return nullptr;
    }
    std::uint32_t position = 1;
    Node347680* node = &a_list->head60;
    for (; node != nullptr; ++position) {
        Node347680* next = node->next;
        if (next == nullptr && node->item == nullptr) {
            break;
        }
        if (position >= a_index) {
            break;
        }
        node = next;
    }
    // NOTE: original dereferences node without null check after loop exit.
    return node->item;
}
