// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: twin of 0x7c82f0 (reconstruction/unmapped/support/Map7c82f0): source copied with names replaced; the assignment and the hash declaration come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14e4080 Map14e4080::Find
// CI hash: 0x14e4080 ?Find@Map14e4080@@QEBA_NAEBQEBXAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: Map7c82f0::Find, reconstruction/unmapped/support/Map7c82f0.cpp, MIT; its loop is that of UIntMap3df830::Find, reconstruction/bssystem/UIntMap3df830_3df830.cpp, CC0-1.0.
#include "Map14e4080.h"

// Looks a key up in a chained scatter table and shares its value with a_out; returns whether the key was there.
bool Map14e4080::Find(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out) const
{
    std::uint32_t hash;
    HashKeyce25f0(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    ShareInto(a_out, entry->value);
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
