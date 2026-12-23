// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14967d0 Function14967d0
// Adapted bodies: none.
#include "FreeFunction_14967d0.h"

// Decode the packed table index and forward the entry with its selector.
void* Function14967d0(Table14967d0* table, void* context)
{
    const std::size_t selection = table->selection;
    const std::size_t coordinates = table->coordinates;
    const auto row = (selection >> 10) & 0x3ff;
    const auto column = selection & 0x3ff;
    const auto group = (coordinates >> 8) & 0x3ff;
    const auto slot = (coordinates >> 2) & 0x3f;
    void** entry = table->entries + slot + 2 * group + 3 * (column + 3 * row);
    return Lookup14967d0(table, entry, (table->selection >> 20) & 0x1ff, context);
}
