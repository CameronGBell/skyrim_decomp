// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff1ef0 Functionff1ef0
// Adapted bodies: none.
#include "FreeFunction_ff1ef0.h"

// Submit two points spaced symmetrically along the Y axis with equal radii.
void Functionff1ef0(const Point_ff1ef0& center, float radius, void* context)
{
    Point_ff1ef0 lower{center.x, center.y - radius, center.z};
    Point_ff1ef0 upper{center.x, center.y + radius, center.z};
    Submit_ff1ef0(lower, upper, radius, radius, radius, radius, context, context);
}
