// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpWorldRayCaster, AddBroadPhaseHandle, a_handle, a_castIndex, input, rayFilter, collector, collectorStriding, shapeInput: declared and labelled in hkpWorldRayCaster_c04b10.h
// hkpCdBody: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; name as in hkpCollisionDispatcher_c7b460.h, declaration from the community source below
// hkpTypedBroadPhaseHandle, type, ownerOffset, hkpCollidable, shape, shapeKey, motion, parent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; fields as in hkpCollisionFilterList_b3fda0.h, with the motion viewed as a transform
// hkpRayHitCollector: EXE_RTTI STANDIN; as in hkpWorldRayCaster_c04b10.h
// AddRayHit, hkpShapeRayCastCollectorOutput, earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in hkpClosestRayHitCollector_b3a200.h
// CastRayWithCollectorImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in hkpFastMeshShape_c79340.h
// RayTransform, RayShape: GUESS(low) STANDIN; the rotation and translation of the body and the part of its shape interface needed to cast the ray
// CastRayImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in hkpBvTreeAgent_c7c550.h
// x, y, z, translation, Local, Rotate, a_point, a_direction, alongX, alongY, alongZ, a_output, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, handle, body, hit, ray, transform: GUESS(low)
// RotationMath, RotateInverse: declared and labelled in RotationMath.h
#pragma once

#include "hkpWorldRayCaster_c04b10.h"
#include "RotationMath.h"
#include "hkBool.h"

// The full collision and collector headers use a different hkReferencedObject declaration.
class hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle
{
public:
    std::int8_t type;         // 04
    std::int8_t ownerOffset;  // 05
};

struct RayTransform
{
    hkVector4 x;            // 00
    hkVector4 y;            // 10
    hkVector4 z;            // 20
    hkVector4 translation;  // 30

    // Transform a world point into the shape's frame.
    __m128 Local(const hkVector4& a_point) const
    {
        return RotationMath::RotateInverse(x.quad, y.quad, z.quad, _mm_sub_ps(a_point.quad, translation.quad));  // measure from the shape's origin
    }

    // Turns a direction of the shape's frame into the world.
    __m128 Rotate(const __m128& a_direction) const
    {
        const __m128 alongY = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x55), y.quad);  // the second coordinate times its axis
        const __m128 alongX = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0x00), x.quad);  // the first coordinate times its axis
        const __m128 alongZ = _mm_mul_ps(_mm_shuffle_ps(a_direction, a_direction, 0xAA), z.quad);  // the third coordinate times its axis
        return _mm_add_ps(_mm_add_ps(alongY, alongX), alongZ);                                // the sum of the three
    }
};

struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;
struct hkpWorldRayCastOutput;

class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody&, const hkpShapeRayCastCollectorOutput&) = 0;  // 00

    float earlyOutHitFraction;  // 08
};

struct RayShape : hkReferencedObject
{
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual hkBool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpWorldRayCastOutput& a_output) const;  // 08
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput&, const hkpCdBody&, hkpRayHitCollector&) const = 0;  // 09
};

struct hkpCdBody
{
    const RayShape*     shape;     // 00
    std::uint32_t       shapeKey;  // 08
    const RayTransform* motion;    // 10
    const hkpCdBody*    parent;    // 18
};

class hkpCollidable : public hkpCdBody
{
};
