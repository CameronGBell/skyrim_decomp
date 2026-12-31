// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkLocalFrameCollector: EXE_RTTI
// hkLocalFrame, hkSimpleLocalFrame: EXE_RTTI STANDIN; only what these functions need is declared
// hkSimpleLocalFrame::transform, hkSimpleLocalFrame::children: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk01, Unk02, AddFrame, Unk03, Unk04, Unk05, GetNearbyFrames, SetTransformedInversePosition, Length3: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkLocalFrame;

class hkLocalFrameCollector : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void AddFrame(const hkLocalFrame& a_frame, float a_distance);
};

class hkLocalFrame : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void GetNearbyFrames(const hkVector4& a_target, float a_maxDistance, hkLocalFrameCollector& a_collector) const;
};

// target = a_transform inverse applied to a_point
void SetTransformedInversePosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200

// The length of the first three coordinates.
inline float Length3(const __m128& a_vector)
{
    const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // the sum of the first three lanes
    const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0x00));  // the root of the sum
    float        length;
    _mm_store_ss(&length, _mm_shuffle_ps(root, root, 0x00));  // a number is kept in all four lanes
    return length;
}

class hkSimpleLocalFrame : public hkLocalFrame
{
public:
    void GetNearbyFrames(const hkVector4& a_target, float a_maxDistance, hkLocalFrameCollector& a_collector) const override;

    hkTransform            transform;  // 10
    hkArray<hkLocalFrame*> children;   // 50
};
