// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12af5c0 Function12af5c0
// Adapted bodies: none.
#include "FreeFunction_12af5c0.h"

// Release both fields in reverse order for each entry in the range.
void Function12af5c0(Table_12af5c0* table, unsigned start, unsigned count)
{
    auto* entry = table->entries + start;
    for (unsigned i = 0; i < count; ++i) {
        Release_12af5c0(&entry[i].second);
        Release_12af5c0(&entry[i].first);
    }
}
