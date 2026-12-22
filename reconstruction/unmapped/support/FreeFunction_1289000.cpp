// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1289000 Function1289000
// Adapted bodies: none
#include "FreeFunction_1289000.h"

// Destroys both embedded parts of every 0x78-byte entry in the range.
void Function1289000(Range_1289000* a_range)
{
    Entry_1289000* end = a_range->end;
    for (Entry_1289000* it = a_range->begin; it != end; ++it) {
        Destroy50_128a250(it->part50);
        Destroy28_10d6a0(it->part28);
    }
}
