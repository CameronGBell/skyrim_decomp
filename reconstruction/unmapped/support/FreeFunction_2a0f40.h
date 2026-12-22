// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2a0f40, Point2a0f40, x, y, z, space: GUESS(low)
#pragma once

#include <float.h>
#include <math.h>

struct Point2a0f40 {
    float x, y, z;
    const void* space;
};

float Function2a0f40(const Point2a0f40& from, const Point2a0f40& to);  // compared: 0x2a0f40
