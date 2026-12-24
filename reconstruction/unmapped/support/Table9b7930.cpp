// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; through the included headers, community declarations, public symbol names, CrashLogger PDB function boundaries and sibling decompilation code).
// Code origin: written from the pinned image listing as a twin of 0x9b7790 (unmapped/support/Table9b7790): source copied, names and the shared value replaced; its lookup loop is adapted from 0x1fdad0 (unmapped/support/HashMap1fdad0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9b7930 Table9b7930::Function9b7930
// CI hash: 0x9b7930 ?Function9b7930@Table9b7930@@QEBA_NAEBIAEAUPtr9b7930@@@Z
// Adapted bodies: Table9b7790::Function9b7790, reconstruction/unmapped/support/Table9b7790.cpp, and Reset from its header, same change, MIT.
#include "Table9b7930.h"

// Looks a key up in a chained scatter table; shares its value with a_out and returns true when the key is there.
bool Table9b7930::Function9b7930(const std::uint32_t& a_key, Ptr9b7930& a_out) const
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
