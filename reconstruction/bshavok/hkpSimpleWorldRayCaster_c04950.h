// Source exposure: mixed (pinned image listing and its run-time type information, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling symbol map names and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned image listing; the steps follow hkpWorldRayCaster_c04fa0.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleWorldRayCaster: EXE_RTTI STANDIN; only what this function needs is declared
// hkpBroadPhaseCastCollector, AddBroadPhaseHandle, hkpWorldRayCastInput, input, filter, shapeInput: declared and labelled in hkpWorldRayCaster_c04b10.h
// hkpTypedBroadPhaseHandle, hkpCollidable, hkpCdBody, RayShape, RayTransform, CastRayImpl: declared and labelled in hkpWorldRayCaster_c04fa0.h
// hkpWorldRayCastOutput, normal, hitFraction, rootCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared again because the merged hkpClosestRayHitCollector_b3a200.h brings another hkpCdBody
// SetMul, SetAdd, Spread, Lane, RotateByTranspose, a_out, a_left, a_right, a_in, a_first, a_second, a_third, first, second, third, weight, alongFirst, alongSecond, alongThird, sum, offset, result, x, y, z, translation, ToLocal, a_transform, a_point, a_direction, unk14, unk18, unk20, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, a_handle, a_castIndex: GUESS(low)
// RotationMath, Transpose: declared and labelled in RotationMath.h
#pragma once

#include "bshavok/hkpWorldRayCaster_c04fa0.h"

// The product of two vectors, lane by lane.
inline void SetMul(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_mul_ps(a_left.quad, a_right.quad);  // all four lanes at once
}

// The sum of two vectors, lane by lane.
inline void SetAdd(hkVector4& a_out, const hkVector4& a_left, const hkVector4& a_right)
{
    a_out.quad = _mm_add_ps(a_left.quad, a_right.quad);  // all four lanes at once
}

// One lane of a vector in every lane.
template <int Lane>
inline void Spread(hkVector4& a_out, const hkVector4& a_in)
{
    a_out.quad = _mm_shuffle_ps(a_in.quad, a_in.quad, _MM_SHUFFLE(Lane, Lane, Lane, Lane));  // the one lane everywhere
}

// Turns a direction by the transpose of a rotation that is given as three columns.
inline __m128 RotateByTranspose(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third, hkVector4 a_direction)
{
    hkVector4 first = a_first;
    hkVector4 second = a_second;
    hkVector4 third = a_third;
    RotationMath::Transpose(first.quad, second.quad, third.quad);
    hkVector4 weight;
    Spread<0>(weight, a_direction);
    hkVector4 alongFirst;
    SetMul(alongFirst, weight, first);
    Spread<1>(weight, a_direction);
    hkVector4 alongSecond;
    SetMul(alongSecond, weight, second);
    Spread<2>(weight, a_direction);
    hkVector4 alongThird;
    SetMul(alongThird, weight, third);
    hkVector4 sum;
    SetAdd(sum, alongSecond, alongFirst);
    SetAdd(sum, sum, alongThird);
    return sum.quad;
}

// Brings a world point into the shape's frame. The merged RayTransform::Local works on bare registers; here the
// columns and the point are vector objects, which is how this caster handles them.
inline __m128 ToLocal(const RayTransform& a_transform, const hkVector4& a_point)
{
    hkVector4 offset;
    offset.quad = _mm_sub_ps(a_point.quad, a_transform.translation.quad);  // measure from the shape's origin
    return RotateByTranspose(a_transform.x, a_transform.y, a_transform.z, offset);
}

// What the ray hit nearest to its start.
struct hkpWorldRayCastOutput
{
    __m128           normal;          // 00
    float            hitFraction;     // 10
    std::int32_t     unk14;           // 14
    std::uint32_t    unk18[2];        // 18
    std::uint32_t    unk20[12];       // 20
    const hkpCdBody* rootCollidable;  // 50
};
static_assert(offsetof(hkpWorldRayCastOutput, rootCollidable) == 0x50, "hkpWorldRayCastOutput::rootCollidable offset");

// Casts one ray and keeps the nearest hit. The accepted hkpSimpleWorldRayCaster_c043b0.h types the member at 18 as a hit collector,
// which has none of the fields that this function writes; the accepted hkpWorld_b598c0.h brings another broad phase.
class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;  // 01, compared: 0xc04950

    const hkpWorldRayCastInput*   input;       // 08
    const hkpRayCollidableFilter* filter;      // 10
    hkpWorldRayCastOutput*        result;      // 18
    hkpShapeRayCastInput          shapeInput;  // 20
};
static_assert(sizeof(hkpSimpleWorldRayCaster) == 0x50, "hkpSimpleWorldRayCaster size");
