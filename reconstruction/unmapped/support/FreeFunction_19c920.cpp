// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x19c920 Function19c920
// Adapted bodies: none.
#include "FreeFunction_19c920.h"

// Destroy each live entry and release its storage before resetting the count.
void Function19c920(Owner_19c920* owner)
{
    auto& entries = owner->entries;
    if (entries.data_19c920()) {
        unsigned count = entries.count;
        auto* entry = entries.data_19c920();
        if (count) {
            std::uint64_t remaining = count;
            do {
                destroy_19c920(entry);
                ++entry;
            } while (--remaining);
        }
        release_19c920(&entries);
        entries.count = 0;
    }
}
