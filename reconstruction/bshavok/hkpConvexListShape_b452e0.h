// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there; locations in FNV and FO3, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexListShape: EXE_RTTI STANDIN; only what these functions need is declared
// Dot3, ConvexShape, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, GetSupportingVertex, unk20, children: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4102 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:4049 resembles Dot3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Bases left out: hkpConvexListShape (hkpConvexShape, hkpShapeContainer)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The product of the first three coordinates.
inline float Dot3(const __m128& a_left, const __m128& a_right)
{
    const __m128 products = _mm_mul_ps(a_left, a_right);  // multiplies all lanes at once
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, 0xAA), _mm_add_ss(_mm_shuffle_ps(products, products, 0x55), products));  // the sum of the first three lanes
    float        dot;
    _mm_store_ss(&dot, sum);  // only the first lane
    return dot;
}

class ConvexShape : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const;
};

class hkpConvexListShape : public ConvexShape
{
public:
    void GetSupportingVertex(const hkVector4& a_direction, hkVector4& a_vertexOut) const override;

    std::uint8_t                unk20[0x48];  // 20
    hkArray<const ConvexShape*> children;     // 68
};
