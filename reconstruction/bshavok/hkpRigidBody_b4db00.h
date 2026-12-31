// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpMotion_b4f3d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody_b4db00: STANDIN EXE_RTTI; hkpRigidBody, whose merged declarations do not have this static function; that the function belongs to it is a guess
// hkpMotion_b4db00: STANDIN EXE_RTTI; hkpMotion with the virtual functions that the declaration in hkpMotion_b4f3d0.h leaves out
// hkpSphereMotion_b4db00, hkpBoxMotion_b4db00, hkpThinBoxMotion_b4db00, hkpKeyframedRigidMotion_b4db00, hkpFixedRigidMotion_b4db00, hkpCharacterMotion_b4db00: STANDIN EXE_RTTI; the motion classes, whose merged declarations do not have these constructors with these bases
// hkClass, hkStatisticsCollector: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions of hkReferencedObject
// ApplyForceAtPoint: GUESS(low); an overload of ApplyForce in the community declaration
// CreateDynamicRigidMotion, EncodeVelocityLimit: GUESS(low)
// a_collector, a_class, a_position, a_rotation, a_motionType, a_mass, a_massInv, a_inertia, a_inertiaInv, a_inertiaOut, a_inertiaInvOut, a_centerOfMass, a_transform, a_velocity, a_point, a_normal, a_velocityOut, a_virtualMassInvOut, a_impulse, a_deltaTime, a_force, a_torque, a_motionOut, a_inertiaLocal, a_centerOfMassLocal, a_maxLinearVelocity, a_maxAngularVelocity, a_buffer, a_out, a_value: GUESS(low)
// hkpMotion, hkMotionState, hkMatrix3, hkTransform, hkVector4: declared and labelled in hkpMotion_b4f3d0.h and the headers it includes
// MotionType_b4db00, kBoxInertia, kCharacter, kDynamic, kFixed, kKeyframed, kSphereInertia, kThinBoxInertia, ApplyAngularImpulse, ApplyForce, ApplyLinearImpulse, ApplyPointImpulse, ApplyTorque, GetInertiaInvLocal, GetInertiaInvWorld, GetInertiaLocal, GetInertiaWorld, GetMotionStateAndVelocitiesAndDeactivationType, GetProjectedPointVelocity, SetAngularVelocity, SetCenterOfMassInLocal, SetInertiaInvLocal, SetInertiaLocal, SetLinearVelocity, SetMass, SetMassInv, SetPosition, SetPositionAndRotation, SetRotation, SetTransform, CalcContentStatistics, GetClassType: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkpMotion_b4f3d0.h"

class hkClass;
class hkStatisticsCollector;

// Which motion class a body uses.
enum class MotionType_b4db00 : std::int32_t
{
    kDynamic = 1,
    kSphereInertia = 2,
    kBoxInertia = 3,
    kKeyframed = 4,
    kFixed = 5,
    kThinBoxInertia = 6,
    kCharacter = 7
};

// The virtual functions every motion has; the first two belong to hkReferencedObject, whose declaration here has only the destructor. A rotation is a quaternion in a vector.
class hkpMotion_b4db00 : public hkpMotion
{
public:
    hkpMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation) :
        hkpMotion(a_position, a_rotation, false)
    {}

    virtual const hkClass* GetClassType() const;                                                      // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;  // 02
    virtual void SetMass(float a_mass);                                                               // 03
    virtual void SetMassInv(float a_massInv);                                                         // 04
    virtual void GetInertiaLocal(hkMatrix3& a_inertiaOut) const;                                      // 05
    virtual void GetInertiaWorld(hkMatrix3& a_inertiaOut) const;                                      // 06
    virtual void SetInertiaLocal(const hkMatrix3& a_inertia);                                         // 07
    virtual void SetInertiaInvLocal(const hkMatrix3& a_inertiaInv);                                   // 08
    virtual void GetInertiaInvLocal(hkMatrix3& a_inertiaInvOut) const;                                // 09
    virtual void GetInertiaInvWorld(hkMatrix3& a_inertiaInvOut) const;                                // 0A
    virtual void SetCenterOfMassInLocal(const hkVector4& a_centerOfMass);                             // 0B
    virtual void SetPosition(const hkVector4& a_position);                                            // 0C
    virtual void SetRotation(const hkVector4& a_rotation);                                            // 0D
    virtual void SetPositionAndRotation(const hkVector4& a_position, const hkVector4& a_rotation);    // 0E
    virtual void SetTransform(const hkTransform& a_transform);                                        // 0F
    virtual void SetLinearVelocity(const hkVector4& a_velocity);                                      // 10
    virtual void SetAngularVelocity(const hkVector4& a_velocity);                                     // 11
    virtual void GetProjectedPointVelocity(const hkVector4& a_point, const hkVector4& a_normal, float& a_velocityOut,
        float& a_virtualMassInvOut) const;                                                            // 12
    virtual void ApplyLinearImpulse(const hkVector4& a_impulse);                                      // 13
    virtual void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);             // 14
    virtual void ApplyAngularImpulse(const hkVector4& a_impulse);                                     // 15
    virtual void ApplyForceAtPoint(float a_deltaTime, const hkVector4& a_force, const hkVector4& a_point);  // 16
    virtual void ApplyForce(float a_deltaTime, const hkVector4& a_force);                             // 17
    virtual void ApplyTorque(float a_deltaTime, const hkVector4& a_torque);                           // 18
    virtual void GetMotionStateAndVelocitiesAndDeactivationType(hkpMotion* a_motionOut);              // 19
};

// The inertia is the same around every axis.
class hkpSphereMotion_b4db00 : public hkpMotion_b4db00
{
public:
    hkpSphereMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation) :
        hkpMotion_b4db00(a_position, a_rotation)
    {
        type = static_cast<std::uint8_t>(MotionType_b4db00::kSphereInertia);
    }
};

// The inertia differs between the three axes.
class hkpBoxMotion_b4db00 : public hkpMotion_b4db00
{
public:
    hkpBoxMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xb69320
};

class hkpThinBoxMotion_b4db00 : public hkpBoxMotion_b4db00
{
public:
    hkpThinBoxMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xb69d10
};

// Only its owner moves it.
class hkpKeyframedRigidMotion_b4db00 : public hkpMotion_b4db00
{
public:
    hkpKeyframedRigidMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xb66f80
};

class hkpFixedRigidMotion_b4db00 : public hkpKeyframedRigidMotion_b4db00
{
public:
    hkpFixedRigidMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation);  // callee at 0xb68f30
};

class hkpCharacterMotion_b4db00 : public hkpMotion_b4db00
{
public:
    hkpCharacterMotion_b4db00(const hkVector4& a_position, const hkVector4& a_rotation) :
        hkpMotion_b4db00(a_position, a_rotation)
    {
        type = static_cast<std::uint8_t>(MotionType_b4db00::kCharacter);
    }
};

// Stores a positive float in one byte.
void EncodeVelocityLimit(std::uint8_t& a_out, const float& a_value);  // callee at 0xaa4190

class hkpRigidBody_b4db00
{
public:
    // Builds the motion of a body in a buffer that the caller owns.
    static void CreateDynamicRigidMotion(MotionType_b4db00 a_motionType, const hkVector4& a_position, const hkVector4& a_rotation,
        float a_mass, const hkMatrix3& a_inertiaLocal, const hkVector4& a_centerOfMassLocal, float a_maxLinearVelocity,
        float a_maxAngularVelocity, void* a_buffer);  // compared: 0xb4db00
};
