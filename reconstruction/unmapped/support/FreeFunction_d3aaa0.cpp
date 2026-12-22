// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3aaa0 Functiond3aaa0
// Adapted bodies: none.
#include "FreeFunction_d3aaa0.h"

// Return the exact key match and optionally report its flag.
Entry_d3aaa0* Functiond3aaa0(Table_d3aaa0* table, unsigned key, bool* flagged)
{
    const auto index = FindIndex_d3aaa0(table, key);
    if (index == static_cast<std::size_t>(-1))
        return nullptr;

    auto* entry = table->entries[index];
    if (entry->key != key)
        return nullptr;

    if (flagged)
        *flagged = (entry->flags & 0x40) != 0;
    return entry;
}
