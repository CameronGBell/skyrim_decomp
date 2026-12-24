// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87cd00 Function87cd00
// Adapted bodies: none.
#include "FreeFunction_87cd00.h"

// Find the item's first index in its group, returning all ones if absent.
unsigned Function87cd00(const Item_87cd00* item)
{
    const auto group = item->group;
    if (group) {
        unsigned result = ~0u;
        const unsigned count = group->count;
        for (unsigned i = 0; i < count && result == ~0u; ++i) {
            auto entries = group->capacity < 0 ? group->entries.local : group->entries.heap;
            if (entries[i] == item)
                result = i;
        }
        return result;
    }
    return ~0u;
}
