// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcf3300 Functioncf3300
// Adapted bodies: none.
#include "FreeFunction_cf3300.h"

// Clean up flagged entries in reverse order and release the array storage.
void Functioncf3300(Array_cf3300* array)
{
    std::size_t count = array->count;
    // NOTE: The original reverse walk forms a sentinel before the first entry.
    Entry_cf3300* entry = array->entries + count - 1;
    for (; count; --count, --entry) {
        const auto flags = static_cast<unsigned char>(entry->flags >> 6);
        if (flags & 1) {
            cleanup_cf3300(entry);
        }
    }
    g_allocator_cf3300->slots->release(g_allocator_cf3300, array->entries);
}
