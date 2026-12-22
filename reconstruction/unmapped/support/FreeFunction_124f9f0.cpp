// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x124f9f0 Function124f9f0
// CI hash: 0x124f9f0 ?Function124f9f0@@YAHPEBUTable_124f9f0@@PEBUPair_124f9f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_124f9f0.h"

// Find the first entry containing both endpoints in either order.
int Function124f9f0(const Table_124f9f0* table, const Pair_124f9f0* key)
{
    for (std::uint32_t i = 0; i < table->count; ++i) {
        const auto* entry = table->entries[i];
        if ((entry->first == key->first && entry->second == key->second) ||
            (entry->first == key->second && entry->second == key->first))
            return i;
    }
    return -1;
}
