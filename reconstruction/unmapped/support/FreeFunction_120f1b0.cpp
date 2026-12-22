// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120f1b0 Function120f1b0
// CI hash: 0x120f1b0 ?Function120f1b0@@YA_NMMMMMAEAM0@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the square root, absolute value and comparisons match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120f1b0.h"

#include <cmath>

namespace
{
    constexpr float kMinAcceleration = 5.0f;
}

// For a change of speed that ends at the target speed: the time spent covering the last stretch of the given length,
// and the speed at its start. Fails when the rate is too small or the stretch is longer than the change allows.
bool Function120f1b0(float a_acceleration, float a_deceleration, float a_fromSpeed, float a_toSpeed, float a_distance,
    float& a_time, float& a_startSpeed)
{
    const float rate = a_fromSpeed > a_toSpeed ? -a_deceleration : a_acceleration;
    bool solved = std::fabs(rate) >= kMinAcceleration;
    if (solved) {
        const float discriminant = a_toSpeed * a_toSpeed - (rate + rate) * a_distance;
        solved = discriminant >= 0.0f;
        if (solved) {
            a_time = (a_toSpeed - sqrtf(discriminant)) / rate;
            a_startSpeed = a_toSpeed - a_time * rate;
        }
    }
    return solved;
}
