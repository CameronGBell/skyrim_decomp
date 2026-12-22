// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11fc180 Function11fc180
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include <math.h>

#include "FreeFunction_11fc180.h"

// Computes the absolute 2D cross product of (p1 - p0) and (p2 - p0) scaled by g_scale11fc180.
float Function11fc180(const Point2D11fc180* a_p0, const Point2D11fc180* a_p1, const Point2D11fc180* a_p2)
{
    const float dx1 = a_p1->x - a_p0->x;
    const float dy2 = a_p2->y - a_p0->y;
    const float dy1 = a_p1->y - a_p0->y;
    const float dx2 = a_p2->x - a_p0->x;
    return fabsf(dy2 * dx1 - dy1 * dx2) * g_scale11fc180;
}
