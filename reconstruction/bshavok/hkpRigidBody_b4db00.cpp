// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpMotion_b4f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4db00 hkpRigidBody_b4db00::CreateDynamicRigidMotion
// CI hash: 0xb4db00 ?CreateDynamicRigidMotion@hkpRigidBody_b4db00@@SAXW4MotionType_b4db00@@AEBUhkVector4@@1MAEBUhkMatrix3@@1MMPEAX@Z
// GetSmallest, GetLargest, a_first, a_second, a_third, kSphereRatio, kKeyframedVelocityLimit: GUESS(low)
// Adapted bodies: none.
#include "hkpRigidBody_b4db00.h"

// A dynamic body whose smallest and largest inertia are closer than this is treated as a sphere.
constexpr float kSphereRatio = 0.8f;

// Nothing slows a keyframed body down, so its limit is far above any real speed.
constexpr float kKeyframedVelocityLimit = 1000000.0f;

// The smallest of three values.
inline float GetSmallest(float a_first, float a_second, float a_third)
{
    const float smallest = a_third < a_second ? a_third : a_second;
    return smallest < a_first ? smallest : a_first;
}

// The largest of three values.
inline float GetLargest(float a_first, float a_second, float a_third)
{
    const float largest = a_third > a_second ? a_third : a_second;
    return largest > a_first ? largest : a_first;
}

// Picks the motion class for the type, then sets the mass properties. A keyframed body keeps its infinite mass.
void hkpRigidBody_b4db00::CreateDynamicRigidMotion(MotionType_b4db00 a_motionType, const hkVector4& a_position,
    const hkVector4& a_rotation, float a_mass, const hkMatrix3& a_inertiaLocal, const hkVector4& a_centerOfMassLocal,
    float a_maxLinearVelocity, float a_maxAngularVelocity, void* a_buffer)
{
    hkpMotion_b4db00* motion;
    switch (a_motionType) {
    case MotionType_b4db00::kSphereInertia:
        motion = new (a_buffer) hkpSphereMotion_b4db00(a_position, a_rotation);
        break;
    case MotionType_b4db00::kBoxInertia:
        motion = new (a_buffer) hkpBoxMotion_b4db00(a_position, a_rotation);
        break;
    case MotionType_b4db00::kThinBoxInertia:
        motion = new (a_buffer) hkpThinBoxMotion_b4db00(a_position, a_rotation);
        break;
    case MotionType_b4db00::kDynamic: {
        const float inertiaX = a_inertiaLocal.col0.quad.m128_f32[0];
        const float inertiaY = a_inertiaLocal.col1.quad.m128_f32[1];
        const float inertiaZ = a_inertiaLocal.col2.quad.m128_f32[2];
        if (GetSmallest(inertiaX, inertiaY, inertiaZ) > GetLargest(inertiaX, inertiaY, inertiaZ) * kSphereRatio) {
            motion = new (a_buffer) hkpSphereMotion_b4db00(a_position, a_rotation);
        } else {
            motion = new (a_buffer) hkpBoxMotion_b4db00(a_position, a_rotation);
        }
        break;
    }
    case MotionType_b4db00::kKeyframed:
        a_maxLinearVelocity = kKeyframedVelocityLimit;
        a_maxAngularVelocity = kKeyframedVelocityLimit;
        motion = new (a_buffer) hkpKeyframedRigidMotion_b4db00(a_position, a_rotation);
        break;
    case MotionType_b4db00::kCharacter:
        motion = new (a_buffer) hkpCharacterMotion_b4db00(a_position, a_rotation);
        break;
    case MotionType_b4db00::kFixed:
    default:
        motion = new (a_buffer) hkpFixedRigidMotion_b4db00(a_position, a_rotation);
        break;
    }

    if (a_motionType != MotionType_b4db00::kKeyframed) {
        motion->SetInertiaLocal(a_inertiaLocal);
        motion->SetCenterOfMassInLocal(a_centerOfMassLocal);
        motion->SetMass(a_mass);
    }
    EncodeVelocityLimit(motion->motionState.maxLinearVelocity, a_maxLinearVelocity);
    EncodeVelocityLimit(motion->motionState.maxAngularVelocity, a_maxAngularVelocity);
}
