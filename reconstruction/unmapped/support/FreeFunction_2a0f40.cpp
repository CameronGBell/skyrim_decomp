// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-gs.json
// 0x2a0f40 Function2a0f40
// Adapted bodies: none.
#include "FreeFunction_2a0f40.h"

// Return the distance within a shared space or the maximum float across spaces.
float Function2a0f40(const Point2a0f40& from, const Point2a0f40& to)
{
    if (from.space != to.space)
        return FLT_MAX;

    const float dx = to.x - from.x;
    const float dy = to.y - from.y;
    const float dz = to.z - from.z;
    return sqrtf(dx * dx + dy * dy + dz * dz);
}
