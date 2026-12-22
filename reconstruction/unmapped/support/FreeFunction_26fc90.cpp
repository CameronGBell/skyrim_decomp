// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x26fc90 Function26fc90
// Adapted bodies: none.
#include "FreeFunction_26fc90.h"

// Update the flag that tracks whether the filter accepts object 179.
void Function26fc90(Record26fc90* record)
{
    constexpr unsigned mask = 1u << 29;
    auto& filter = record->filter;
    if (filter.methods->accepts(&filter, Lookup26fc90(179))) {
        record->flags |= mask;
    } else {
        record->flags &= ~mask;
    }
}
