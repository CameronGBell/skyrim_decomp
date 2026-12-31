// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_3fa250.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Corner_1128c20, Extremes1128c20, Intersect1128a70, Dot3_1128c20, FillFrom1128c20, kFarBack, kTolerance, a_corner, a_other, a_direction, a_planes, a_first, a_second, a_low, a_high, started, corner, point, a, b, c: GUESS(low) STANDIN
#pragma once

#include "bshavok/FreeFunction_3fa250.h"

#include <cstdint>

// A corner of a convex cell: the point where three planes meet and the numbers of those three planes.
struct Corner_1128c20
{
    hkVector4    point;  // 00
    std::int32_t a;      // 10
    std::int32_t b;      // 14
    std::int32_t c;      // 18
};
static_assert(offsetof(Corner_1128c20, a) == 0x10, "Corner_1128c20::a offset");
static_assert(offsetof(Corner_1128c20, c) == 0x18, "Corner_1128c20::c offset");

// Finds where the planes with the numbers a_first and a_second and a third plane meet; zero when they do.
std::int32_t Intersect1128a70(const hkArray<hkVector4>& a_planes, std::int32_t a_first, std::int32_t a_second, std::int32_t a_third, Corner_1128c20* a_out);  // callee at 0x1128a70

// Guess: follows the line where two planes meet along a_direction and finds the two corners where the other planes end it.
// Returns 1 when no corner was found.
std::int32_t Extremes1128c20(const hkVector4& a_direction, const hkArray<hkVector4>& a_planes, std::int32_t a_first, std::int32_t a_second, Corner_1128c20& a_low, Corner_1128c20& a_high);
