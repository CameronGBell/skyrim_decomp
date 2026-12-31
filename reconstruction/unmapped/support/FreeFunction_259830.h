// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function259830, Point2_259830: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Point2_259830
{
    float x;
    float y;
};
static_assert(offsetof(Point2_259830, y) == 0x04, "y offset");

bool Function259830(const Point2_259830* a_p1, const Point2_259830* a_p2, const Point2_259830* a_center, float a_radius);  // compared: 0x259830
