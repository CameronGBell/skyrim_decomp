// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included bscore/BSScrapArray.h; the Fallout 4 sibling cited below; other repository units).
// Code origin: reconstructed from the pinned image listing with helper bodies adapted from the Fallout 4 sibling and repository units listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSNavmeshTriangle_11e4c50::HasExtraInfo and SetExtraInfo have the bodies of the helpers of the same names in skyrim_shared/pathfinding/BSNavmesh_11e75a0.h; AutoMemContext has the body of the class of the same name in skyrim_shared/pathfinding/BSNavmesh_11df2c0.h; GetEdgeExtraInfo, AddEmptyEdgeExtraInfo and the portal's SetInvalid follow the Fallout 4 sibling below, with the append written through BSTArray::Add
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4_mbstarray.cpp:142 (BSNavmesh::SetEmptyEdgeExtraInfo and its helpers; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (found by the origin check; not opened for this file; CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared and labelled in the included bscore/BSScrapArray.h
// BSNavmesh_11e4c50, BSNavmeshVertex_11e4c50, BSNavmeshTriangle_11e4c50, BSNavmeshTriangleEdgePortal_11e4c50, BSNavmeshEdgeExtraInfo_11e4c50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the classes are the ones named before the suffix, reduced to what this unit uses
// vertices, triangles, extraEdgeInfo, type, portal, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext::previous, g_memoryContext_tls_0x768, HasExtraInfo, SetExtraInfo, kEdgeCount, kLastEdge, kNoTriangle, kInvalidType, flags, refCount, x, y, z: GUESS(low)
// a_context, a_triangle, a_edge, a_info: GUESS(low)
// AddEmptyEdgeExtraInfo, GetEdgeExtraInfo, SetEmptyEdgeExtraInfo, SetInvalid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

// The calling thread's current memory context.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects a memory context for the current scope.
class AutoMemContext
{
public:
    // Saves the thread's memory context and sets the given one.
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    // Restores the saved memory context.
    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;  // 0
};
static_assert(sizeof(AutoMemContext) == 0x4, "AutoMemContext size");

// A corner of the triangles.
struct BSNavmeshVertex_11e4c50
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(BSNavmeshVertex_11e4c50) == 0xC, "BSNavmeshVertex_11e4c50 size");

// A triangle: its corners, its neighbours, and flags; the lowest three flags mark the edges with extra information.
// The neighbour of a marked edge is the index of its extra information instead of a triangle.
struct BSNavmeshTriangle_11e4c50
{
    static constexpr std::uint32_t kEdgeCount = 3;
    static constexpr std::uint32_t kLastEdge = kEdgeCount - 1;

    // Tells whether the edge has extra information.
    bool HasExtraInfo(std::int32_t a_edge) const { return (flags & (1 << a_edge)) != 0; }

    // Links the edge to an entry of the extra information.
    void SetExtraInfo(std::int32_t a_edge, std::uint16_t a_info)
    {
        flags |= 1 << a_edge;
        triangles[a_edge] = a_info;
    }

    std::uint16_t vertices[kEdgeCount];   // 0
    std::uint16_t triangles[kEdgeCount];  // 6
    std::uint32_t flags;                  // C
};
static_assert(sizeof(BSNavmeshTriangle_11e4c50) == 0x10, "BSNavmeshTriangle_11e4c50 size");

// The triangle of another navmesh that an edge leads to.
struct BSNavmeshTriangleEdgePortal_11e4c50
{
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Leads nowhere; the edge index keeps its value.
    void SetInvalid()
    {
        otherMeshID = 0;
        triangle = kNoTriangle;
    }

    std::uint32_t otherMeshID;  // 0
    std::uint16_t triangle;     // 4
    std::int8_t   edgeIndex;    // 6
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal_11e4c50) == 0x8, "BSNavmeshTriangleEdgePortal_11e4c50 size");

// The extra information of an edge.
struct BSNavmeshEdgeExtraInfo_11e4c50
{
    static constexpr std::int32_t kInvalidType = -1;

    // Starts out without a type and with a portal that leads nowhere.
    BSNavmeshEdgeExtraInfo_11e4c50() : type(kInvalidType) { portal.SetInvalid(); }

    std::int32_t                        type;    // 0
    BSNavmeshTriangleEdgePortal_11e4c50 portal;  // 4
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo_11e4c50) == 0xC, "BSNavmeshEdgeExtraInfo_11e4c50 size");

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e4c50
{
public:
    virtual ~BSNavmesh_11e4c50();  // 00

    // Clears the portal of an edge, giving the edge extra information first when it has none.
    BSNavmeshEdgeExtraInfo_11e4c50* SetEmptyEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge);  // compared: 0x11e4c50

    std::uint32_t                            refCount;       // 08
    BSTArray<BSNavmeshVertex_11e4c50>        vertices;       // 10
    BSTArray<BSNavmeshTriangle_11e4c50>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo_11e4c50> extraEdgeInfo;  // 40

private:
    // The extra information of an edge, or null when it has none.
    BSNavmeshEdgeExtraInfo_11e4c50* GetEdgeExtraInfo(std::uint16_t a_triangle, std::int32_t a_edge);

    // Appends an entry without content and returns its index.
    std::uint32_t AddEmptyEdgeExtraInfo();
};
static_assert(offsetof(BSNavmesh_11e4c50, vertices) == 0x10, "vertices offset");
static_assert(offsetof(BSNavmesh_11e4c50, triangles) == 0x28, "triangles offset");
static_assert(offsetof(BSNavmesh_11e4c50, extraEdgeInfo) == 0x40, "extraEdgeInfo offset");
