// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing; the lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0), here for a shared pointer as the value.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b7790 Table9b7790::Function9b7790
// CI hash: 0x9b7790 ?Function9b7790@Table9b7790@@QEBA_NAEBIAEAUPtr9b7790@@@Z
// Adapted bodies: the lookup loop of HashMap1fdad0::GetAt, reconstruction/unmapped/support/HashMap1fdad0.cpp, same change, MIT.
#include "Table9b7790.h"

// Looks a key up in a chained scatter table and shares its value with a_out; returns whether the key was found.
bool Table9b7790::Function9b7790(const std::uint32_t& a_key, Ptr9b7790& a_out) const
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (table.entries) {
        const auto* entry = &table.entries[hash & (table.capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != table.sentinel);
        }
    }
    return found;
}
