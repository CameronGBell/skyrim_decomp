// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12610f0 Function12610f0
// CI hash: 0x12610f0 ?Function12610f0@@YAXPEAUOwner12610f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12610f0.h"

// Release each entry in order, free the array storage and clear its count.
void Function12610f0(Owner12610f0* owner)
{
    auto& entries = owner->entries;
    auto* entry = entries.data;
    if (entry) {
        const unsigned count = entries.count;
        if (count) {
            unsigned long long remaining = count;
            do {
                releaseEntry12610f0(entry++);
            } while (--remaining);
        }
        freeStorage12610f0(&entries);
        entries.count = 0;
    }
}
