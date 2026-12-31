// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MakeCube1123450, IndexOfLargest, a_vector, a_box, g_absolute17f3db0, g_half19ba490, g_xyzMask19bb0f0: GUESS(low)
// hkAabb: declared and labelled in the included header
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkAabb.h"

extern const __m128 g_absolute17f3db0;  // data at 0x17f3db0, all bits but the sign
extern const __m128 g_half19ba490;      // data at 0x19ba490, four times one half
extern const __m128 g_xyzMask19bb0f0;   // data at 0x19bb0f0, all bits of the first three lanes

// The lane, of the first three, with the largest absolute value.
inline std::int32_t IndexOfLargest(__m128 a_vector)
{
    // Two bits for each of the first 8 results of the comparison: the highest lane that equals the largest value.
    constexpr std::int64_t kHighestLane = 0xAA50LL;
    const __m128 absolute = _mm_and_ps(_mm_and_ps(g_absolute17f3db0, a_vector), g_xyzMask19bb0f0);  // the sizes of three lanes
    __m128 largest = _mm_max_ps(_mm_shuffle_ps(absolute, absolute, _MM_SHUFFLE(1, 0, 3, 2)), absolute);  // the larger of each two lanes
    largest = _mm_max_ps(largest, _mm_shuffle_ps(largest, largest, _MM_SHUFFLE(2, 3, 0, 1)));            // the largest, in every lane
    const std::int32_t mask = _mm_movemask_ps(_mm_cmple_ps(largest, absolute));                         // one bit for each lane
    return static_cast<std::int32_t>((kHighestLane >> (2 * mask)) & 3);
}

// Makes a box a cube around the same centre, as wide as the box is along its longest side.
void MakeCube1123450(hkAabb* a_box);  // compared: 0x1123450
