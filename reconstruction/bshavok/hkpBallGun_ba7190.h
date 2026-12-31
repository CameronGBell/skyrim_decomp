// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpBallGun_ba7490.h and the headers it includes, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereShape, hkpRigidBody: EXE_RTTI STANDIN; only what this function needs is declared, because bshavok/hkpSphereShape.h and bshavok/bhkRigidBody.h stand on another hkReferencedObject than the gun
// HavokBodySettings: GUESS(low) STANDIN; the members of the merged bshavok/bhkRigidBody.h, which stands on another hkVector4 than this gun and cannot be included
// linearDamping, angularDamping, timeFactor, gravityFactor, friction, restitution, rollingFrictionMultiplier, linearVelocity, angularVelocity, maxLinearVelocity, maxAngularVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// collisionFilterInfo, contactPointCallbackDelay, allowedPenetrationDepth, enableDeactivation, autoRemoveLevel, responseModifierFlags, numShapeKeysInContactPointProperties, forceCollideOntoPpu: CRASHLOGGER_PDB(59818@2026.10.24)
// responseType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shape, localFrame, position, rotation, inertiaLocal, centerOfMass, mass, motionType, solverSetting, collisionQuality: GUESS(low); as in bshavok/bhkRigidBody.h
// radius: CRASHLOGGER_PDB(59818@2026.10.24)
// SetMassFromShape_badb60, a_shape, CastSphere, ShotHit, GetLaunchVelocity, a_radius, a_mass, a_settings, a_from, a_to, a_gravity, a_speed, a_velocity, a_hit, a_world, kQualityBullet, kMotionSphereInertia: GUESS(low)
// unk24, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpBallGun_ba7490.h"

struct HavokBodySettings;

class hkpSphereShape : public hkpShape
{
public:
    explicit hkpSphereShape(float a_radius);  // callee at 0xb3a8f0

    float        radius;       // 20
    std::uint8_t unk24[0x14];  // 24
};
static_assert(sizeof(hkpSphereShape) == 0x38, "hkpSphereShape size");

// What Havok needs to build a rigid body.
struct HavokBodySettings
{
    HavokBodySettings();  // callee at 0xb69bd0

    std::uint32_t collisionFilterInfo;                   // 00
    hkpShape*     shape;                                 // 08
    void*         localFrame;                            // 10
    std::int8_t   responseType;                          // 18
    std::uint16_t contactPointCallbackDelay;             // 1A
    hkVector4     position;                              // 20
    hkVector4     rotation;                              // 30
    hkVector4     linearVelocity;                        // 40
    hkVector4     angularVelocity;                       // 50
    hkVector4     inertiaLocal[3];                       // 60
    hkVector4     centerOfMass;                          // 90
    float         mass;                                  // A0
    float         linearDamping;                         // A4
    float         angularDamping;                        // A8
    float         timeFactor;                            // AC
    float         gravityFactor;                         // B0
    float         friction;                              // B4
    float         rollingFrictionMultiplier;             // B8
    float         restitution;                           // BC
    float         maxLinearVelocity;                     // C0
    float         maxAngularVelocity;                    // C4
    float         allowedPenetrationDepth;               // C8
    std::int8_t   motionType;                            // CC
    bool          enableDeactivation;                    // CD
    std::int8_t   solverSetting;                         // CE
    std::int8_t   collisionQuality;                      // CF
    std::int8_t   autoRemoveLevel;                       // D0
    std::uint8_t  responseModifierFlags;                 // D1
    std::int8_t   numShapeKeysInContactPointProperties;  // D2
    bool          forceCollideOntoPpu;                   // D3
};
static_assert(offsetof(HavokBodySettings, mass) == 0xA0, "HavokBodySettings::mass offset");
static_assert(sizeof(HavokBodySettings) == 0xE0, "HavokBodySettings size");

class hkpRigidBody : public hkpEntity
{
public:
    explicit hkpRigidBody(const HavokBodySettings& a_settings);  // callee at 0xb4c880
};
static_assert(sizeof(hkpRigidBody) == 0x2D0, "hkpRigidBody size");

// The room the cast writes its answer to; only the place that was found is read. guess: it is also written when nothing
// was hit, because the listeners are given it in both cases.
struct ShotHit
{
    hkVector4 position;  // 00
    hkVector4 unk10[2];  // 10
};

// Works out the mass properties of a shape and writes them into the settings.
void SetMassFromShape_badb60(const void* a_shape, float a_mass, HavokBodySettings& a_settings);  // callee at 0xbadb60

// guess: casts a ball of the given radius from one place to another; zero when it found something.
std::int32_t CastSphere(hkpWorld* a_world, const hkVector4& a_from, float a_radius, const hkVector4& a_to, ShotHit& a_hit);  // callee at 0xba6bf0

namespace FreeFunction_ba6de0
{
    void GetLaunchVelocity(const hkVector4& a_from, const hkVector4& a_to, const hkVector4& a_gravity, float a_speed, hkVector4& a_velocity);  // callee at 0xba6de0
}
