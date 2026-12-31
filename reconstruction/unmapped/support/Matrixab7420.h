// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Matrixab7420, HasZeroProjection, column: GUESS(low)
// IsNear3, a_first, a_second, a_tolerance, absoluteMask, difference: GUESS(low); the merged bshavok/hkTransform_aa42b0.h has a helper of this name and shape
#pragma once

#include <cstdint>
#include <intrin.h>

// Whether the first three lanes differ by no more than the tolerance.
inline bool IsNear3(const __m128& a_first, const __m128& a_second, const __m128& a_tolerance)
{
    const __m128 absoluteMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));  // everything but the signs
    const __m128 difference = _mm_and_ps(_mm_sub_ps(a_first, a_second), absoluteMask);  // subtracts all lanes at once
    return (_mm_movemask_ps(_mm_cmple_ps(difference, a_tolerance)) & 7) == 7;  // one bit per lane
}

// Four columns of four numbers.
struct Matrixab7420
{
    std::int32_t HasZeroProjection() const;  // compared: 0xab7420

    float column[4][4];  // 00
};
