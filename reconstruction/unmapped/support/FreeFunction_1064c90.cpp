// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1064c90 Function1064c90
// Adapted bodies: none.
#include "FreeFunction_1064c90.h"
#include <cmath>

// Store the distance to the sphere, treating points inside it as zero distance.
void Function1064c90(Result_1064c90* result, const Point_1064c90& point, const Bounds_1064c90* bounds)
{
    if (bounds) {
        const float x = point.x - bounds->center.x;
        const float y = point.y - bounds->center.y;
        const float z = point.z - bounds->center.z;
        const float distance = sqrtf(x * x + y * y + z * z) - bounds->radius;
        result->distance = distance > 0.0f ? distance : 0.0f;
    }
}
