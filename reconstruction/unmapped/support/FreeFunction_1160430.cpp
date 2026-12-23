// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1160430 Function1160430
// Adapted bodies: none.
#include "FreeFunction_1160430.h"

// Record the range, copy its blocks and return twice the number of gaps.
int Function1160430(Range_1160430* ranges, const Block_1160430* source, Block_1160430* dest, int slot, int start, int count)
{
    const auto* input = source + start;
    Range_1160430 range = { static_cast<unsigned>(start) & 0x7fffffff, count };
    ranges[slot] = range;
    long long remaining = count;
    if (count > 0) {
        auto* output = dest + start;
        do {
            const Block_1160430 block = *input++;
            *output++ = block;
        } while (--remaining);
    }
    return 2 * count - 2;
}
