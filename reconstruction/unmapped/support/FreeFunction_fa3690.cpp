// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfa3690 Functionfa3690
// Adapted bodies: none.
#include "FreeFunction_fa3690.h"

// Clear the low flag on present entries and refresh the range.
void Functionfa3690(Rangefa3690* range)
{
    for (unsigned short i = range->first; i < range->first + range->count; ++i) {
        auto* entry = range->table->entries[i];
        if (entry)
            entry->flags &= ~1u;
    }
    Refreshfa3690(range);
}
