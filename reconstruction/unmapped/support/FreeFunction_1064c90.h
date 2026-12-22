// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1064c90, Point_1064c90, Bounds_1064c90, Result_1064c90, x, y, z, unknown, center, radius, distance: GUESS(low)
#pragma once

#include <cstdint>

struct Point_1064c90
{
    float x, y, z;
};

struct Bounds_1064c90
{
    std::uint8_t unknown[0xe4];
    Point_1064c90 center;
    float radius;
};

struct Result_1064c90
{
    std::uint8_t unknown[0x29c];
    float distance;
};

void Function1064c90(Result_1064c90* result, const Point_1064c90& point, const Bounds_1064c90* bounds);
