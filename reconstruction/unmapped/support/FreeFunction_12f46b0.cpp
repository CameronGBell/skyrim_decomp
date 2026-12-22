// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f46b0 Function12f46b0
// Adapted bodies: none
#include "FreeFunction_12f46b0.h"

// Destroys str48 and str38 in each Item12f46b0 across the [begin, end) range using Helper10d6a0.
void Function12f46b0(void* unused, Item12f46b0* begin, Item12f46b0* end)
{
    (void)unused;
    for (Item12f46b0* it = begin; it != end; ++it) {
        Helper10d6a0(it->str48);
        Helper10d6a0(it->str38);
    }
}
