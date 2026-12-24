// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1347720 Function1347720
// Adapted bodies: none.
#include "FreeFunction_1347720.h"

// Destroy array entries in order and invoke the configured release callback.
void Function1347720(void*, Entry_1347720* entries, std::size_t count)
{
    if (count) {
        auto* current = entries;
        do {
            if (current)
                destroy_1347720(current);
// NOTE: A nonzero count requires a valid array.
            ++current;
        } while (--count);
    }

    if (context_1347720 && freeEntries_1347720)
        freeEntries_1347720(entries);
}
