// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included merged header, the sources named there).
// Code origin: the edge follows the cited sibling; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Triangle_1141fc0, Edge_1141fc0, TriangleList_1141fc0, hkgpMesh_1141fc0: STANDIN GUESS(low); bshavok/hkgpMeshBase.h has Triangle and Edge but cannot be included beside the header used here
// Add: GUESS(low); as TriangleList1147360::Add in unmapped/support/MeshBuilder1147360.h
// kIndexMask, unk00, triangles, SplitTriangle, a_triangle, a_index, a_position, a_link, a_other: GUESS(low)
// m_next, m_prev, m_vertices, m_links, m_triangle, m_index, link, uid, bind: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_a_f4_mhkdisablemathconstructors.cpp:396
// Adapted bodies: Edge_1141fc0 with its constructors, link, uid and bind, from Edge in the sibling source above
// hkgpAbstractMeshDefinitions, hkgpMeshBase, Vertex, hkVector4f, FreshVertex_1141ea0, g_zero19ba670: from bshavok/hkgpMesh_1141ea0.h, labelled there or in the header that it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkgpMesh_1141ea0.h"

// A triangle of the mesh, as far as it is needed here.
struct Triangle_1141fc0
{
    Triangle_1141fc0*     m_next;         // 00
    Triangle_1141fc0*     m_prev;         // 08
    hkgpMeshBase::Vertex* m_vertices[3];  // 10
    std::uintptr_t        m_links[3];     // 28, for each edge the triangle on its other side plus the number of the edge there
};
static_assert(offsetof(Triangle_1141fc0, m_links) == 0x28, "Triangle_1141fc0::m_links offset");

// One of the three edges of a triangle.
struct Edge_1141fc0
{
    static constexpr std::uintptr_t kIndexMask = 3;

    Edge_1141fc0(Triangle_1141fc0* a_triangle, std::uint32_t a_index) : m_triangle(a_triangle), m_index(a_index) {}
    // Unpacks a link: the address of a triangle with the number of an edge in its low bits.
    explicit Edge_1141fc0(std::uintptr_t a_link)
    {
        m_index = static_cast<std::int32_t>(a_link & kIndexMask);
        m_triangle = reinterpret_cast<Triangle_1141fc0*>(a_link & ~kIndexMask);
    }

    // The edge on the other side.
    Edge_1141fc0 link() const { return Edge_1141fc0(m_triangle->m_links[m_index]); }
    // The edge as a link.
    std::uintptr_t uid() const { return reinterpret_cast<std::uintptr_t>(m_triangle) + static_cast<std::uint32_t>(m_index); }

    // Joins two edges; the other one may stand for nothing.
    void bind(const Edge_1141fc0& a_other) const
    {
        m_triangle->m_links[m_index] = a_other.uid();
        if (a_other.m_triangle) {
            a_other.m_triangle->m_links[a_other.m_index] = uid();
        }
    }

    Triangle_1141fc0* m_triangle;  // 00
    std::int32_t      m_index;     // 08
};

struct TriangleList_1141fc0
{
    // Puts a copy of a triangle in the list and returns the copy.
    Triangle_1141fc0* Add(const Triangle_1141fc0& a_triangle);  // callee at 0x11520d0
};

// The mesh of bshavok/hkgpMesh_1141ea0.h with its triangles. Partial view.
class hkgpMesh_1141fc0
{
public:
    // Splits a triangle into three at a new corner.
    void SplitTriangle(Triangle_1141fc0* a_triangle, const hkVector4f& a_position);  // compared: 0x1141fc0

    std::uint8_t                                            unk00[0x10];  // 00
    hkgpAbstractMeshDefinitions::List<hkgpMeshBase::Vertex> m_vertices;   // 10
    TriangleList_1141fc0                                    triangles;    // 28
};
static_assert(offsetof(hkgpMesh_1141fc0, triangles) == 0x28, "hkgpMesh_1141fc0::triangles offset");
