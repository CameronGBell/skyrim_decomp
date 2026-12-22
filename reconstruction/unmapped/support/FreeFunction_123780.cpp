// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x123780 Function123780
// Adapted bodies: none.
#include "FreeFunction_123780.h"

// Destroy each entry and reset the range to empty.
void Function123780(Range123780* range)
{
    auto* const end = range->last;
    for (auto* entry = range->first; entry != end; ++entry)
        Destroy123780(entry);

    range->last = range->first;
}
