// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ea580, List3ea580, entries, capacity, count, Append3ea580, Find3ea580: GUESS(low)
#pragma once

#include <cstdint>

struct List3ea580 {
    void** entries;
    std::uint64_t capacity;
    unsigned count;
};

extern "C" unsigned Append3ea580(List3ea580* list, void* const* item);

inline unsigned Find3ea580(List3ea580* list, void* const* item)
{
    unsigned found = ~0u;
    for (unsigned i = 0; i < list->count && found == ~0u; ++i) {
        if (list->entries[i] == *item)
            found = i;
    }
    return found;
}

unsigned Function3ea580(List3ea580* list, void* const* item);
