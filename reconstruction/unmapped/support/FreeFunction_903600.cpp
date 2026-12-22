// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x903600 Function903600
// Adapted bodies: none.
#include "FreeFunction_903600.h"

// Visit enabled entries in order until the visitor declines to continue.
void Function903600(const List_903600* list, void* visitor)
{
    if (list->disabled || !list->count)
        return;

    auto current = list->entries;
    const auto end = current + list->count;
    for (; current != end; ++current) {
        if (Visit_903600(visitor, *current) != 1)
            break;
    }
}
