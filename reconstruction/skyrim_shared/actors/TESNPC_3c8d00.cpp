// Source exposure: mixed (community declarations and local binary analysis).
// Code origin: original reconstruction from local analysis; no adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c8d00 TESNPC::GetBaseOverlays
// Adapted bodies: none
#include "TESNPC_3c8d00.h"

namespace
{
    // Look up `key` in the global overlay table; return its list, or null when
    // the table is empty, the chain ends, or the list has no overlays.
    BGSHeadPart** LookupBaseOverlays(const void* key)
    {
        BGSHeadPart** result = nullptr;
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
                    if (found && entry->value != nullptr && entry->value->size != 0) {
                        result = entry->value->data;
                    }
                }
            }
        }
        return result;
    }
}

// Return this NPC's base overlay head-part array, or null when it has none.
BGSHeadPart** TESNPC::GetBaseOverlays() const
{
    return LookupBaseOverlays(this);
}
