// Source exposure: mixed (the pinned image listing; this project's BSTScatterTable header; the sources of bscore/BSTSmartPointer.h, labelled there).
// Code origin: adapted from this project's reconstructions of 0x9b2150 (unmapped/support/FreeFunction_9b2150) and 0x9f6180 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1173ef0 Function1173ef0
// CI hash: 0x1173ef0 ?Function1173ef0@@YA_NPEAUHeldTable_1173ef0@@AEBI@Z
// Adapted bodies: 0x9b2150 (reconstruction/unmapped/support/FreeFunction_9b2150.cpp).
#include "FreeFunction_1173ef0.h"

// 0x1173ef0
// Removes the value stored under a number and returns whether there was one.
bool Function1173ef0(HeldTable_1173ef0* a_table, const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKey(hash, a_key);

    bool removed = false;
    if (a_table->entries) {
        HeldEntry_1173ef0* entry = &a_table->entries[hash & (a_table->capacity - 1)];
        if (entry->next) {
            HeldEntry_1173ef0* previous = nullptr;
            do {
                if (entry->key == a_key) {
                    removed = true;
                    a_table->RemoveEntry(entry, previous);
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!removed && entry != a_table->sentinel);
        }
    }
    return removed;
}
