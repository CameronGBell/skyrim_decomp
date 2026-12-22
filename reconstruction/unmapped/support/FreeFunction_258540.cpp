// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x258540 Function258540
// Adapted bodies: none.
#include <cmath>
#include "FreeFunction_258540.h"

// Transform the normalized vertical component divided by the retained length.
float Function258540(const Vector258540* vector)
{
    float x = vector->x;
    float y = vector->y;
    float z = vector->z;
    float length = std::sqrt(x * x + y * y + z * z);
    if (length > g_threshold258540) {
        z /= length;
    } else {
        z = 0.0f;
        length = 0.0f;
    }
// NOTE: The short-vector path deliberately passes the result of zero divided by zero.
    return transform258540(z / length);
}
