// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2594e0 Function2594e0
// Adapted bodies: none.
#include "FreeFunction_2594e0.h"

// Copy both fields into a supplied pair or a newly allocated pair.
Pair_2594e0* Function2594e0(const Pair_2594e0* source, Pair_2594e0* destination)
{
    auto* result = destination ? destination : new Pair_2594e0();
// BUG: Allocation failure leaves the destination null for the copy.
    *result = *source;
    return result;
}
