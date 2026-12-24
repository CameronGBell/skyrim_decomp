// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe50360 Functione50360
// Adapted bodies: none.
#include "FreeFunction_e50360.h"

// Raise each limit to its scaled factor, substituting defaults for zero X and Y.
void Functione50360(Limitse50360* limits, const Sourcee50360* source, float scale)
{
    const auto* factors = source->factors;
    float x = factors->x;
    float y = factors->y;
    if (x == 0.0f)
        x = g_defaultXe50360;
    if (y == 0.0f)
        y = g_defaultYe50360;
    x *= scale;
    y *= scale;
    limits->x = limits->x > x ? limits->x : x;
    limits->y = limits->y > y ? limits->y : y;
    float z = scale * factors->z;
    limits->z = limits->z > z ? limits->z : z;
}
