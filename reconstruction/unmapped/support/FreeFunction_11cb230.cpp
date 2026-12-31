// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11cb230 Function11cb230
// Adapted bodies: none
#include "FreeFunction_11cb230.h"

#include <cmath>

namespace {
constexpr float kPi = 3.1415927410125732f;
constexpr float kTwoPi = 6.2831854820251465f;
constexpr float kHalfPi = 1.5707963705062866f;
}  // namespace

// Computes yaw and optional pitch angles toward a_target from a_origin + a_zOffset and writes them into a_out.
void Function11cb230(const Target_11cb230* a_target, const Vec3_11cb230* a_origin, const Vec3_11cb230* a_defaultAngles, float a_zOffset, Vec3_11cb230* a_out)
{
    const float defaultYaw = a_defaultAngles->z;
    a_out->x = 0.0f;
    a_out->y = 0.0f;
    a_out->z = defaultYaw;

    switch (a_target->flags3B & 0x0Cu) {
    case 0x08u:
    case 0x0Cu: {
        Vec3_11cb230 delta;
        delta.x = a_target->pos00.x - a_origin->x;
        delta.y = a_target->pos00.y - a_origin->y;
        delta.z = a_target->pos00.z - (a_origin->z + a_zOffset);

        const float yaw = delta.GetPolarAngle_edbdc0();
        a_out->z = yaw;
        if (yaw > kPi) {
            a_out->z = std::fmodf(yaw - (-kPi), kTwoPi) - kPi;
        } else if (yaw < -kPi) {
            a_out->z = std::fmodf(yaw - (-kPi), kTwoPi) + kPi;
        }

        if ((a_target->flags3B & 0x0Cu) == 0x08u) {
            const float len = std::sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
            const float sinVal = delta.z / len;
            float       pitch;
            if (sinVal > -1.0f) {
                if (sinVal < 1.0f) {
                    pitch = std::asinf(sinVal);
                } else {
                    pitch = kHalfPi;
                }
            } else {
                pitch = -kHalfPi;
            }
            a_out->x = -pitch;
            a_out->WrapX_55d520(-kPi, kPi);
        }
        break;
    }
    case 0x04u:
        a_out->z = a_target->pos00.x;
        break;
    default:
        break;
    }
}
