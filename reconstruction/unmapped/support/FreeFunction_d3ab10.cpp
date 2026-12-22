// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3ab10 Functiond3ab10
// Adapted bodies: none.
#include "FreeFunction_d3ab10.h"

// Clear the flag on an exact key match and return the entry.
Entry_d3ab10* Functiond3ab10(Table_d3ab10* table, unsigned key)
{
    const auto index = FindIndex_d3ab10(table, key);
    if (index != -1) {
        auto* entry = table->entries[index];
        if (entry->key == key) {
            entry->flags &= ~0x40;
            return entry;
        }
    }
    return nullptr;
}
