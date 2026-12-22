// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec3b10 Functionec3b10
// Adapted bodies: none.
#include "FreeFunction_ec3b10.h"

// Append an entry if its status is clear and the list has room.
bool Functionec3b10(void* entry)
{
    const int status = Lookup_ec3b10(entry)->status.load(std::memory_order_relaxed);
    if (status) {
        return false;
    }
    if (g_count_ec3b10 < 16) {
        g_entries_ec3b10[g_count_ec3b10++] = entry;
        return true;
    }
    return false;
}
