// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x120e4f0 Function120e4f0
// CI hash: 0x120e4f0 ?Function120e4f0@@YAMAEBUVector2@@0@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120e4f0.h"

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
}

// The signed horizontal angle between two directions, measured from the y axis, from -pi to pi.
float Function120e4f0(const Vector2& a_from, const Vector2& a_to)
{
    float difference = atan2f(a_to.x, a_to.y) - atan2f(a_from.x, a_from.y);
    if (difference < -kPi) {
        difference += kTwoPi;
    }
    if (difference > kPi) {
        difference += -kTwoPi;
    }
    return difference;
}
