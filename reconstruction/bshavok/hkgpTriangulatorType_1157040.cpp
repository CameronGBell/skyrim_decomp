// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh-reconstruction.json
// Update 1: Havok code, its error report names the source file GeometryProcessing/Triangulator/hkgpTriangulator.inl; 19.00.23918 tried, the set-up of the guarded local static is laid out behind the function instead of in place
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1419728f0.cpp:285, :354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141973130.cpp:89
// 0x1157040 hkgpTriangulatorType::locateExistingVertex
// 0x1157480 hkgpTriangulatorType::locateVertex
// CI hash: 0x1157040 ?locateExistingVertex@hkgpTriangulatorType@@QEBA?AUEdge@1@AEBU21@PEBUVertex@1@@Z
// CI hash: 0x1157480 ?locateVertex@hkgpTriangulatorType@@QEBA?AULocation@1@HH@Z
// Adapted bodies: hkgpTriangulatorType::locateVertex (both) and locateExistingVertex, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// root, base, last, n, es, dir, moi, mov, med, start, column: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkErrStream, g_hkError, Message: from bshavok/FreeFunction_aa7040.h, labelled there
// kMessageError, kCycleId, kCycleLine, kBufferSize, kOnRoot, kOnNext, kOnPrevious, kColumnShift, kRowShift, kRowMask, buffer, stream, row, zeros: GUESS(low)
#include "hkgpTriangulatorType_1157040.h"

#include "bshavok/FreeFunction_aa7040.h"

namespace
{
    constexpr std::int32_t kMessageError = 3;
    constexpr std::int32_t kCycleId = 0xB8C66B5F;
    constexpr std::int32_t kCycleLine = 814;
    constexpr std::int32_t kBufferSize = 512;

    // The sides of a triangle whose line goes through the point: the edge the search came in by and the two others.
    constexpr unsigned int kOnRoot = 1;
    constexpr unsigned int kOnNext = 2;
    constexpr unsigned int kOnPrevious = 4;

    // The upper four of the fifteen bits of x and y choose the field of the grid; a row has 16 fields.
    constexpr int          kColumnShift = 11;
    constexpr int          kRowShift = 7;
    constexpr std::int64_t kRowMask = ~std::int64_t(15);
}

// Walks from triangle to triangle, each time through a side that has the point on its outer side; of two such sides the one with the lower
// orientation is taken. A walk is given up after as many steps as there are triangles, and the next one starts at another triangle.
// NOTE: original leaves the outer loop before it has walked from the last triangle of the mesh; both cited sibling bodies
// still make that walk.
// hot path: the sibling forces this search inline too
__forceinline hkgpTriangulatorType::Location hkgpTriangulatorType::locateVertex(const Edge& a_rootArg, int a_x, int a_y) const
{
    Edge root = a_rootArg;
    for (Triangle* base = m_mesh.m_triangles.m_used; base; root = Edge(base, 0), base = base->m_next) {
        int last;
        while ((last = root.orientation(a_x, a_y)) < 0) {
            root.turnCcwInPlace();
        }
        for (int n = m_mesh.m_triangles.m_numUsed; n > 0; --n) {
            const Edge es[2] = { root.next(), root.prev() };
            const int  dir[2] = { es[0].orientation(a_x, a_y), es[1].orientation(a_x, a_y) };
            const int  moi = dir[0] < dir[1] ? 0 : 1;
            const int  mov = dir[moi];
            const Edge med = es[moi];
            if (mov < 0) {
                last = -mov;
                root = med.link();
            } else {
                const unsigned int zeros = (last == 0 ? kOnRoot : 0) + (dir[0] == 0 ? kOnNext : 0) + (dir[1] == 0 ? kOnPrevious : 0);
                // The mask changes nothing, as the sum is at most seven; both cited sibling bodies have it.
                switch (zeros & (kOnRoot | kOnNext | kOnPrevious)) {
                case 0:
                    return Location(Location::IN_TRIANGLE, root);
                case kOnRoot:
                    return Location(Location::ON_EDGE, root);
                case kOnNext:
                    return Location(Location::ON_EDGE, es[0]);
                case kOnPrevious:
                    return Location(Location::ON_EDGE, es[1]);
                case kOnRoot | kOnNext:
                    return Location(Location::ON_VERTEX, es[0]);
                case kOnNext | kOnPrevious:
                    return Location(Location::ON_VERTEX, es[1]);
                case kOnRoot | kOnPrevious:
                    return Location(Location::ON_VERTEX, root);
                default:
                    return Location(Location::NOT_FOUND, Edge::null());
                }
            }
        }
    }
    {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        stream << g_text1a99498;
        if (g_hkError->Message(kMessageError, kCycleId, buffer, g_file1a993f0, kCycleLine)) {
            __debugbreak();  // the break the reporter asked for
        }
    }
    return Location(Location::CYCLE, Edge::null());
}

// The CrashLogger PDB gives this function and the other locateVertex below a smaller size (0x418 and 0x4DA): its size ends
// before the switch table that belongs to each of them.
// The edge the caller knows is right when it starts at the corner; otherwise the corner is looked for by its coordinates.
hkgpTriangulatorType::Edge hkgpTriangulatorType::locateExistingVertex(const Edge& a_rootArg, const Vertex* a_vertex) const
{
    Edge root = a_rootArg;
    if (root.start() != a_vertex) {
        root = locateVertex(root, a_vertex->m_x, a_vertex->m_y).m_edge;
    }
    return root;
}

// Starts at the triangle that the grid has for the point, or at the first one of the mesh when the field is empty.
hkgpTriangulatorType::Location hkgpTriangulatorType::locateVertex(int a_x, int a_y) const
{
    const std::int64_t column = static_cast<std::int64_t>(a_x) >> kColumnShift;
    const std::int64_t row = (static_cast<std::int64_t>(a_y) >> kRowShift) & kRowMask;
    Triangle*          start = m_roots[column + row];
    if (!start) {
        start = m_mesh.m_triangles.m_used;
    }
    return locateVertex(Edge(start, 0), a_x, a_y);
}
