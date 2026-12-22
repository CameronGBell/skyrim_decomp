// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1289040 Function1289040
// Adapted bodies: none.
#include "FreeFunction_1289040.h"

// Release each entry’s components in reverse order.
void Function1289040(Range1289040* range)
{
    auto end = range->last;
    for (auto entry = range->first; entry != end; ++entry) {
        ReleaseTail1289040(entry->tail);
        ReleaseMiddle1289040(entry->middle);
        ReleaseBody1289040(entry->body);
    }
}
