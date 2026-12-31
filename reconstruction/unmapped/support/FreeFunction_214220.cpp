// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x214220 Function214220
// Function214220: GUESS(low)

#include "FreeFunction_214220.h"

#include <cstring>

// Clears the global node list, optionally resets the object, zeroes its slot array, processes all items, flushes the manager, and clears the list again.
void Function214220(
    Self_214220* a_self,
    void* const* a_items,
    std::uint32_t a_count,
    bool a_reset)
{
    while (g_list_214220.next08) {
        ListNode_214220* next = g_list_214220.next08->next08;
        g_list_214220.next08->next08 = nullptr;
        delete g_list_214220.next08;
        g_list_214220.next08 = next;
    }
    g_list_214220.item00 = 0;
    if (g_mode_214220 == 0 && a_reset) {
        a_self->Reset();
    }
    std::memset(a_self->slots08, 0, sizeof(a_self->slots08));
    if (a_items) {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_self->ProcessItem(a_items[i], nullptr, nullptr, nullptr);
        }
    }
    GetManager_214220()->Flush();
    while (g_list_214220.next08) {
        ListNode_214220* next = g_list_214220.next08->next08;
        g_list_214220.next08->next08 = nullptr;
        delete g_list_214220.next08;
        g_list_214220.next08 = next;
    }
    g_list_214220.item00 = 0;
}
