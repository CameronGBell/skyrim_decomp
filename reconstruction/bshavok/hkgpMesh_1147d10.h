// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_f_o2.cpp:7 (Edge::Edge from a link)
// Adapted bodies: hkgpMeshBase::Edge::Edge from a link, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_7_f4.cpp:55 resembles Edge::Edge (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_f4.cpp:65 resembles Edge::link (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkgpMesh, removeTriangle: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// hkgpMeshBase, Triangle, Edge, m_prev, m_next, m_vertices, m_links, m_triangle, m_index, m_triangles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MeshList, m_firstPage, m_last, m_count: GUESS(low); the layout is in the merged hkgpMesh_113fef0.h and unmapped/support/FreeFunction_1157e20.h
// unk00, Release, a_element, link, isBound, twin, unbind, kIndexMask, a_triangle, a_index, a_link: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

struct hkgpMeshBase
{
    struct Vertex;

    // Partial view: the members after the links are not declared.
    struct Triangle
    {
        Triangle*      m_prev;         // 00
        Triangle*      m_next;         // 08
        Vertex*        m_vertices[3];  // 10
        std::uintptr_t m_links[3];     // 28, for each edge the triangle on its other side, with that triangle's edge number in the low bits
    };

    // One of the three edges of a triangle.
    struct Edge
    {
        static constexpr std::uintptr_t kIndexMask = 3;

        Edge(Triangle* a_triangle, std::int32_t a_index) :
            m_triangle(a_triangle),
            m_index(a_index)
        {}

        // Unpacks a link: the address of a triangle with an edge number in its low bits.
        explicit Edge(std::uintptr_t a_link)
        {
            m_index = static_cast<std::int32_t>(a_link & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(a_link & ~kIndexMask);
        }

        std::uintptr_t& link() const { return m_triangle->m_links[m_index]; }

        // Whether there is a triangle on the other side.
        bool isBound() const { return (link() & ~kIndexMask) != 0; }

        // The same edge, seen from the triangle on the other side.
        Edge twin() const { return Edge(link()); }

        void unbind() const { link() = 0; }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };
};
static_assert(offsetof(hkgpMeshBase::Triangle, m_links) == 0x28, "Triangle::m_links offset");

// The elements of one type of a mesh, linked with each other. They lie in pages that are given back when they are empty.
template <class T>
struct MeshList
{
    // Takes an element out of the list and gives its place back. Merged as Function1157e20, with the element untyped.
    void Release(T* a_element);  // callee at 0x1157e20 for triangles

    void*        m_firstPage;  // 00
    T*           m_last;       // 08
    std::int32_t m_count;      // 10
};
static_assert(sizeof(MeshList<hkgpMeshBase::Triangle>) == 0x18, "MeshList size");

class hkgpMesh
{
public:
    // Takes a triangle out of the mesh.
    void removeTriangle(hkgpMeshBase::Triangle* a_triangle);

    std::uint8_t                     unk00[0x10];  // 00, the reference counted base object
    MeshList<hkgpMeshBase::Vertex>   m_vertices;   // 10
    MeshList<hkgpMeshBase::Triangle> m_triangles;  // 28
};
static_assert(offsetof(hkgpMesh, m_triangles) == 0x28, "hkgpMesh::m_triangles offset");
