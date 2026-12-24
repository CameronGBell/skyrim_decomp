// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1417160 Function1417160
// Adapted bodies: none.
#include "FreeFunction_1417160.h"

// Release each entry and reset the range to empty.
void Function1417160(Range_1417160* range)
{
    auto end = range->last;
    for (auto entry = range->first; entry != end; ++entry) {
        if (entry)
            release_1417160(entry, 0);
    }
    range->last = range->first;
}
