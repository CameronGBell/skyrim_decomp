// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x135af10 Function135af10
// Adapted bodies: none.
#include "FreeFunction_135af10.h"

// Destroy entries in order and reset the range to empty.
void Function135af10(Range_135af10* range)
{
    const auto end = range->last;
    for (auto entry = range->first; entry != end; ++entry) {
        if (entry)
            destroy_135af10(entry);
    }
    range->last = range->first;
}
