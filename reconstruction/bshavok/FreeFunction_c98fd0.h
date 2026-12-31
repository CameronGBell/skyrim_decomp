// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindOuterEdgec98fd0, g_cornerOrder1a1b1d8, a_point, a_triangle, a_distances: GUESS(low)
#pragma once

#include <cstdint>

#include <intrin.h>

extern const std::int8_t g_cornerOrder1a1b1d8[5];  // data at 0x1a1b1d8, 2, 0, 1, 2, 0: for each corner the one before it, and two places further the one after it

// a_triangle: the three corners and then a fourth point.
std::int32_t FindOuterEdgec98fd0(const __m128& a_point, const __m128* a_triangle, float* a_distances);  // compared: 0xc98fd0
