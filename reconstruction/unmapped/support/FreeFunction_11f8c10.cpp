// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11f8c10 Function11f8c10
// Adapted bodies: none.
#include "FreeFunction_11f8c10.h"

// Test whether the two rays form a counterclockwise turn.
bool Function11f8c10(const Point_11f8c10& origin, const Point_11f8c10& a, const Point_11f8c10& b)
{
    Point_11f8c10 first = a;
    Point_11f8c10 second = b;
    first.x -= origin.x;
    first.y -= origin.y;
    second.x -= origin.x;
    second.y -= origin.y;
    return first.x * second.y - first.y * second.x > 0.0f;
}
