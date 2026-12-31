// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4eba0 hkaSplineCompressedAnimation::Write16
// CI hash: 0xc4eba0 ?Write16@hkaSplineCompressedAnimation@@SAXGAEAU?$hkArray@E@@@Z
// Adapted bodies: none
#include "hkaSplineCompressedAnimation_c4eba0.h"

// Adds two bytes at the end.
void hkaSplineCompressedAnimation::Write16(std::uint16_t a_value, hkArray<std::uint8_t>& a_buffer)
{
    Expand(2, a_buffer);
    *reinterpret_cast<std::uint16_t*>(&a_buffer._data[a_buffer._size - 2]) = a_value;
}
