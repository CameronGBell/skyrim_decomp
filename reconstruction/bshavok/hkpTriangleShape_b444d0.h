// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape, hkpTriangleShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetTransformedPosition, SetAdd, SetSub, SetMin, SetMax, SetAll, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, GetAabb, unk28, vertexA, vertexB, vertexC, extrusion: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0

// adds the four lanes at once
inline void SetAdd(hkVector4& a_out, const hkVector4& a, const hkVector4& b) { a_out.quad = _mm_add_ps(a.quad, b.quad); }
// subtracts the four lanes at once
inline void SetSub(hkVector4& a_out, const hkVector4& a, const hkVector4& b) { a_out.quad = _mm_sub_ps(a.quad, b.quad); }
// takes the lower value in every lane
inline void SetMin(hkVector4& a_out, const hkVector4& a, const hkVector4& b) { a_out.quad = _mm_min_ps(a.quad, b.quad); }
// takes the higher value in every lane
inline void SetMax(hkVector4& a_out, const hkVector4& a, const hkVector4& b) { a_out.quad = _mm_max_ps(a.quad, b.quad); }
// copies one value into every lane
inline void SetAll(hkVector4& a_out, float a) { a_out.quad = _mm_set1_ps(a); }

class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};

class hkpTriangleShape : public hkpConvexShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_out) const;

    std::uint8_t unk28[0x8];  // 28
    hkVector4 vertexA;        // 30
    hkVector4 vertexB;        // 40
    hkVector4 vertexC;        // 50
    hkVector4 extrusion;      // 60
};
