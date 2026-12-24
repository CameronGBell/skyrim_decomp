// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fb290 Function11fb290
// Adapted bodies: none.
#include "FreeFunction_11fb290.h"

// Find where segment AB meets line CD and test whether the fraction lies on AB.
bool Function11fb290(const Point_11fb290& a, const Point_11fb290& b,
                     const Point_11fb290& c, const Point_11fb290& d, float& fraction)
{
    const float dx = d.x - c.x;
    const float dy = d.y - c.y;
    const float ax = a.x;
    const float ay = a.y;
    const float abX = b.x - ax;
    const float abY = b.y - ay;
    const float determinant = abY * dx - abX * dy;
    if (determinant == 0.0f) {
        return false;
    }
    fraction = ((ax - c.x) * dy - (ay - c.y) * dx) / determinant;
    if (fraction < 0.0f || fraction > 1.0f) {
        return false;
    }
    return true;
}
