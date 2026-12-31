// Source exposure: mixed (the pinned image listing; this project's unmapped/support/FreeFunction_14ccc00.cpp and its header).
// Code origin: adapted from unmapped/support/FreeFunction_14ccc00.cpp; offsets and the release from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9cc6d0 Function9cc6d0
// CI hash: 0x9cc6d0 ?Function9cc6d0@@YA_NPEAUScatterTable_9cc6d0@@AEBI@Z
// Adapted bodies: Function9cc6d0 repeats Function14ccc00 of the merged unmapped/support/FreeFunction_14ccc00.cpp with another counted value.
#include "FreeFunction_9cc6d0.h"

#include <cstring>

// Removes the entry matching a_key from the scatter table, releasing its reference-counted value and compacting the chain.
bool Function9cc6d0(ScatterTable_9cc6d0* a_self, const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKey_ce2570(hash, a_key);

    bool                 removed = false;
    Entry_9cc6d0* const entries = a_self->entries28;
    if (entries) {
        Entry_9cc6d0* entry = &entries[hash & (a_self->capacity0C - 1u)];
        if (entry->next10) {
            Entry_9cc6d0* prev = nullptr;
            do {
                if (entry->key00 != a_key) {
                    prev = entry;
                    entry = entry->next10;
                } else {
                    removed = true;
                    Entry_9cc6d0*& nextSlot = entry->next10;
                    if (nextSlot == a_self->sentinel18) {
                        if (prev) {
                            prev->next10 = a_self->sentinel18;
                        }
                        EmptyEntry(nextSlot, entry->value08.ptr00);
                    } else {
                        Entry_9cc6d0* const next = nextSlot;
                        EmptyEntry(nextSlot, entry->value08.ptr00);
                        // The next entry of the chain moves into the place that became free.
                        memcpy_s(entry, sizeof(Entry_9cc6d0), next, sizeof(Entry_9cc6d0));
                        next->next10 = nullptr;
                    }
                    ++a_self->freeCount10;
                }
            } while (!removed && entry != a_self->sentinel18);
        }
    }

    return removed;
}
