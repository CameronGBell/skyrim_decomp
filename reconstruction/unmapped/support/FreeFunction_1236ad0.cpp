// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1236ad0 Function1236ad0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_1236ad0.h"

#include <cmath>

// Builds a movement steering sample from current state and path tangent, wrapping yaw delta to [-pi, pi].
bool Function1236ad0(const Context_1236ad0* a_self, Result_1236ad0* a_out)
{
    constexpr float kPi = 3.14159265f;

    a_out->flags00 = 0u;

    Vec3_1236ad0 angle;
    a_self->state00->GetAngle(angle);
    ComputeForward_120e310(&angle, &a_out->velocity04);
    a_out->velocity04 *= a_self->state00->GetSpeed();

    const float rotSpeed = a_self->state00->GetRotationSpeed();
    a_out->rotVelocity10.x = 0.0f;
    a_out->rotVelocity10.y = 0.0f;
    a_out->rotVelocity10.z = rotSpeed;

    a_out->unk34 = 0.0f;
    a_out->unk38 = a_self->unk28;
    a_out->unk3C = 0.0f;
    a_out->vec40 = g_zeroPoint_331c458;
    a_out->linearAccel1C = g_zeroPoint_331c458;

    Vec3_1236ad0 point;
    Vec3_1236ad0 tangent;
    if (a_self->pathQuery08->GetPointOnPath(a_self->pos10, point, tangent)) {
        a_out->angularDelta28.z = tangent.GetPolarAngle_120e4a0();
        a_out->angularDelta28.x = 0.0f;
        a_out->angularDelta28.y = 0.0f;
        a_out->angularDelta28 -= a_self->angle1C;
        a_out->angularDelta28.x = 0.0f;

        float& yaw = a_out->angularDelta28.z;
        if (yaw > kPi) {
            yaw = fmodf(yaw - -kPi, 2.0f * kPi) - kPi;
        } else if (yaw < -kPi) {
            yaw = fmodf(yaw - -kPi, 2.0f * kPi) + kPi;
        }
    } else {
        a_out->angularDelta28 = g_zeroPoint_331c458;
    }

    return true;
}
