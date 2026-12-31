// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling decompilation body, read while drafting; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: adapted: the steps of the ray cast and of the inverse rotation follow the sibling body named below; checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCdBody, hkpCollidable, shape, shapeKey, motion, parent, hkpWorldRayCastInput, from, to, enableShapeCollectionFilter, filterInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the merged declarations stand on other vector headers
// NumShapeKeyHitsLimitBreached, a_input, a_bodyA, a_bodyB, a_keyA, a_keyB, a_key, a_shapeB, a_AABB, a_shapeKeysInOut, a_shapeKeysCapacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bshavok/hkpConstraintCollisionFilter_b504e0.h
// IsMemberCollisionEnabled, IsChildCollisionEnabled, IsRayCollisionEnabled, a_body, a_collectionBody, a_container, a_containerA, a_containerB, a_shape: STANDIN GUESS(low); names, slot order and parameters as in that header
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpCollisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged declarations stand on another counted object
// hkTransform, rotation, translation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the motion of a body starts with its transform
// SimdVector, quad, SetSub, SetMul, SetSum, SetShuffled, a_left, a_right, a_first, a_second, a_third, a_vector, t_order, RotateInverseDirection, a_out, a_columns, a_direction, factor, byX, byY, byZ, TransformedInversePosition, a_position, position, offset, turned, x, y, z, g_timerName19ebd60, input, child, i: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
// Adapted bodies: RotateInverseDirection and hkTransform::TransformedInversePosition, the steps of the inverse transform in hkpAabbPhantom::castRay, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:499 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/RotationMath.h"
#include "bshavok/hkBool.h"
#include "bshavok/hkpAabbPhantom_b4e380.h"
#include "bshavok/hkpSphereShape.h"
#include "bshavok/hkpWorld_b598c0.h"
#include "leaves/VectorTransforms.h"

class hkpBvTreeShape;
class hkpShapeContainer;
struct hkpCdBody;
struct hkpCollisionInput;

// What a filter offers besides being a counted object, one interface after the other.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();
};

class hkpShapeCollectionFilter
{
public:
    // Two shapes, one from each collection.
    virtual hkBool IsMemberCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const;  // 00
    // A shape and a member of a collection.
    virtual hkBool IsChildCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const;  // 01
    virtual std::int32_t NumShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpBvTreeShape* a_shapeB, hkAabb& a_AABB, std::uint32_t* a_shapeKeysInOut, std::int32_t a_shapeKeysCapacity) const;  // 02
    virtual ~hkpShapeCollectionFilter();  // 03
};

class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool IsRayCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const;  // 00
    virtual ~hkpRayShapeCollectionFilter();  // 01
};

// Decides what may collide with what; the rest of the class is left out.
class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter
{
};

// The name of the timer of the ray cast, bound by address.
extern const char g_timerName19ebd60[];  // data at 0x19ebd60

// Four numbers in one register, worked on one step at a time.
struct SimdVector
{
    // The difference, lane by lane.
    void SetSub(const SimdVector& a_left, const SimdVector& a_right)
    {
        // Works on all four lanes at once.
        quad = _mm_sub_ps(a_left.quad, a_right.quad);
    }

    // The product, lane by lane.
    void SetMul(const SimdVector& a_left, const SimdVector& a_right)
    {
        // Works on all four lanes at once.
        quad = _mm_mul_ps(a_left.quad, a_right.quad);
    }

    // The sum of three vectors, lane by lane.
    void SetSum(const SimdVector& a_first, const SimdVector& a_second, const SimdVector& a_third)
    {
        // Adds the first two, then the third.
        quad = _mm_add_ps(_mm_add_ps(a_first.quad, a_second.quad), a_third.quad);
    }

    // One number of a vector, or any other order of its numbers.
    template <int t_order>
    void SetShuffled(const SimdVector& a_vector)
    {
        // The order is fixed at compile time.
        quad = _mm_shuffle_ps(a_vector.quad, a_vector.quad, t_order);
    }

    __m128 quad;  // 00
};

// Turns a direction by the inverse of a rotation given as three columns, which is the transposed rotation.
inline void RotateInverseDirection(SimdVector& a_out, const SimdVector* a_columns, SimdVector a_direction)
{
    SimdVector x = a_columns[0];
    SimdVector y = a_columns[1];
    SimdVector z = a_columns[2];
    RotationMath::Transpose(x.quad, y.quad, z.quad);
    SimdVector factor;
    SimdVector byX;
    SimdVector byY;
    SimdVector byZ;
    factor.SetShuffled<0x00>(a_direction);
    byX.SetMul(x, factor);
    factor.SetShuffled<0x55>(a_direction);
    byY.SetMul(y, factor);
    factor.SetShuffled<0xAA>(a_direction);
    byZ.SetMul(z, factor);
    a_out.SetSum(byX, byY, byZ);
}

// A rotation, stored as three columns, and a position.
class hkTransform
{
public:
    // Takes a position back into the space that this transform starts from: subtracts the translation, then undoes the rotation.
    __m128 TransformedInversePosition(const __m128& a_position) const
    {
        const SimdVector position = { a_position };
        SimdVector offset;
        offset.SetSub(position, translation);
        SimdVector turned;
        RotateInverseDirection(turned, rotation, offset);
        return turned.quad;
    }

    SimdVector rotation[3];  // 00
    SimdVector translation;  // 30
};
static_assert(offsetof(hkTransform, translation) == 0x30, "hkTransform::translation offset");

// A shape in the world, or a child of one.
struct hkpCdBody
{
    const hkpShape*    shape;     // 00
    std::uint32_t      shapeKey;  // 08
    const hkTransform* motion;    // 10
    const hkpCdBody*   parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
};

// A ray through the world.
struct hkpWorldRayCastInput
{
    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};
static_assert(offsetof(hkpWorldRayCastInput, filterInfo) == 0x24, "hkpWorldRayCastInput::filterInfo offset");
