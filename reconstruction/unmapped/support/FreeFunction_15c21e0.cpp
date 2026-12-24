// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15c21e0 Function15c21e0
// Adapted bodies: none.
#include "FreeFunction_15c21e0.h"

// Release each live resource and reset the list and current selection.
void Function15c21e0()
{
    auto* entry = g_list_15c21e0.entries;
    if (entry) {
        const unsigned count = g_list_15c21e0.count;
        if (count) {
            std::size_t remaining = count;
            do {
                if (entry->resource)
                    Release_15c21e0(entry->resource);
                ++entry;
            } while (--remaining);
        }
        Clear_15c21e0(&g_list_15c21e0);
        g_list_15c21e0.count = 0;
    }
    g_current_15c21e0 = nullptr;
}
