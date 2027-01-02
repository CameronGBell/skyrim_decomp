// Source exposure: mixed (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1094960 BSStream::Function1094960
// Adapted bodies: none
#include "BSStream_1094960.h"

bool BSStream::Function1094960(const VectorArray& first, const VectorArray& second)
{
    const VectorArray& a = first;
    const VectorArray& b = second;
    bool same = a.count == b.count;
    if (same) {
        for (std::int32_t idx = 0; idx < a.count && same; ++idx) {
            same = a.entries[idx].IsNear(b.entries[idx]);
        }
    }
    return same;
}
