// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x15ecf80 Function15ecf80
// CI hash: 0x15ecf80 ?Function15ecf80@@YAMHM@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_15ecf80.h"

#include <cmath>

namespace
{
    constexpr float kPi = 3.14159265f;
    constexpr float kHalfPi = 1.57079633f;
}

// Bends the time of an animation along a part of a sine wave.
float Function15ecf80(std::int32_t a_curve, float a_time)
{
    switch (a_curve) {
    case kCurve_1:
        return sinf(a_time * kHalfPi);
    case kCurve_2:
    case kCurve_5:
        return sinf(a_time * kHalfPi - kHalfPi) + 1.0f;
    case kCurve_3:
        return (sinf(sinf(a_time * kPi - kHalfPi) * kHalfPi) + 1.0f) * 0.5f;
    case kCurve_4: {
        const float bounce = fminf(a_time * 4.0f, 1.0f);
        const float wave = sinf(a_time * (3.0f * kPi));
        return bounce + wave * 4.0f * (1.0f - a_time);
    }
    default:
        return a_time;
    }
}
