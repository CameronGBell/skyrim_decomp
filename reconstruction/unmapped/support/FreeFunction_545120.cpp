// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x545120 Function545120
// Adapted bodies: none.
#include "FreeFunction_545120.h"
#include <new>

// Construct a range of entries in inline or allocated storage.
void Function545120(Buffer545120* buffer, unsigned first, unsigned count)
{
    auto* entries = buffer->capacity < 0 ? reinterpret_cast<Entry545120*>(buffer->local) : buffer->heap;
    auto* current = entries + first;
    if (!count) {
        return;
    }
    for (std::size_t remaining = count; remaining; --remaining) {
        new (current) Entry545120;
        ++current;
    }
}
