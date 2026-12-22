// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x79abe0 Function79abe0
// Adapted bodies: none.
#include "FreeFunction_79abe0.h"

// Release each non-null entry in the selected range.
void Function79abe0(Range79abe0* range, unsigned start, unsigned count)
{
// NOTE: The start position must be valid even for an empty range.
    auto current = range->entries + start;
    if (!count)
        return;

    unsigned long long remaining = count;
    do {
        auto entry = *current;
// Atomically release one shared reference.
        if (entry && _InterlockedExchangeAdd(&entry->references, -1) == 1)
            delete entry;
        ++current;
    } while (--remaining);
}
