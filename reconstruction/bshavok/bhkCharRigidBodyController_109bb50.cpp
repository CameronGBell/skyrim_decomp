// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; community declarations; sibling symbol map; merged units; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x109bb50 bhkCharRigidBodyController::RotateImpl
// CI hash: 0x109bb50 ?RotateImpl@bhkCharRigidBodyController@@UEAAXAEBVhkTransform@@@Z
// frameTime, world, current, from, to, inverse, turn, velocity, angle, axis, speed, speedSquared, maxSpeed, worldLock, kSmallestAngle: GUESS(low)
// Adapted bodies: none here; the lock guard is listed in the header
#include "bhkCharRigidBodyController_109bb50.h"

namespace
{
// A smaller turn, in radians, needs no velocity.
constexpr float kSmallestAngle = 0.001f;
}

// Turns the character to the rotation of a_transform. The body gets the angular velocity that takes it there in one frame;
// the transform is set at once without a frame time or a physics world, when the character is not simulated, or when the
// turn would be too fast for the body.
void bhkCharRigidBodyController::RotateImpl(const hkTransform& a_transform)
{
    const float frameTime = g_frameDeltaTime20d1748;
    bhkWorld*   world = GetWorldImpl();
    if (frameTime > 0.0f && world && !IsSimulationOff()) {
        hkTransform current;
        GetTransformImpl(current);
        const hkQuaternion from(current.rotation);
        const hkQuaternion to(a_transform.rotation);

        hkQuaternion inverse;
        inverse.SetInverse(from);
        hkQuaternion turn;
        turn.SetCombined(to, inverse);
        turn.Normalize();

        hkVector4 velocity;
        velocity.quad = g_zeroVector_109bb50;
        const float angle = turn.GetAngle();
        if (angle > kSmallestAngle) {
            hkVector4 axis;
            turn.GetAxis(axis);
            const float speed = angle / frameTime;
            velocity.quad = _mm_mul_ps(_mm_set1_ps(speed), axis.quad);  // scales all lanes at once
        }

        float speedSquared;
        _mm_store_ss(&speedSquared, Dot3_109bb50(velocity.quad, velocity.quad));  // the first lane as a scalar
        const float maxSpeed = GetMaxAngularVelocity();
        if (speedSquared <= maxSpeed * maxSpeed) {
            WorldLock worldLock(world, WorldLockMode::kWrite);
            charRigidBody.GetCharacterBody()->SetAngularVelocity(velocity);
            return;
        }
    }
    SetTransformImpl(a_transform);
}
