// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa67930 Functiona67930
// Adapted bodies: none.

#include "FreeFunction_a67930.h"

// Select nearby points and notify the context when a point is out of range.
bool Functiona67930(void*, Point_a67930* const* input)
{
    Point_a67930* point = *input;
    if (!point)
        return false;

    float x = point->x - origin_a67930->x;
    float y = point->y - origin_a67930->y;
    float z = point->z - origin_a67930->z;
    if (!(x * x + y * y + z * z >= limit_a67930)) {
        ChoosePoint_a67930(point, 3);
        return true;
    }
    Notify_a67930(context_a67930, 0, true);
    return false;
}
