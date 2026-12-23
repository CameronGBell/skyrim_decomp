// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x222cf0 Function222cf0
// Adapted bodies: none
#include "FreeFunction_222cf0.h"

// Combines the first two 16-bit values into low00, stores the third in high02, and returns a_out.
Pair16_222cf0* Function222cf0(Pair16_222cf0* a_out, std::uint16_t a_first, std::uint16_t a_second, std::uint16_t a_third)
{
    a_out->low00 = Combine_222cf0(a_first, a_second);
    a_out->high02 = a_third;
    return a_out;
}
