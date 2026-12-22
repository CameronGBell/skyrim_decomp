// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120f140 Function120f140
// CI hash: 0x120f140 ?Function120f140@@YA_NMMMAEAM0@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root, absolute value and comparisons match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120f140.h"

#include <cmath>

namespace
{
    constexpr float kMinAcceleration = 5.0f;
}

// The time to cover a distance from a starting speed while accelerating, and the speed reached. Fails when the
// acceleration is too small or the distance is never reached.
bool Function120f140(float a_acceleration, float a_distance, float a_speed, float& a_time, float& a_endSpeed)
{
    bool solved = a_acceleration >= kMinAcceleration;
    if (solved) {
        const float discriminant = (a_acceleration + a_acceleration) * a_distance + a_speed * a_speed;
        solved = discriminant >= 0.0f;
        if (solved) {
            a_time = (sqrtf(discriminant) - a_speed) / a_acceleration;
            a_endSpeed = a_time * a_acceleration + a_speed;
        }
    }
    return solved;
}
