// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh: EXE_RTTI STANDIN; only what these functions need is declared
// ProcessLeaf, RayCaster, from, direction, triangle, fraction, hkgpMeshTree, CastRay, unk00, tree: GUESS(low); offsets and sizes are from the listing
// MeshVisitor: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkgpMesh (hkgpAbstractMesh<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class MeshVisitor
{
public:
    virtual void ProcessLeaf();
};
class RayCaster : public MeshVisitor
{
public:
    // Nothing hit yet.
    RayCaster(const hkVector4& a_from, const hkVector4& a_to) : triangle(nullptr), fraction(1.0f)
    {
        const __m128 start = a_from.quad;
        from.quad = start;
        direction.quad = _mm_sub_ps(a_to.quad, start);  // subtracts all lanes at once
    }
    void ProcessLeaf() override;
    hkVector4   from;       // 10
    hkVector4   direction;  // 20
    const void* triangle;   // 30
    float       fraction;   // 38
};
class hkgpMeshTree
{
public:
    void CastRay(const hkVector4& a_from, const hkVector4& a_to, RayCaster* a_visitor, float a_fraction) const;  // callee at 0x113aa90
};
class hkgpMesh
{
public:
    float CastRay(const hkVector4& a_from, const hkVector4& a_to, const void** a_triangle) const;
    std::uint8_t unk00[0x50];  // 00
    hkgpMeshTree      tree;         // 50
};
