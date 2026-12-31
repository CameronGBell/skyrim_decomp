// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and Fallout 4 PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_1_o2.cpp:273
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_c_o2.cpp:86 (the convex hull's corners, triangles, edges and walk)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_3_f2.cpp:7 (the corner order: its loop of two tests, there over float positions)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141970000_9_o2.cpp:260 resembles hkReleaseElement (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14182adb0.cpp:52 resembles Vertex::isOrdered (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; a comment there credits that copy to a Havok SDK header, the blocks adapted here carry no such comment)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_o2.cpp:67 resembles Edge::Edge, and :78 Edge::next (the block was read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_d_o2.cpp:176 resembles Edge::nextIndex, and :177 Edge::prevIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_5_f5.cpp:28 resembles Edge::prev (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_f4.cpp:33 resembles Edge::isNaked (the block was read while drafting; CC0-1.0)
// Adapted bodies: Vertex, HullPlane and Triangle constructors, Vertex::isOrdered, HullPlane::distance, hkReleaseItem, hkReleaseElement and Edge operations from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Shared list and vector declarations retain the labels in hkgpAbstractMeshDefinitions_1152240.h.
// hkgpConvexHullImpl, clearHorizon, Vertex, Triangle, Edge, isOrdered, nextIndex, next, prev, triangle, index, isValid, isNaked, isMaster, m_source, m_x, m_vertices, m_links, m_triangle, m_index, hkFourTransposedPointsf, HullPlane, distance, m_c, m_d, m_plane, Mesh, m_mesh, m_pid, m_scratch, m_refs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_transposed: from bshavok/hkgpConvexHull_10f3e00.h, labelled there
// unlink, m_triangles, a_vertex, a_root, a_horizon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling's words in the spelling used here
// prevIndex, twin, m_planeIndex, hkReleaseItem, hkReleaseElement, PoolSize: GUESS(low)
// other, pool, next, previous, T, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_first, a_second, a_triangle, a_index, a_link, a_allocator, a_list, a_item, unk00, unk80: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141980000_2_f4_mhkdisablemathconstructors.cpp:170

// flushPending, m_pendings, m_allowLowerDimensions, m_projectionPlane, m_origin, m_scaleInv, bind, start, end, uid, insert, transform, makePlane, makeVertex, makeTriangle, nextHorizon, locateBoundaryExhaustive, planeFromTriangle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HullTrianglePool, unk01, unk60, unk110, unk130, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/ContainerArray.h"
#include "../../../../reconstruction/bshavok/hkContainerHeapAllocator.h"
#include "hkgpAbstractMeshDefinitions_1152240.h"

class hkFourTransposedPointsf;

// Lowers the count of the item's pool; an empty pool goes back to the heap.
// NOTE: original does not put the item back on the free list of its pool; the sibling release does the same.
template <class T, int PoolSize>
inline void hkReleaseItem(hkgpAbstractMeshDefinitions::PoolAllocator<T, PoolSize>& a_allocator, T* a_item)
{
    using Allocator = hkgpAbstractMeshDefinitions::PoolAllocator<T, PoolSize>;
    typename Allocator::Pool* pool = reinterpret_cast<typename Allocator::Item*>(a_item)->m_pool;
    if (!--pool->m_used) {
        if (pool->m_prev) {
            pool->m_prev->m_next = pool->m_next;
        } else {
            a_allocator.m_firstPool = pool->m_next;
        }
        if (pool->m_next) {
            pool->m_next->m_prev = pool->m_prev;
        }
        hkContainerHeapAllocator::getAllocator().BlockFree(pool, sizeof(typename Allocator::Pool));
    }
}

// Takes an element out of its list and gives it back.
template <class T>
// hot path: the hull releases from both of its lists inside the walk that removes faces, so the release is expanded there
__forceinline void hkReleaseElement(hkgpAbstractMeshDefinitions::List<T>& a_list, T* a_item)
{
    T* next = a_item->m_next;
    T* previous = a_item->m_prev;
    if (next) {
        next->m_prev = previous;
    }
    if (previous) {
        previous->m_next = next;
    } else {
        a_list.m_used = next;
    }
    --a_list.m_numUsed;
    hkReleaseItem(a_list.m_allocator, a_item);
}

// Partial view: the working data of a convex hull, a mesh of triangles over corners with whole-number coordinates.
// bshavok/hkgpConvexHull_10f35d0.h and _10f36d0.h declare other members of it; _10f3e00.h also declares the corner list and m_transposed.
struct hkgpConvexHullImpl
{
    // A corner of the hull. bshavok/hkgpConvexHull_10f36d0.h and _10f37c0.h declare parts of it as hkgpConvexHull::Vertex.
    struct Vertex : public hkgpAbstractMeshDefinitions::List<Vertex>::Item
    {
        // Start a corner without an assigned source index.
        Vertex() : m_scratch(0.0f), m_index(-1) {}

        // Whether two corners stand in the order of their coordinates, or at the same place.
        static bool isOrdered(const Vertex* a_first, const Vertex* a_second)
        {
            for (int i = 0; i < 3; ++i) {
                if (a_first->m_x[i] < a_second->m_x[i]) {
                    return true;
                }
                if (a_first->m_x[i] > a_second->m_x[i]) {
                    return false;
                }
            }
            return true;
        }

        hkVector4f   m_source;   // 10
        std::int32_t m_x[3];     // 20
        float        m_scratch;  // 2C
        std::int32_t m_refs;     // 30
        std::int32_t m_index;    // 34
    };

    // A triangle occupies the payload of an aligned pool item.
    struct Triangle : public hkgpAbstractMeshDefinitions::List<Triangle>::Item
    {
        // A newly allocated face has no index.
        Triangle() : m_index(-1) {}

        // The plane of the face in whole numbers.
        struct HullPlane
        {
            // The plane has not been indexed yet.
            HullPlane() : m_planeIndex(-1) {}

            // Zero or more when the corner lies on the plane or on its outer side.
            std::int64_t distance(const Vertex& a_vertex) const
            {
                return static_cast<std::int64_t>(m_c[0]) * a_vertex.m_x[0] + static_cast<std::int64_t>(m_c[1]) * a_vertex.m_x[1] +
                       static_cast<std::int64_t>(m_c[2]) * a_vertex.m_x[2] + m_d;
            }

            std::int32_t m_c[3];   // 00
            std::int64_t m_d;      // 10
            std::int32_t m_planeIndex;  // 18
        };

        Vertex*        m_vertices[3];  // 10
        std::uintptr_t m_links[3];     // 28, for each edge the triangle on its other side, with that triangle's edge number in the low bits
        HullPlane      m_plane;        // 40
        std::int32_t   m_pid;          // 60, the pass that last visited the face
        std::int32_t   m_index;        // 64
    };

    // One of the three edges of a triangle.
    struct Edge
    {
        // Leave an edge unset until its first assignment.
        Edge() {}
        // Select a side of a triangle.
        Edge(Triangle* a_triangle, int a_index) : m_triangle(a_triangle), m_index(a_index) {}

        // Unpacks a link: the address of a triangle with an edge number in its low bits.
        explicit Edge(std::uintptr_t a_link)
        {
            m_index = static_cast<std::int32_t>(a_link & 3);
            m_triangle = reinterpret_cast<Triangle*>(a_link & ~std::uintptr_t(3));
        }

        // The numbers of the edges that follow and go before: two bits each.
        static int nextIndex(unsigned int a_index) { return (9 >> (a_index << 1)) & 3; }
        // Return the side before this one.
        static int prevIndex(unsigned int a_index) { return (18 >> (a_index << 1)) & 3; }

        // Advance one side around this triangle.
        Edge next() const { return Edge(m_triangle, nextIndex(m_index)); }
        // Step back one side around this triangle.
        Edge prev() const { return Edge(m_triangle, prevIndex(m_index)); }

        // The same edge, seen from the triangle on the other side.
        Edge twin() const { return Edge(m_triangle->m_links[m_index]); }

        // Return the face that owns the edge.
        Triangle* triangle() const { return m_triangle; }
        // Return the side number within the face.
        int       index() const { return m_index; }
        // Check that the edge refers to a face.
        bool      isValid() const { return m_triangle != nullptr; }
        // Test whether this edge has no adjoining face.
        bool      isNaked() const { return (m_triangle->m_links[m_index] & ~std::uintptr_t(3)) == 0; }
        // Pick one side of a shared edge by vertex order and keep all boundary edges.
        bool      isMaster() const { return Vertex::isOrdered(m_triangle->m_vertices[m_index], m_triangle->m_vertices[nextIndex(m_index)]) || isNaked(); }

        // An edge is a triangle address with its side number in the low bits.
        std::uintptr_t uid() const { return reinterpret_cast<std::uintptr_t>(m_triangle) + m_index; }
        // Compare both the face and its side number.
        bool operator!=(const Edge& a_other) const { return uid() != a_other.uid(); }
        // Return the first vertex along this edge.
        Vertex* start() const { return m_triangle->m_vertices[m_index]; }
        // Return the second vertex along this edge.
        Vertex* end() const { return m_triangle->m_vertices[nextIndex(m_index)]; }

        // Join two faces across their shared edge.
        void bind(const Edge& a_other) const
        {
            m_triangle->m_links[m_index] = a_other.uid();
            if (a_other.isValid()) {
                a_other.m_triangle->m_links[a_other.m_index] = uid();
            }
        }

        // Opens the edge on both sides.
        void unlink() const
        {
            if (!isNaked()) {
                const Edge other = twin();
                other.m_triangle->m_links[other.m_index] = 0;
            }
            m_triangle->m_links[m_index] = 0;
        }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };

    // The mesh of the hull; only its two lists are declared.
    struct Mesh
    {
        std::uint8_t                                unk00[0x10];  // 00, the reference counted base object
        hkgpAbstractMeshDefinitions::List<Vertex>   m_vertices;   // 10
        hkgpAbstractMeshDefinitions::List<Triangle> m_triangles;  // 28
    };

    // Removes the faces that see a new corner, walking from an edge; the last edge at which a face stays is reported.
    void clearHorizon(const Vertex& a_vertex, const Edge& a_root, Edge& a_horizon);

    // Seed a convex hull from the pending corners, then add all remaining corners.
    bool flushPending();  // compared: 0x10fd5b0
    inline bool insert(const Vertex& a_vertex);

    bool                             m_allowLowerDimensions;  // 000
    std::uint8_t                     unk01[0x0F];   // 001
    Mesh                             m_mesh;        // 010
    ContainerArray<Vertex>           m_pendings;    // 050
    std::uint8_t                     unk60[0x10];   // 060
    hkArray<hkFourTransposedPointsf> m_transposed;  // 070, the corners in groups of four, built by bshavok/hkgpConvexHull_10f3e00.cpp
    std::uint8_t                     unk80[0x70];   // 080
    hkVector4f                       m_projectionPlane;  // 0F0
    hkVector4f                       m_origin;      // 100
    std::uint8_t                     unk110[0x10];  // 110
    hkVector4f                       m_scaleInv;    // 120
    std::uint8_t                     unk130[0x8C];  // 130
    std::int32_t                     m_pid;         // 1BC, the number of the current pass
};
static_assert(offsetof(hkgpConvexHullImpl::Triangle, m_pid) == 0x60, "Triangle::m_pid offset");
static_assert(sizeof(hkgpConvexHullImpl::Triangle) == 0x68, "triangle payload size");
using HullTrianglePool = hkgpAbstractMeshDefinitions::PoolAllocator<hkgpConvexHullImpl::Triangle, 32>;
static_assert(offsetof(HullTrianglePool::Item, m_pool) == 0x70, "pool owner offset");
static_assert(sizeof(HullTrianglePool::Item) == 0x80, "triangle slot size");
static_assert(sizeof(hkgpConvexHullImpl::Vertex) == 0x40, "Vertex size");
static_assert(sizeof(hkgpAbstractMeshDefinitions::PoolAllocator<hkgpConvexHullImpl::Vertex, 32>::Pool) == 0xA20, "Vertex pool size");
static_assert(sizeof(hkgpAbstractMeshDefinitions::PoolAllocator<hkgpConvexHullImpl::Triangle, 32>::Pool) == 0x1020, "Triangle pool size");
static_assert(offsetof(hkgpConvexHullImpl, m_pid) == 0x1BC, "m_pid offset");
static_assert(offsetof(hkgpConvexHullImpl, m_pendings) == 0x50, "pending array offset");
static_assert(offsetof(hkgpConvexHullImpl, m_projectionPlane) == 0xF0, "projection plane offset");
static_assert(offsetof(hkgpConvexHullImpl, m_origin) == 0x100, "origin offset");
static_assert(offsetof(hkgpConvexHullImpl, m_scaleInv) == 0x120, "inverse scale offset");
