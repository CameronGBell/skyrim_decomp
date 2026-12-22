// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1420e60 Function1420e60
// Adapted bodies: none.
#include "FreeFunction_1420e60.h"

// Append an entry and copy its payload when the list has space.
void Function1420e60(List1420e60* list, const Entry1420e60& entry)
{
    const auto next = list->count + 1;
    if (next <= 8) {
        auto& slot = list->entries[next - 1];
        slot.first = entry.first;
        slot.second = entry.second;
        Copy1420e60(&slot.payload, &entry.payload);
        ++list->count;
    }
}
