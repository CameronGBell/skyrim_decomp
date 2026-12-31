// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xab7420 Matrixab7420::HasZeroProjection
// Adapted bodies: none
#include "Matrixab7420.h"

// Returns 1 when the first three numbers of the last row are zero, otherwise 0. The fourth number is not looked at.
std::int32_t Matrixab7420::HasZeroProjection() const
{
    // vector unit: gathers the last row
    const __m128 row = _mm_setr_ps(column[0][3], column[1][3], column[2][3], column[3][3]);
    // vector unit: the last row of a transform that only turns, scales and moves
    const __m128 expected = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
    // vector unit: a tolerance of zero in every lane
    return IsNear3(row, expected, _mm_setzero_ps()) ? 1 : 0;
}
