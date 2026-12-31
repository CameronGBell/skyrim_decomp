// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbFootIkModifier_b0db30.h and PackedVector_b4fba0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// hkbFootIkModifier_b0db30, hkVector4, quad: from bshavok/hkbFootIkModifier_b0db30.h, labelled there
// PackedVector, SumOfThree, Normalize3: from bshavok/PackedVector_b4fba0.h and bshavok/FreeFunction_3fa250.h, labelled there
// DotProduct3, FitDirection, a_first, a_second, result, a_points, a_numPoints, a_forward, a_up, a_direction, right, sums, i, end, offset, along, height, determinant, inverse, inverse00, inverse01, inverse10, inverse11, slope, start: GUESS(low)
#pragma once

#include "PackedVector_b4fba0.h"
#include "hkbFootIkModifier_b0db30.h"

// The dot product of two vectors over their first three components.
inline float DotProduct3(const __m128& a_first, const __m128& a_second)
{
    float result;
    _mm_store_ss(&result, PackedVector::SumOfThree(_mm_mul_ps(a_first, a_second)));  // the dot product of the first three components
    return result;
}
