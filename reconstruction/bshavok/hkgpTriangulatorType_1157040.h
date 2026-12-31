// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1419728f0.cpp:24 (the edge), :195 (the triangulator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141973130.cpp:12 (the member order, the grid of triangles, the side of a point)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_7_f4.cpp:55 resembles Edge::Edge (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14196bba0.cpp:21 resembles Edge::null, and :28 Edge::nextInPlace, and :55 Edge::turnCcwInPlace (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; comments there credit parts of that file to the Havok SDK, the blocks adapted here carry no such comment)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141810000_d_o2.cpp:176 resembles Edge::nextIndex, and :177 Edge::prevIndex (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_9_o2.cpp:78 resembles Edge::next, and :83 Edge::link (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_5_f5.cpp:28 resembles Edge::prev (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141959ee0.cpp:114 resembles Edge::start, and :119 Edge::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_o2.cpp:131 resembles Edge::uid (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141950000_1_f4.cpp:33 resembles Edge::isNaked (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:5747 resembles Edge::isNaked (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:5679 resembles Edge::isNaked (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14182adb0.cpp:95 resembles Edge::isMaster (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4966 resembles Edge::isMaster (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:12847 resembles Edge::isMaster (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull.cpp:4957 resembles Edge::master (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/mesh/hkgpmesh.cpp:12838 resembles Edge::master (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2.cpp:5615 resembles EdgeStack::EdgeStack (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// isOrdered, isNaked, isMaster: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names as in bshavok/hkgpMeshBase.h
// Adapted bodies: hkgpTriangulatorType::Edge::Edge from a link, null, nextIndex, prevIndex, next, prev, link, linkInPlace, nextInPlace, turnCcwInPlace, start, end, orientation, and isNaked and isMaster by way of bshavok/hkgpMeshBase.h, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// hkgpTriangulatorType, Vertex, Triangle, Edge, Location, eType, IN_TRIANGLE, ON_EDGE, ON_VERTEX, NOT_FOUND, CYCLE, List, Mesh, locateVertex, locateExistingVertex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// null, next, prev, link, linkInPlace, nextInPlace, turnCcwInPlace, start, end, orientation, m_next, m_prev, m_x, m_y, m_vertices, m_links, m_triangle, m_index, m_type, m_edge, m_triangles, m_mesh, m_roots, Item, edge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// uid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// compare, a_a, a_b: GUESS(low)
// EdgeStack, m_stack, kInplace, storage, back, markRegions, master, m_constraints, m_region, unk40, unk42, unk460, a_first, a_second: GUESS(low); offsets and sizes are from the listing
// ContainerArray, kNotOwned, FreeStorage: from bshavok/ContainerArray.h, labelled there
// nextIndex, prevIndex, kIndexMask, kNumRoots, unk00, a_triangle, a_index, a_link, a_type, a_edge, a_x, a_y, a_rootArg, a_vertex, g_file1a993f0, g_text1a99498: GUESS(low)
// m_firstPool, m_used, m_numUsed, m_uid: from bshavok/hkgpAbstractMeshDefinitions_1152240.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/hkgeometryprocessing.cpp:440 resembles Edge::Edge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/hkgeometryprocessing.cpp:393 resembles Edge::Edge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/hkgeometryprocessing.cpp:449 resembles Edge::link (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/hkgeometryprocessing.cpp:402 resembles Edge::link (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141972ce0.cpp:39 resembles Edge::orientation (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_c_o2.cpp:97 resembles Vertex::compare (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"

// Triangulates points in the plane. A template in the library; its arguments, the bases and most members are left out here;
// bshavok/hkgpAbstractMesh_1151200.h declares it with its arguments, for the base class of the mesh.
// The merged bshavok/TriangleMesh_1156f20.h declares locateExistingVertex as TriangleMesh::Locate, with own views of the edge and the corner.
class hkgpTriangulatorType
{
public:
    // A corner with whole-number coordinates of fifteen bits.
    struct Vertex
    {
        Vertex*      m_next;  // 00
        Vertex*      m_prev;  // 08
        std::int32_t m_x;     // 10
        std::int32_t m_y;     // 14

        // Below, above or at the other number: -1, 1 or 0.
        static int compare(const std::int32_t& a_a, const std::int32_t& a_b)
        {
            if (a_a < a_b) {
                return -1;
            }
            if (a_a > a_b) {
                return 1;
            }
            return 0;
        }

        // Whether two corners stand in the order of their coordinates, x before y, or at the same place.
        static bool isOrdered(const Vertex* a_first, const Vertex* a_second)
        {
            int order = compare(a_first->m_x, a_second->m_x);
            if (order == 0) {
                order = compare(a_first->m_y, a_second->m_y);
            }
            return order <= 0;
        }
    };

    // Partial view: a triangle that knows its neighbours.
    struct Triangle
    {
        Triangle*      m_next;         // 00
        Triangle*      m_prev;         // 08
        Vertex*        m_vertices[3];  // 10
        std::uintptr_t m_links[3];     // 28, for each edge the triangle on its other side, with that triangle's edge number in the low bits
        std::uint8_t   unk40[2];       // 40
        std::uint16_t  m_constraints : 3;  // 42, one bit for each edge that bounds a region
        std::uint16_t  unk42 : 2;
        std::uint16_t  m_region : 11;
    };

    // One of the three edges of a triangle.
    struct Edge
    {
        static constexpr std::uintptr_t kIndexMask = 3;

        Edge() {}
        Edge(Triangle* a_triangle, int a_index) : m_triangle(a_triangle), m_index(a_index) {}

        // Unpacks a link: the address of a triangle with an edge number in its low bits.
        explicit Edge(std::uintptr_t a_link)
        {
            m_index = static_cast<int>(a_link & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(a_link & ~kIndexMask);
        }

        // The edge that stands for "no edge".
        static const Edge& null()
        {
            static Edge edge(nullptr, 0);
            return edge;
        }

        // The numbers of the edges that follow and go before: two bits each.
        static int nextIndex(int a_index) { return (9 >> (a_index << 1)) & 3; }
        static int prevIndex(int a_index) { return (18 >> (a_index << 1)) & 3; }

        // One number for the edge: the address of its triangle plus its number in the triangle.
        std::uintptr_t uid() const { return reinterpret_cast<std::uintptr_t>(m_triangle) + static_cast<std::uint32_t>(m_index); }

        // Whether there is no triangle on the other side.
        bool isNaked() const { return (m_triangle->m_links[m_index] & ~kIndexMask) == 0; }

        // Whether this edge, and not the one on the other side, stands for the pair.
        bool isMaster() const { return Vertex::isOrdered(start(), end()) || isNaked(); }

        // Of this edge and the one on the other side, the one that stands for the pair.
        Edge master() const
        {
            if (isMaster()) {
                return Edge(m_triangle, m_index);
            }
            return link();
        }

        Edge next() const { return Edge(m_triangle, nextIndex(m_index)); }
        Edge prev() const { return Edge(m_triangle, prevIndex(m_index)); }

        // The same edge, seen from the triangle on the other side.
        Edge link() const { return Edge(m_triangle->m_links[m_index]); }

        // The same two steps on this edge itself: to the triangle on the other side, and to the edge that follows.
        void linkInPlace()
        {
            const std::uintptr_t uid = m_triangle->m_links[m_index];
            m_index = static_cast<int>(uid & kIndexMask);
            m_triangle = reinterpret_cast<Triangle*>(uid & ~kIndexMask);
        }
        void nextInPlace() { m_index = nextIndex(m_index); }

        // Turns around the corner the edge starts at, to the next edge that starts there.
        void turnCcwInPlace()
        {
            linkInPlace();
            nextInPlace();
        }

        const Vertex* start() const { return m_triangle->m_vertices[m_index]; }
        const Vertex* end() const { return m_triangle->m_vertices[nextIndex(m_index)]; }

        // On which side of the edge a point lies: more than zero on the side of its triangle, zero on the line through the edge.
        int orientation(int a_x, int a_y) const
        {
            const Vertex* b = end();
            const Vertex* a = start();
            return (b->m_x - a->m_x) * (a_y - a->m_y) - (b->m_y - a->m_y) * (a_x - a->m_x);
        }

        Triangle*    m_triangle;  // 00
        std::int32_t m_index;     // 08
    };

    // An array of edges with room for the first ones in itself.
    struct EdgeStack : ContainerArray<Edge>
    {
        static constexpr std::int32_t kInplace = 64;

        EdgeStack()
        {
            _data = storage;
            _size = 0;
            _capacityAndFlags = kNotOwned | kInplace;
        }

        // Frees the storage if the edges outgrew the array itself.
        ~EdgeStack()
        {
            _size = 0;
            if (_capacityAndFlags >= 0) {
                FreeStorage();
            }
        }

        // The edge that was added last.
        const Edge& back() const { return (_data + _size)[-1]; }

        Edge storage[kInplace];  // 10
    };

    // Numbers the parts of the triangulation that constrained edges separate and returns how many there are.
    int markRegions();  // compared: 0x1157b20

    // Where a point lies in the triangulation.
    struct Location
    {
        enum eType : std::int32_t
        {
            IN_TRIANGLE,
            ON_EDGE,
            ON_VERTEX,
            NOT_FOUND,
            CYCLE
        };

        Location(eType a_type, const Edge& a_edge) : m_type(a_type), m_edge(a_edge) {}

        eType m_type;  // 00
        Edge  m_edge;  // 08, the edge the point lies on, an edge that starts at the corner, or any edge of the triangle; null when nothing was found
    };

    // The elements of one type that the mesh owns.
    template <class Item>
    struct List
    {
        void*         m_firstPool;  // 00
        Item*         m_used;       // 08
        std::int32_t  m_numUsed;    // 10
        std::uint32_t m_uid;        // 14
    };

    // The mesh of the triangles; only its two lists are declared.
    struct Mesh
    {
        std::uint8_t   unk00[0x10];  // 00, the reference counted base object
        List<Vertex>   m_vertices;   // 10
        List<Triangle> m_triangles;  // 28
    };

    static constexpr int kNumRoots = 256;

    // Finds the place of a point, starting at a triangle that was noted for its part of the plane.
    Location locateVertex(int a_x, int a_y) const;  // compared: 0x1157480

    // Finds an edge that starts at a corner of the triangulation, starting the search at another edge.
    Edge locateExistingVertex(const Edge& a_rootArg, const Vertex* a_vertex) const;  // compared: 0x1157040

private:
    // Finds the place of a point, starting at an edge.
    Location locateVertex(const Edge& a_rootArg, int a_x, int a_y) const;

    std::uint8_t unk00[0x10];         // 000, the reference counted base object
    Mesh         m_mesh;              // 010
    EdgeStack    m_stack;             // 050
    std::uint8_t unk460[0x10];        // 460
    Triangle*    m_roots[kNumRoots];  // 470, a triangle for each field of a grid of 16 by 16
};
static_assert(offsetof(hkgpTriangulatorType::Triangle, m_links) == 0x28, "Triangle::m_links offset");
static_assert(sizeof(hkgpTriangulatorType::Mesh) == 0x40, "Mesh size");
static_assert(sizeof(hkgpTriangulatorType::Location) == 0x18, "Location size");

extern const char g_file1a993f0[];
extern const char g_text1a99498[];
