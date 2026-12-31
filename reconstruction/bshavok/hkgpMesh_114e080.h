// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh: EXE_RTTI STANDIN; only what these functions need is declared
// ProcessLeaf, TriangleOverlap, numHits, vertices, ComputeAabb, Query, CountOverlaps, unk00, tree: GUESS(low); offsets and sizes are from the listing
// MeshVisitor, hkgpMeshTree: GUESS(low) STANDIN; only what these functions need is declared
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
class TriangleOverlap : public MeshVisitor
{
public:
    // No overlaps yet.
    TriangleOverlap(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third) : numHits(0)
    {
        vertices[0] = a_first;
        vertices[1] = a_second;
        vertices[2] = a_third;
    }
    void ProcessLeaf() override;
    std::int32_t numHits;      // 08
    hkVector4    vertices[3];  // 10
};
void ComputeAabb(const hkVector4* a_points, std::int32_t a_count, hkAabb& a_out);  // callee at 0xaa7bb0
class hkgpMeshTree
{
public:
    void Query(const hkAabb& a_aabb, void* a_visitor) const;  // callee at 0x113bf30
};
class hkgpMesh
{
public:
    std::int32_t CountOverlaps(const hkVector4& a_first, const hkVector4& a_second, const hkVector4& a_third) const;
    std::uint8_t unk00[0x50];  // 00
    hkgpMeshTree tree;         // 50
};
