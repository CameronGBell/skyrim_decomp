// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names and sibling decompilation code).
// Code origin: written from the pinned image listing; the loop is that of the merged UIntMap3df830::Find (0x3df830), on the map type of BSTScatterTableBase_9bad10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcd31a0 HashMapcd31a0::GetAt
// CI hash: 0xcd31a0 ?GetAt@HashMapcd31a0@@QEBA_NAEBIAEAPEAX@Z
// Adapted bodies: UIntMap3df830::Find, reconstruction/bssystem/UIntMap3df830_3df830.cpp, CC0-1.0. Changes: the map's own table type, a pointer as the value, the value returned through a reference, no local copy of the key.
#include "HashMapcd31a0.h"

// Looks a key up in the map and copies its value out; returns whether the key was found. A missing key leaves a_value as it was.
bool HashMapcd31a0::GetAt(const std::uint32_t& a_key, void*& a_value) const
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
