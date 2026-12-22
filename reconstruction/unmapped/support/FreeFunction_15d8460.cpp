// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15d8460 Function15d8460
// Adapted bodies: none.
#include "FreeFunction_15d8460.h"

// Combine four successive values into two words in read order.
Pair_15d8460 Function15d8460(void* source)
{
    Pair_15d8460 result;
    unsigned first = Next_15d8460(source);
    result.low = (first << 16) + Next_15d8460(source);
    unsigned third = Next_15d8460(source);
    result.high = (third << 16) + Next_15d8460(source);
    return result;
}
