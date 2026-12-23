// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf8ef40 Functionf8ef40
// Adapted bodies: none.
#include "FreeFunction_f8ef40.h"

// Evaluate all three cubic coordinates before writing the result.
void Functionf8ef40(float t, const Curvef8ef40* curve, const void*, Pointf8ef40* result)
{
    const auto& a = curve->cubic;
    const auto& b = curve->quadratic;
    const auto& c = curve->linear;
    const auto& d = curve->origin;
    const float x = ((t * a.x + b.x) * t + c.x) * t + d.x;
    const float y = ((t * a.y + b.y) * t + c.y) * t + d.y;
    const float z = ((t * a.z + b.z) * t + c.z) * t + d.z;
    result->z = z;
    result->x = x;
    result->y = y;
}
