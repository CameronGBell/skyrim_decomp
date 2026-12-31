// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpTriangleShape: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, numTriangles, unk28, unk20, vertices, g_degenerateTolerance, IsDegenerate, MeshContainer, GetNextKey, GetChildShape, unk08, numBitsForSubpart, subparts: GUESS(low); offsets and sizes are from the listing
// Subpart, ShapeBuffer, bytes: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpTriangleShape (hkpConvexShape, hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct Subpart
{
    std::uint8_t unk00[0x24];   // 00
    std::int32_t numTriangles;  // 24
    std::uint8_t unk28[0x28];   // 28
};

class hkpTriangleShape : public hkpShape
{
public:
    std::uint8_t unk20[0x10];  // 20
    hkVector4    vertices[3];  // 30
};

struct ShapeBuffer
{
    alignas(16) std::uint8_t bytes[0x200];  // 000
};

extern const float g_degenerateTolerance;
hkBool IsDegenerate(const hkVector4& a_vertexA, const hkVector4& a_vertexB, const hkVector4& a_vertexC, float a_tolerance);  // callee at 0xb3e920

// The part of a mesh that lists its triangles.
class MeshContainer : public hkpShapeContainer
{
public:
    std::uint32_t                   GetNextKey(std::uint32_t a_key) const override;
    virtual const hkpTriangleShape* GetChildShape(std::uint32_t a_key, ShapeBuffer& a_buffer) const;

    std::uint8_t     unk08[0x18];        // 08
    std::int32_t     numBitsForSubpart;  // 20
    hkArray<Subpart> subparts;           // 28
};
