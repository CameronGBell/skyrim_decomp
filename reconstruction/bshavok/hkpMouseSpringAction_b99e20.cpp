// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb99e20 hkpMouseSpringAction_b99e20::ApplyAction
// CI hash: 0xb99e20 ?ApplyAction@hkpMouseSpringAction_b99e20@@UEAAXAEBUhkStepInfo@@@Z
// Adapted bodies: none.
#include "hkpMouseSpringAction_b99e20.h"

#include <cmath>

// Slows the body down, then gives the held place the impulse that brings it closer to the mouse.
void hkpMouseSpringAction_b99e20::ApplyAction(const hkStepInfo& a_stepInfo)
{
    hkpRigidBody_b99e20* const body = entity;

    hkVector4 heldPosition;
    SetTransformedPosition(heldPosition, body->motion.motionState.transform, positionInBody);
    const __m128 stretch = _mm_sub_ps(heldPosition.quad, positionInWorld.quad);  // subtracts all lanes at once

    hkpMotion_b99e20* const dynamicMotion = body->GetStoredDynamicMotion() ? body->GetStoredDynamicMotion() : body->GetMotion();

    // How an impulse at the held place changes the velocity of that place, inverted below.
    hkMatrix3_b99e20 effectiveMass;
    {
        const float massInv = dynamicMotion->GetMassInv();
        hkVector4   arm;
        arm.quad = _mm_sub_ps(heldPosition.quad, body->motion.motionState.sweptTransform.centerOfMass1.quad);  // subtracts all lanes at once
        hkMatrix3_b99e20 armCross;
        armCross.SetCrossProduct(arm);
        hkMatrix3_b99e20 inertiaInv;
        dynamicMotion->GetInertiaInvWorld(inertiaInv);
        effectiveMass.SetDiagonal(massInv);
        hkMatrix3_b99e20 armInertia;
        armInertia.SetProduct(armCross, inertiaInv);
        hkMatrix3_b99e20 turning;
        turning.SetProduct(armInertia, armCross);
        effectiveMass.Subtract(turning);
    }
    if (effectiveMass.Invert(0.0000001f) != 0) {
        return;
    }

    hkVector4 linearVelocity;
    linearVelocity.quad = _mm_mul_ps(_mm_set1_ps(objectDamping), body->motion.linearVelocity.quad);  // scales all lanes at once
    body->SetLinearVelocity(linearVelocity);
    hkVector4 angularVelocity;
    angularVelocity.quad = _mm_mul_ps(_mm_set1_ps(objectDamping), body->motion.angularVelocity.quad);  // scales all lanes at once
    body->SetAngularVelocity(angularVelocity);

    // The part of the velocity to take away, and the part that closes the distance.
    hkVector4 velocityChange;
    velocityChange.quad = _mm_mul_ps(body->GetMotion()->GetPointVelocity(heldPosition), _mm_set1_ps(springDamping));  // scales all lanes at once
    // adds the scaled distance, all lanes at once
    velocityChange.quad = _mm_add_ps(velocityChange.quad, _mm_mul_ps(_mm_set1_ps(springElasticity * a_stepInfo.invDeltaTime), stretch));

    hkVector4 impulse;
    SetRotatedDirection(impulse, effectiveMass, velocityChange);
    impulse.quad = _mm_xor_ps(impulse.quad, g_signMask);  // the impulse works against the change

    const float lengthSquared = Dot3(impulse.quad, impulse.quad);
    const float maxImpulse = dynamicMotion->GetMass() * a_stepInfo.deltaTime * maxRelativeForce;
    if (lengthSquared > maxImpulse * maxImpulse) {
        impulse.quad = _mm_mul_ps(impulse.quad, _mm_set1_ps(maxImpulse / std::sqrt(lengthSquared)));  // scales all lanes at once
    }
    body->ApplyPointImpulse(impulse, heldPosition);

    for (std::int32_t i = 0; i < callbacks._size; ++i) {
        callbacks._data[i](this, a_stepInfo, impulse);
    }
}
