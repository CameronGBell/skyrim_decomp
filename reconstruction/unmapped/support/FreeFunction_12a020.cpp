// Source exposure: mixed (the pinned image listing; declarations of the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12a020 Function12a020
// Adapted bodies: none.
#include "FreeFunction_12a020.h"

// Inserts a_node into the priority-ordered bucket for a_key, or appends a new bucket.
static inline void InsertEntry_12a020(std::int32_t a_key, Entry_12a020* a_node)
{
    for (std::uint32_t i = 0u; i < g_entries_12a020.QSize(); ++i) {
        Entry_12a020* const head = g_entries_12a020[i];
        if (a_key == head->key) {
            if (head->priority < a_node->priority) {
                a_node->next = head;
                g_entries_12a020[i] = a_node;
                return;
            }
            Entry_12a020* prev = head;
            Entry_12a020* cur = head->next;
            while (cur != nullptr) {
                if (cur->priority < a_node->priority) {
                    prev->next = a_node;
                    a_node->next = cur;
                    return;
                }
                if (cur->priority == a_node->priority) {
                    a_node->next = cur->next;
                    cur->next = a_node;
                    return;
                }
                prev = cur;
                cur = cur->next;
            }
            prev->next = a_node;
            return;
        }
    }

    g_entries_12a020.Add(a_node);
}

// Registers a prioritized callback entry for a_key and a_owner if not already present.
void Function12a020(std::int32_t a_key, std::function<void()> a_callback, std::int32_t a_priority, std::uint64_t a_owner)
{
    if (g_enabled_12a020) {
        for (std::uint32_t i = 0u; i < g_entries_12a020.QSize(); ++i) {
            Entry_12a020* entry = g_entries_12a020[i];
            if (a_key == entry->key) {
                while (entry != nullptr) {
                    if (entry->owner == a_owner) {
                        return;
                    }
                    entry = entry->next;
                }
                break;
            }
        }

        Entry_12a020* const node = new Entry_12a020(a_key, a_callback, a_priority, a_owner);
        InsertEntry_12a020(a_key, node);
    }
}
