// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1038c50 Owner1038c50::Decode
// CI hash: 0x1038c50 ?Decode@Owner1038c50@@SAXPEAMPEBUHalf1039d60@@@Z
// Adapted bodies: none.
#include "Owner1038c50_1038c50.h"

#include <intrin.h>

// Decodes a 16-pixel block made of two halves into sixteen four-float entries at out: the first half gives the first component, the second half the second, then 0 and 1.
void Owner1038c50::Decode(float* out, const Half1039d60* halves)
{
    for (std::uint64_t shift = 16; shift < 64; shift += 3)
    {
        float first = halves[0].Decode1039d60(static_cast<std::uint32_t>(halves[0].bits >> shift) & 7);
        float second = halves[1].Decode1039d60(static_cast<std::uint32_t>(halves[1].bits >> shift) & 7);
        _mm_storeu_ps(out, _mm_set_ps(1.0f, 0.0f, second, first));  // intrinsic: build and store one four-float entry
        out += 4;
    }
}