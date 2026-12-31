// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and sibling names through the included bscore/BSScrapArray.h; other repository units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. SetExtraInfo and ClearExtraInfo follow the helpers of the same names in skyrim_shared/pathfinding/BSNavmesh_11df120.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSScrapArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: declared and labelled in the included bscore/BSScrapArray.h
// BSNavmesh_11e75a0, BSNavmeshVertex_11e75a0, BSNavmeshTriangle_11e75a0, BSNavmeshTriangleEdgePortal_11e75a0, BSNavmeshEdgeExtraInfo_11e75a0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are the ones named before the suffix, reduced to what this unit uses
// vertices, triangles, extraEdgeInfo, type, portal, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshTriangleRef_11e75a0, NavmeshEdgeRef_11e75a0, EdgeExtraInfoUse_11e75a0, mesh, edge, triangleRef, edgeRef, infoIndex, CopyArray_11e75a0, CompactExtraEdgeInfo: GUESS(low)
// HasExtraInfo, SetExtraInfo, ClearExtraInfo, kEdgeCount, kAllEdgesExtraInfo, kNoExtraInfo, flags, refCount, x, y, z: GUESS(low)
// a_other, a_source, a_target, a_mesh, a_triangle, a_edge, a_edgeRef, a_infoIndex, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

class BSNavmesh_11e75a0;

// A corner of the triangles.
struct BSNavmeshVertex_11e75a0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(BSNavmeshVertex_11e75a0) == 0xC, "BSNavmeshVertex_11e75a0 size");

// A triangle: its corners, its neighbours, and flags; the lowest three flags mark the edges with extra information.
// The neighbour of a marked edge is the index of its extra information instead of a triangle.
struct BSNavmeshTriangle_11e75a0
{
    static constexpr std::int32_t  kEdgeCount = 3;
    static constexpr std::uint32_t kAllEdgesExtraInfo = 0x7;
    static constexpr std::uint16_t kNoExtraInfo = 0xFFFF;

    // Tells whether the edge has extra information.
    bool HasExtraInfo(std::int32_t a_edge) const { return (flags & (1 << a_edge)) != 0; }

    // Links the edge to an entry of the extra information.
    void SetExtraInfo(std::int32_t a_edge, std::uint16_t a_info)
    {
        flags |= 1 << a_edge;
        triangles[a_edge] = a_info;
    }

    // Leaves the edge without a link.
    void ClearExtraInfo(std::int32_t a_edge)
    {
        flags &= ~(1 << a_edge);
        triangles[a_edge] = kNoExtraInfo;
    }

    std::uint16_t vertices[kEdgeCount];   // 0
    std::uint16_t triangles[kEdgeCount];  // 6
    std::uint32_t flags;                  // C
};
static_assert(sizeof(BSNavmeshTriangle_11e75a0) == 0x10, "BSNavmeshTriangle_11e75a0 size");

// The triangle of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal_11e75a0
{
    // Takes over the navmesh and the triangle; the edge index is not copied.
    BSNavmeshTriangleEdgePortal_11e75a0(const BSNavmeshTriangleEdgePortal_11e75a0& a_other) :
        otherMeshID(a_other.otherMeshID), triangle(a_other.triangle)
    {}

    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;     // 4
    std::int8_t   edgeIndex;    // 6
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal_11e75a0) == 0x8, "BSNavmeshTriangleEdgePortal_11e75a0 size");

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo_11e75a0
{
    std::int32_t                        type;    // 0
    BSNavmeshTriangleEdgePortal_11e75a0 portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11e75a0) == 0xC, "BSNavmeshEdgeExtraInfo_11e75a0 size");

// A triangle of a navmesh.
struct NavmeshTriangleRef_11e75a0
{
    NavmeshTriangleRef_11e75a0(BSNavmesh_11e75a0* a_mesh, std::uint16_t a_triangle) : mesh(a_mesh), triangle(a_triangle) {}
    NavmeshTriangleRef_11e75a0(const NavmeshTriangleRef_11e75a0& a_other) : mesh(a_other.mesh), triangle(a_other.triangle) {}

    BSNavmesh_11e75a0* mesh;      // 00
    std::uint16_t      triangle;  // 08
};
static_assert(sizeof(NavmeshTriangleRef_11e75a0) == 0x10, "NavmeshTriangleRef_11e75a0 size");

// An edge of a triangle of a navmesh.
struct NavmeshEdgeRef_11e75a0
{
    NavmeshEdgeRef_11e75a0(BSNavmesh_11e75a0* a_mesh, std::uint16_t a_triangle, std::int32_t a_edge) :
        triangleRef(a_mesh, a_triangle), edge(a_edge)
    {}
    NavmeshEdgeRef_11e75a0(const NavmeshEdgeRef_11e75a0& a_other) : triangleRef(a_other.triangleRef), edge(a_other.edge) {}

    NavmeshTriangleRef_11e75a0 triangleRef;  // 00
    std::int32_t               edge;         // 10
};
static_assert(sizeof(NavmeshEdgeRef_11e75a0) == 0x18, "NavmeshEdgeRef_11e75a0 size");

// An edge that has extra information, and the index of that information.
struct EdgeExtraInfoUse_11e75a0
{
    EdgeExtraInfoUse_11e75a0(const NavmeshEdgeRef_11e75a0& a_edgeRef, std::uint16_t a_infoIndex) : edgeRef(a_edgeRef), infoIndex(a_infoIndex) {}

    NavmeshEdgeRef_11e75a0 edgeRef;    // 00
    std::uint16_t          infoIndex;  // 18
};
static_assert(sizeof(EdgeExtraInfoUse_11e75a0) == 0x20, "EdgeExtraInfoUse_11e75a0 size");

// Replaces the contents of an array with copies of the elements of a scratch array; false when there is no memory.
bool CopyArray_11e75a0(const BSScrapArray<BSNavmeshEdgeExtraInfo_11e75a0>& a_source, BSTArray<BSNavmeshEdgeExtraInfo_11e75a0>& a_target);  // callee at 0x11e7a20

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e75a0
{
public:
    virtual ~BSNavmesh_11e75a0();  // 00

    // Rebuilds the extra edge information so that it holds only the entries the triangles use.
    void CompactExtraEdgeInfo();  // compared: 0x11e75a0

    std::uint32_t                            refCount;       // 08
    BSTArray<BSNavmeshVertex_11e75a0>        vertices;       // 10
    BSTArray<BSNavmeshTriangle_11e75a0>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo_11e75a0> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh_11e75a0, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh_11e75a0, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh_11e75a0, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");
