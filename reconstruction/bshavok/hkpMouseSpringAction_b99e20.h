// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMouseSpringAction_b99e20: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); hkpMouseSpringAction, the function is in slot 3 of its vftable
// hkpMotion_b99e20, hkpRigidBody_b99e20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of hkpMotion and hkpRigidBody with the members of the recorded layouts
// hkMotionState_b99e20, hkSweptTransform_b99e20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkMotionState and hkSweptTransform, the members after the used ones are left as words
// hkMatrix3_b99e20: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkMatrix3, with the member functions called here
// hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: CRASHLOGGER_PDB(59818@2026.10.24)
// transform, sweptTransform, centerOfMass0, centerOfMass1, motionState, linearVelocity, angularVelocity, motion, GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// entity: CRASHLOGGER_PDB(59818@2026.10.24); typed here as the rigid body it is used as
// hkVector4, hkTransform, hkArray, hkReferencedObject: declared and labelled in bshavok/hkpCdBody_b3fce0.h
// positionInBody, positionInWorld, springDamping, springElasticity, maxRelativeForce, objectDamping, shapeKey, callbacks: GUESS(low); as in bshavok/hkpMouseSpringAction_b999c0.h
// SetTransformedPosition: GUESS(low); as in bshavok/hkpLinearParametricCurve_b73440.h
// SetRotatedDirection, SetCrossProduct, SetProduct, Subtract, Invert, SetDiagonal, columns: GUESS(low); named here from what they do
// GetStoredDynamicMotion, Activate, GetMotion, GetMassInv, SetLinearVelocity, SetAngularVelocity, ApplyPointImpulse, GetPointVelocity, GetInertiaInvWorld, ApplyAction: GUESS(low); named here from what they do
// MouseSpringCallback, kLanesYzx, kLanesZxy, ToFloat, Cross, Dot3, g_signMask: GUESS(low); named here from how they are used
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot11, Slot12, Slot13, Slot14, Slot15, Slot18, Slot19: GUESS(low); placeholders by slot number
// unk10, unk20, unk38, unk90, unk100, unk290: GUESS(low)
// a_number, a_out, a_transform, a_point, a_matrix, a_direction, a_vector, a_left, a_right, a_value, a_tolerance, a_velocity, a_impulse, a_stepInfo, a_action: GUESS(low)
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpMouseSpringAction (hkpUnaryAction, hkpAction)
// inertiaAndMassInv, island, name, userData, world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpCdBody_b3fce0.h"

extern const __m128 g_signMask;  // data at 0x1864da0, only the sign bit in every lane

struct hkStepInfo
{
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};
static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo size");

// Three columns, each stored as a whole vector.
struct hkMatrix3_b99e20
{
    // The matrix whose product with a vector v is the cross product of a_vector and v.
    void SetCrossProduct(const hkVector4& a_vector);                                // callee at 0xaaab20
    void SetProduct(const hkMatrix3_b99e20& a_left, const hkMatrix3_b99e20& a_right);  // callee at 0xaaae50
    void Subtract(const hkMatrix3_b99e20& a_right);                                 // callee at 0xaab170
    // Zero when the matrix was inverted, not zero when its determinant is too small.
    std::int32_t Invert(float a_tolerance);  // callee at 0xaaab90

    // The same number on the diagonal and zero everywhere else.
    void SetDiagonal(float a_value)
    {
        columns[0].quad = _mm_setzero_ps();  // all four lanes are zero
        columns[1].quad = _mm_setzero_ps();  // all four lanes are zero
        columns[2].quad = _mm_setzero_ps();  // all four lanes are zero
        columns[0](0) = a_value;
        columns[1](1) = a_value;
        columns[2](2) = a_value;
    }

    hkVector4 columns[3];  // 00
};
static_assert(sizeof(hkMatrix3_b99e20) == 0x30, "hkMatrix3 size");

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);       // callee at 0xaa71c0
void SetRotatedDirection(hkVector4& a_out, const hkMatrix3_b99e20& a_matrix, const hkVector4& a_direction);  // callee at 0xaa7140

// The first lane as a plain float.
inline float ToFloat(const __m128& a_number)
{
    float value;
    _mm_store_ss(&value, a_number);  // the first lane is enough
    return value;
}

// Orders of the lanes for a cross product; the fourth lane stays in its place.
constexpr int kLanesYzx = _MM_SHUFFLE(3, 0, 2, 1);
constexpr int kLanesZxy = _MM_SHUFFLE(3, 1, 0, 2);

// The cross product of the first three lanes.
inline __m128 Cross(__m128 a_left, __m128 a_right)
{
    // z, x, y of the right times y, z, x of the left
    const __m128 first = _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kLanesZxy), _mm_shuffle_ps(a_left, a_left, kLanesYzx));
    // y, z, x of the right times z, x, y of the left
    const __m128 second = _mm_mul_ps(_mm_shuffle_ps(a_right, a_right, kLanesYzx), _mm_shuffle_ps(a_left, a_left, kLanesZxy));
    return _mm_sub_ps(first, second);  // subtracts all lanes at once
}

// The sum of the products of the first three lanes.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 product = _mm_mul_ps(a_left, a_right);                                                 // the products of the lanes, all at once
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(1, 1, 1, 1)), product);  // the second added to the first
    return ToFloat(_mm_add_ss(_mm_shuffle_ps(product, product, _MM_SHUFFLE(2, 2, 2, 2)), xy));          // and the third
}

// Where the center of mass is and was.
struct hkSweptTransform_b99e20
{
    hkVector4 centerOfMass0;  // 00
    hkVector4 centerOfMass1;  // 10
    hkVector4 unk20[3];       // 20
};
static_assert(sizeof(hkSweptTransform_b99e20) == 0x50, "hkSweptTransform size");

struct hkMotionState_b99e20
{
    hkTransform             transform;       // 00
    hkSweptTransform_b99e20 sweptTransform;  // 40
    std::uint64_t           unk90[4];        // 90
};
static_assert(sizeof(hkMotionState_b99e20) == 0xB0, "hkMotionState size");

// How a body moves.
class hkpMotion_b99e20 : public hkReferencedObject
{
public:
    virtual void Slot01();                                                                  // 01
    virtual void Slot02();                                                                  // 02
    virtual void Slot03();                                                                  // 03
    virtual void Slot04();                                                                  // 04
    virtual void Slot05();                                                                  // 05
    virtual void Slot06();                                                                  // 06
    virtual void Slot07();                                                                  // 07
    virtual void Slot08();                                                                  // 08
    virtual void Slot09();                                                                  // 09
    virtual void GetInertiaInvWorld(hkMatrix3_b99e20& a_out) const;                         // 0A
    virtual void Slot11();                                                                  // 0B
    virtual void Slot12();                                                                  // 0C
    virtual void Slot13();                                                                  // 0D
    virtual void Slot14();                                                                  // 0E
    virtual void Slot15();                                                                  // 0F
    virtual void SetLinearVelocity(const hkVector4& a_velocity);                            // 10
    virtual void SetAngularVelocity(const hkVector4& a_velocity);                           // 11
    virtual void Slot18();                                                                  // 12
    virtual void Slot19();                                                                  // 13
    virtual void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);  // 14

    float GetMass() const;  // callee at 0xb4f4b0

    // The fourth number next to the inertia.
    float GetMassInv() const { return ToFloat(_mm_load_ss(&inertiaAndMassInv(3))); }

    // The velocity of a place that is given in the world and moves with the body.
    __m128 GetPointVelocity(const hkVector4& a_point) const
    {
        const __m128 arm = _mm_sub_ps(a_point.quad, motionState.sweptTransform.centerOfMass1.quad);  // subtracts all lanes at once
        return _mm_add_ps(Cross(angularVelocity.quad, arm), linearVelocity.quad);                     // the turning adds to the movement
    }

    std::uint64_t        unk10[2];           // 010
    hkMotionState_b99e20 motionState;        // 020
    hkVector4            inertiaAndMassInv;  // 0D0
    hkVector4            linearVelocity;     // 0E0
    hkVector4            angularVelocity;    // 0F0
    std::uint64_t        unk100[8];          // 100
};
static_assert(offsetof(hkpMotion_b99e20, inertiaAndMassInv) == 0xD0, "inertiaAndMassInv offset");
static_assert(sizeof(hkpMotion_b99e20) == 0x140, "hkpMotion size");

class hkpRigidBody_b99e20 : public hkReferencedObject
{
public:
    // The motion kept for a body that is held in place for now; null for the other bodies.
    hkpMotion_b99e20* GetStoredDynamicMotion();  // callee at 0xb4d460
    void              Activate();                // callee at 0xb4aff0

    hkpMotion_b99e20* GetMotion() { return &motion; }

    void SetLinearVelocity(const hkVector4& a_velocity)
    {
        Activate();
        GetMotion()->SetLinearVelocity(a_velocity);
    }
    void SetAngularVelocity(const hkVector4& a_velocity)
    {
        Activate();
        GetMotion()->SetAngularVelocity(a_velocity);
    }
    void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point)
    {
        Activate();
        GetMotion()->ApplyPointImpulse(a_impulse, a_point);
    }

    std::uint64_t    unk10[40];  // 010
    hkpMotion_b99e20 motion;     // 150
    std::uint64_t    unk290[8];  // 290
};
static_assert(offsetof(hkpRigidBody_b99e20, motion) == 0x150, "motion offset");
static_assert(sizeof(hkpRigidBody_b99e20) == 0x2D0, "hkpRigidBody size");

class hkpMouseSpringAction_b99e20;

// Told about every impulse that the spring gives.
using MouseSpringCallback = void (*)(hkpMouseSpringAction_b99e20* a_action, const hkStepInfo& a_stepInfo, const hkVector4& a_impulse);

// Pulls a place on a body towards the mouse.
class hkpMouseSpringAction_b99e20 : public hkReferencedObject
{
public:
    virtual void Slot01();                                   // 01
    virtual void Slot02();                                   // 02
    virtual void ApplyAction(const hkStepInfo& a_stepInfo);  // 03, compared: 0xb99e20

    void*                        world;             // 10
    void*                        island;            // 18
    std::uint64_t                userData;          // 20
    const char*                  name;              // 28
    hkpRigidBody_b99e20*         entity;            // 30
    std::uint64_t                unk38;             // 38
    hkVector4                    positionInBody;    // 40
    hkVector4                    positionInWorld;   // 50
    float                        springDamping;     // 60
    float                        springElasticity;  // 64
    float                        maxRelativeForce;  // 68
    float                        objectDamping;     // 6C
    std::uint32_t                shapeKey;          // 70
    hkArray<MouseSpringCallback> callbacks;         // 78
};
static_assert(offsetof(hkpMouseSpringAction_b99e20, positionInBody) == 0x40, "positionInBody offset");
static_assert(offsetof(hkpMouseSpringAction_b99e20, callbacks) == 0x78, "callbacks offset");
static_assert(sizeof(hkpMouseSpringAction_b99e20) == 0x90, "hkpMouseSpringAction size");
