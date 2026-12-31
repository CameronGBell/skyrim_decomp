// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// IsValid, IsFinite4_aa7510, Near4, a_lanes, a_left, a_right, a_tolerance, delta, end, it, finite, stride, SelectLanes, a_mask, a_set, a_clear, zero, mask, padded: GUESS(low)
// g_masks_1a09ee0, g_maskVectors_325b810, g_absolute17f3db0, g_tolerance17f4250: GUESS(low)
// Matrixbf6c30, hkVector4, hkBool: declared and labelled in the included headers
#pragma once

#include "Matrixbf6c30.h"

extern const int g_masks_1a09ee0[];
extern const __m128 g_maskVectors_325b810[];
extern const __m128 g_absolute17f3db0;
extern const __m128 g_tolerance17f4250;

// Stand-in declaration for the vector check with its result supplied by the caller.
const hkBool& IsFinite4_aa7510(const hkVector4&, hkBool&);

// Choose one of two values for each lane.
inline __m128 SelectLanes(__m128 a_mask, __m128 a_set, __m128 a_clear)
{
    // Combine the two vectors under complementary lane masks.
    return _mm_or_ps(_mm_and_ps(a_set, a_mask), _mm_andnot_ps(a_mask, a_clear));
}

// Test the absolute error in the selected lanes against the tolerance.
inline bool Near4(__m128 a_left, __m128 a_right, __m128 a_tolerance, int a_lanes)
{
    const auto delta = _mm_and_ps(_mm_sub_ps(a_left, a_right), g_absolute17f3db0);  // clear all four signs
    // Each requested lane must pass its own tolerance test.
    return (_mm_movemask_ps(_mm_cmple_ps(delta, a_tolerance)) & a_lanes) == a_lanes;
}
