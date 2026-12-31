// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86b740 Function86b740
#include "FreeFunction_86b740.h"

#include <cmath>

// Normalizes the offsets from a_origin to a_p1 and a_p2 and tests whether the angle between them exceeds a_angle (or its supplement past half-pi).
bool Function86b740(const Vec3_86b740& a_origin, const Vec3_86b740& a_p1, const Vec3_86b740& a_p2, float a_angle)
{
    Vec3_86b740 v2{ a_p2.x - a_origin.x, a_p2.y - a_origin.y, a_p2.z - a_origin.z };
    Vec3_86b740 v1{ a_p1.x - a_origin.x, a_p1.y - a_origin.y, a_p1.z - a_origin.z };

    const float len1 = std::sqrtf(v1.y * v1.y + v1.x * v1.x + v1.z * v1.z);
    if (len1 > g_eps_86b740) {
        const float inv1 = 1.0f / len1;
        v1.x *= inv1;
        v1.y *= inv1;
        v1.z *= inv1;
    } else {
        v1.x = 0.0f;
        v1.y = 0.0f;
        v1.z = 0.0f;
    }

    const float len2 = std::sqrtf(v2.y * v2.y + v2.x * v2.x + v2.z * v2.z);
    if (len2 > g_eps_86b740) {
        const float inv2 = 1.0f / len2;
        v2.x *= inv2;
        v2.y *= inv2;
        v2.z *= inv2;
    } else {
        v2.x = 0.0f;
        v2.y = 0.0f;
        v2.z = 0.0f;
    }

    const float dot = v2.y * v1.y + v1.x * v2.x + v2.z * v1.z;
    const float angle = acosf(dot);
    if (angle <= g_halfPi_86b740) {
        return angle > a_angle;
    }
    return angle > g_pi_86b740 - a_angle;
}
