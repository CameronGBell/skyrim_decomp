// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9145e0 Function9145e0
// Adapted bodies: none.
#include "FreeFunction_9145e0.h"

// Visit enabled entries in order until the visitor stops the traversal.
void Function9145e0(const Collection9145e0* collection, void* visitor)
{
    if (collection->disabled9145e0 || !collection->count9145e0)
        return;

    auto current = collection->entries9145e0;
    const auto end = current + collection->count9145e0;
    for (; current != end; ++current) {
        if (visit9145e0(visitor, *current) != 1)
            break;
    }
}
