// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8dd9a0 Function8dd9a0
// Adapted bodies: none.
#include "FreeFunction_8dd9a0.h"

// Reset the coordinates and clear the link for each entry in the range.
void Function8dd9a0(Table8dd9a0* table, unsigned start, unsigned count)
{
    auto* entry = table->entries + start;
    if (!count) {
        return;
    }
    size_t remaining = count;
    do {
        entry->x = g_default8dd9a0[0];
        entry->y = g_default8dd9a0[1];
        entry->z = g_default8dd9a0[2];
        entry->link = nullptr;
        ++entry;
    } while (--remaining);
}
