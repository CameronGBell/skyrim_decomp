// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c8d90 TESNPC::GetNumBaseOverlays
// Adapted bodies: none
#include "TESNPC_3c8d90.h"

namespace
{
    // Look up `key` in the global overlay table; return its overlay count, or
    // zero when the table is empty, the key is absent, or the list is null.
    std::uint32_t LookupNumBaseOverlays(const void* key)
    {
        std::uint32_t result = 0;
        if (key != nullptr) {
            std::uint32_t hash;
            HashOverlayKey(hash, key);
            if (gOverlayTable.entries != nullptr) {
                OverlayEntry* entry =
                    &gOverlayTable.entries[hash & (gOverlayTable.capacity - 1)];
                if (entry->next != nullptr) {
                    OverlayEntry* end = gOverlayTable.sentinel;
                    bool          found = false;
                    do {
                        if (entry->key == key) {
                            found = true;
                        } else {
                            entry = entry->next;
                        }
                    } while (!found && entry != end);
                    if (found && entry->value != nullptr) {
                        result = entry->value->size;
                    }
                }
            }
        }
        return result;
    }
}

// Return how many base overlays this NPC has, or zero when it has none.
std::uint32_t TESNPC::GetNumBaseOverlays() const
{
    return LookupNumBaseOverlays(this);
}
