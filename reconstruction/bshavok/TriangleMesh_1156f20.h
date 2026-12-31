// Source exposure: mixed (the pinned image listing; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MeshVertex, MeshTriangle, MeshEdge, TriangleMesh: GUESS(low) STANDIN; only what these functions need is declared
// IsOnBorder, IsLimit, unk00, coordinates, vertices, links, NextIndex, PreviousIndex, GetStart, GetEnd, HasLink, FollowLink, triangle, index, Locate, FindEdge: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

struct MeshVertex
{
    bool IsOnBorder() const { return IsLimit(coordinates[0]) || IsLimit(coordinates[1]); }
    static bool IsLimit(std::int32_t a) { return a == 0 || a == 0x7FFF; }

    std::uint8_t unk00[0x10];     // 00
    std::int32_t coordinates[2];  // 10
};

struct MeshTriangle
{
    std::uint8_t  unk00[0x10];  // 00
    MeshVertex*   vertices[3];  // 10
    std::uint64_t links[3];     // 28
};

// One side of a triangle.
struct MeshEdge
{

    static std::int32_t NextIndex(std::int32_t a_index) { return (9 >> (a_index * 2)) & 3; }
    static std::int32_t PreviousIndex(std::int32_t a_index) { return (18 >> (a_index * 2)) & 3; }

    MeshVertex* GetStart() const { return triangle->vertices[index]; }
    MeshVertex* GetEnd() const { return triangle->vertices[NextIndex(index)]; }
    bool        HasLink() const { return (triangle->links[index] & ~static_cast<std::uint64_t>(3)) != 0; }
    void        FollowLink()
    {
        const std::uint64_t link = triangle->links[index];
        triangle = reinterpret_cast<MeshTriangle*>(link & ~static_cast<std::uint64_t>(3));
        index = static_cast<std::int32_t>(link & 3);
    }

    MeshTriangle* triangle;  // 00
    std::int32_t  index;     // 08
};

class TriangleMesh
{
public:
    MeshEdge Locate(const MeshEdge& a_edge, const void* a_position) const;  // callee at 0x1157040
    MeshEdge FindEdge(const MeshEdge& a_edge, const void* a_position, const MeshVertex* a_end) const;
};
