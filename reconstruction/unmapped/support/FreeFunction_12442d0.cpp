// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12442d0 Function12442d0
// Adapted bodies: angle calculation follows unmapped/support/FreeFunction_1244480.cpp (this project, CC0-1.0).
#include "FreeFunction_12442d0.h"

#include <cmath>

// Queries the agent's angles, position, and Z offset, then computes target yaw and optional pitch into a_outAngles.
void Function12442d0(
    const Target_12442d0* a_target,
    const Agent_12442d0* a_agent,
    Vec3_12442d0* a_outAngles)
{
    constexpr float kHalfPi = 1.57079637f;
    constexpr float kPi = 3.14159274f;

    Vec3_12442d0 angles;
    a_agent->GetAngles_04(angles);
    Vec3_12442d0 pos;
    a_agent->GetPosition_03(pos);
    const float zOffset = a_agent->GetZOffset_0D();

    a_outAngles->x = 0.0f;
    a_outAngles->y = 0.0f;
    a_outAngles->z = angles.z;

    switch (a_target->mode00) {
    case 1:
        a_outAngles->z = a_target->heading10;
        break;
    case 2:
    case 3:
    {
        Vec3_12442d0 delta;
        delta.x = a_target->pos04.x - pos.x;
        delta.y = a_target->pos04.y - pos.y;
        delta.z = a_target->pos04.z - (zOffset + pos.z);

        const float len = std::sqrt(delta.y * delta.y + delta.x * delta.x + delta.z * delta.z);
        if (len >= g_minLength_12442d0) {
            a_outAngles->z = ComputeYaw_12442d0(&delta);
            WrapAngle_12442d0(&a_outAngles->z, -kPi, kPi);
            if (a_target->mode00 == 2) {
                const float ratio = delta.z / len;
                float pitch;
                if (ratio > -1.0f) {
                    if (ratio < 1.0f) {
                        pitch = std::asin(ratio);
                    } else {
                        pitch = kHalfPi;
                    }
                } else {
                    pitch = -kHalfPi;
                }
                a_outAngles->x = -pitch;
                WrapAngle_12442d0(&a_outAngles->x, -kPi, kPi);
            }
        }
        break;
    }
    default:
        break;
    }
}
