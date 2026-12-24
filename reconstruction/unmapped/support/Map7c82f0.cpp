// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7c82f0 Map7c82f0::Find
// CI hash: 0x7c82f0 ?Find@Map7c82f0@@QEBA_NAEBQEBXAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: UIntMap3df830::Find, reconstruction/bssystem/UIntMap3df830_3df830.cpp, CC0-1.0. Changes: the map's own table type, an address as the key, a shared pointer as the value, no local copy of the key.
#include "Map7c82f0.h"

// Looks a key up in a chained scatter table and shares its value with a_out; returns whether the key was there.
bool Map7c82f0::Find(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out) const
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
