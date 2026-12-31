// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; the public Fallout 4, Fallout 3 and New Vegas sibling decompilations; merged neighbour units; through hkpCdBody_b3fce0.h and hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the vector helpers named under "Adapted bodies" follow units added in this PR.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody: EXE_RTTI STANDIN; only what this function needs is declared
// hkpSurfaceInfo, supportedState, surfaceNormal, surfaceVelocity, surfaceDistanceExcess, surfaceIsDynamic: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMotion_b994e0, hkpRigidBody_b994e0: EXE_RTTI STANDIN; partial views of hkpMotion and hkpRigidBody
// MotionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SupportInfo, contact, body, centerOfMass, GetType, GetPointVelocity, GetDistance, GetBody, Unk_01, Unk_02, Unk_03, Unk_04, g_timerGetGround: GUESS(low); offsets and sizes are from the listing
// Add, Scale, Cross, InverseLength3, Normalize3: GUESS(low)
// a_out, a_other, a_factor, a_left, a_right, a_vector, a_point, a_supports, a_useDynamicVelocity, a_ground, unk00, unk11, unk80, unk000, unk10: GUESS(low)
// Bases left out: hkpCharacterRigidBody (hkpEntityListener, hkpWorldPostSimulationListener); hkpRigidBody_b994e0 (hkpEntity, hkpWorldObject)
// Adapted bodies: Cross and GetPointVelocity from bshavok/hkpMouseSpringAction_b99e20.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/collide/deprecated/hkpreportcontactmgr.cpp:624 (similar body: getPointVelocity, CC0-1.0; read after the first draft)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/charactercontrol/characterproxy/hkpcharacterproxy.cpp:2892 (similar body: hkpRigidBody_getPointVelocity, CC0-1.0; read after the first draft)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/constraintsolver/constraint/atom/hkpbuildjacobianfromatoms.cpp:2164 resembles Cross (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:6990 resembles Cross (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// kFixed, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// angularVelocity, linearVelocity, motion, type, hardSupportDistance, hkpCharacterRigidBody::GetGround: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkMonitorStream_b413f0.h"
#include "hkpCdBody_b3fce0.h"

extern const char g_timerGetGround[];  // data at 0x19f6a50

// The vector operations the ground calculation is made of; each works on all four lanes at once.
inline void Add(hkVector4& a_out, const hkVector4& a_other)
{
    a_out.quad = _mm_add_ps(a_out.quad, a_other.quad);  // adds all lanes at once
}

inline void Scale(hkVector4& a_out, float a_factor)
{
    a_out.quad = _mm_mul_ps(a_out.quad, _mm_set1_ps(a_factor));  // multiplies all lanes at once
}

// The cross product of the first three lanes, from the lanes in the orders yzx (0xC9) and zxy (0xD2).
inline __m128 Cross(__m128 a_left, __m128 a_right)
{
    const __m128 forward = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xC9), _mm_shuffle_ps(a_right, a_right, 0xD2));  // multiplies all lanes at once
    const __m128 reverse = _mm_mul_ps(_mm_shuffle_ps(a_left, a_left, 0xD2), _mm_shuffle_ps(a_right, a_right, 0xC9));  // multiplies all lanes at once
    return _mm_sub_ps(forward, reverse);  // subtracts all lanes at once
}

// One over the length of the first three lanes, or zero for a length of zero, in every lane.
inline __m128 InverseLength3(const hkVector4& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector.quad, a_vector.quad);  // multiplies all lanes at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // y plus x
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), xy);  // z plus that sum
    const __m128 lengthSquared = _mm_shuffle_ps(sum, sum, 0);  // the first lane everywhere
    const __m128 half = _mm_set_ss(0.5f);  // only the first lane is used
    const __m128 three = _mm_set_ss(3.0f);  // only the first lane is used
    const __m128 zero = _mm_set_ss(0.0f);  // only the first lane is used
    const __m128 isZero = _mm_cmpeq_ss(lengthSquared, zero);  // marks a length of zero
    const __m128 guess = _mm_rsqrt_ss(lengthSquared);  // a first estimate of one over the root
    const __m128 better = _mm_mul_ss(_mm_mul_ss(half, guess), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lengthSquared, guess), guess)));  // one step that improves the estimate
    const __m128 result = _mm_andnot_ps(isZero, better);  // zero for a length of zero
    return _mm_shuffle_ps(result, result, 0);  // the first lane everywhere
}

// Scales the first three lanes to length one; a zero vector stays zero.
inline void Normalize3(hkVector4& a_vector)
{
    a_vector.quad = _mm_mul_ps(a_vector.quad, InverseLength3(a_vector));  // multiplies all lanes at once
}

// How a body moves.
class hkpMotion_b994e0
{
public:
    enum MotionType
    {
        kKeyframed = 4,
        kFixed = 5,
    };

    MotionType GetType() const { return static_cast<MotionType>(type); }

    // The velocity of a point in the world that moves with the body.
    hkVector4 GetPointVelocity(const hkVector4& a_point) const
    {
        hkVector4 arm;
        arm.quad = _mm_sub_ps(a_point.quad, centerOfMass.quad);  // subtracts all lanes at once
        hkVector4 velocity;
        velocity.quad = _mm_add_ps(Cross(angularVelocity.quad, arm.quad), linearVelocity.quad);  // the turning adds to the movement
        return velocity;
    }

    std::uint8_t unk00[0x10];      // 00
    std::uint8_t type;             // 10
    std::uint8_t unk11[0x5F];      // 11
    hkVector4    centerOfMass;     // 70
    std::uint8_t unk80[0x60];      // 80
    hkVector4    linearVelocity;   // E0
    hkVector4    angularVelocity;  // F0
};
static_assert(offsetof(hkpMotion_b994e0, centerOfMass) == 0x70, "centerOfMass offset");
static_assert(offsetof(hkpMotion_b994e0, linearVelocity) == 0xE0, "linearVelocity offset");

class hkpRigidBody_b994e0
{
public:
    std::uint8_t     unk000[0x150];  // 000
    hkpMotion_b994e0 motion;         // 150
};
static_assert(offsetof(hkpRigidBody_b994e0, motion) == 0x150, "motion offset");

// The ground under a character, put together from all the points that carry it.
struct hkpSurfaceInfo
{
    std::int32_t supportedState;         // 00
    hkVector4    surfaceNormal;          // 10
    hkVector4    surfaceVelocity;        // 20
    float        surfaceDistanceExcess;  // 30
    hkBool       surfaceIsDynamic;       // 34
};
static_assert(offsetof(hkpSurfaceInfo, surfaceIsDynamic) == 0x34, "surfaceIsDynamic offset");
static_assert(sizeof(hkpSurfaceInfo) == 0x40, "hkpSurfaceInfo size");

// One point that carries the character, and the body it belongs to.
struct SupportInfo
{
    // The distance is the fourth number of the normal.
    float GetDistance() const { return contact.separatingNormal(3); }
    const hkpRigidBody_b994e0* GetBody() const { return body; }

    hkContactPoint       contact;  // 00
    hkpRigidBody_b994e0* body;     // 20
};
static_assert(sizeof(SupportInfo) == 0x30, "SupportInfo size");

class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void GetGround(const hkArray<SupportInfo>& a_supports, hkBool a_useDynamicVelocity, hkpSurfaceInfo& a_ground) const;  // 05, compared: 0xb994e0

    std::uint8_t unk10[0x40];          // 10
    float        hardSupportDistance;  // 50
};
static_assert(offsetof(hkpCharacterRigidBody, hardSupportDistance) == 0x50, "hardSupportDistance offset");
