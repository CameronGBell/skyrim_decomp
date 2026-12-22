// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1599e90 Function1599e90
// Adapted bodies: none.
#include "FreeFunction_1599e90.h"

// Release each entry and clear the allocated array.
void Function1599e90(Owner1599e90* owner)
{
    auto& items = owner->items;
    auto* entry = items.entries;
    if (entry) {
        if (items.count) {
            unsigned long long remaining = items.count;
            do {
                Release1599e90(entry++);
            } while (--remaining);
        }
        Free1599e90(&items);
        items.count = 0;
    }
}
