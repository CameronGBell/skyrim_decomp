// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkVector4.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1123730 ProjectDirection
// CI hash: 0x1123730 ?ProjectDirection@@YAXAEBUhkVector4@@AEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1123730.h"

#include <cmath>
#include <intrin.h>

// Map a direction onto a unit square. The two hemispheres meet along a diamond.
void ProjectDirection(const hkVector4& a_direction, hkVector4& a_square)
{
    constexpr float kInvPi = 0.318309886f;
    const float angle = Atan2Approx_aabb90(a_direction.quad[1], a_direction.quad[0]) * 2.0f * kInvPi;
    const float z = a_direction.quad[2];
    float x;
    float y;
    if (z < 0.0f) {
        const float radius = std::sqrt(1.0f + z);
        if (angle >= 0.0f) {
            if (angle <= 1.0f) {
                x = 1.0f - radius * angle;
                y = 2.0f - radius - x;
            } else {
                x = (2.0f - angle) * radius - 1.0f;
                y = 2.0f - radius + x;
            }
        } else if (angle >= -1.0f) {
            x = radius * angle + 1.0f;
            y = radius - 2.0f + x;
        } else {
            x = (angle + 2.0f) * radius - 1.0f;
            y = radius - 2.0f - x;
        }
    } else {
        const float radius = std::sqrt(1.0f - z);
        if (angle >= 0.0f) {
            if (angle < 1.0f) {
                y = angle * radius;
                x = radius - y;
            } else {
                y = (2.0f - angle) * radius;
                x = y - radius;
            }
        } else if (angle > -1.0f) {
            y = angle * radius;
            x = radius + y;
        } else {
            y = -((angle + 2.0f) * radius);
            x = -(radius + y);
        }
    }
    // The projected point has two coordinates. Clear the remaining lanes.
    _mm_store_ps(a_square.quad, _mm_setr_ps((x + 1.0f) * 0.5f, (y + 1.0f) * 0.5f, 0.0f, 0.0f));
}
