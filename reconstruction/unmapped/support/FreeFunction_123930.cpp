// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123930 Function123930
// Adapted bodies: none.
#include "FreeFunction_123930.h"

// Destroy the stored entries, release the array and reset its count.
void Function123930()
{
    auto entry = g_array_123930.entries;
    if (entry) {
        if (const unsigned count = g_array_123930.count) {
            std::size_t remaining = count;
            do {
                Destroy_123930(entry++);
            } while (--remaining);
        }
        Free_123930(&g_array_123930);
        g_array_123930.count = 0;
    }
}
