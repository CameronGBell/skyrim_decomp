// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10fda0 Function10fda0
// Adapted bodies: none.
#include "FreeFunction_10fda0.h"

// Construct empty string entries in the requested range.
void Function10fda0(Array10fda0* array, unsigned start, unsigned count)
{
    auto* entry = array->entries + start;
    if (count) {
        std::size_t remaining = count;
        do {
            new (entry) Entry10fda0();
            ++entry;
        } while (--remaining);
    }
}
