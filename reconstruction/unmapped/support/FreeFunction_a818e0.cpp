// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa818e0 Functiona818e0
// Adapted bodies: none.
#include "FreeFunction_a818e0.h"

// Compare two entries using the ordering predicate in both directions.
int Functiona818e0(const void* left, const void* right)
{
    if (Lessa818e0(left, right)) {
        return -1;
    }
    return Lessa818e0(right, left) ? 1 : 0;
}
