// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120f0d0 Function120f0d0
// CI hash: 0x120f0d0 ?Function120f0d0@@YAXMMMMAEAM0@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root, absolute value and comparisons match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120f0d0.h"

#include <cfloat>
#include <cmath>

// The time and distance needed to change from one speed to another; both are the largest float when the rate is not positive.
void Function120f0d0(float a_fromSpeed, float a_toSpeed, float a_acceleration, float a_deceleration, float& a_distance,
    float& a_time)
{
    const float delta = a_toSpeed - a_fromSpeed;
    if (delta < 0.0f) {
        a_acceleration = a_deceleration;
    }
    if (a_acceleration > 0.0f) {
        a_time = std::fabs(delta) / a_acceleration;
        a_distance = (delta * 0.5f + a_fromSpeed) * a_time;
    } else {
        a_time = FLT_MAX;
        a_distance = FLT_MAX;
    }
}
