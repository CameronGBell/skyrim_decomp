// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; sibling sources through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_1_f5_mbstarrayheap-bstarray.cpp:144 (BSNavmeshGrid::GetGridRowAndColumn)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_1_f5_mbstarrayheap-bstarray.cpp:166 (BSNavmeshGrid::GetTriangleArray)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f5_mbstarray.cpp:78 (ClampGridCoordinate)
// BSNavmesh, BSNavmeshGrid, BSNavmeshTriangle, BSNavmeshVertex: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmesh is a partial view
// BSNavmesh::vertices, BSNavmesh::triangles, extraEdgeInfo, doorPortals, closedDoors, coverArray, BSNavmesh::meshGrid: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshEdgeExtraInfo, BSNavmeshTriangleDoorPortal, BSNavmeshClosedDoorInfo, BSNavmeshCoverEdge: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags, traversalFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::QNavmeshID, BSNavmeshVertex::location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh::AddTrianglesToGrid, BSNavmeshGrid::GetGridRowAndColumn, BSNavmeshGrid::GetTriangleArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClampGridCoordinate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kCornerCount, the parameters and the local variables: GUESS(low)
// NiPoint3, BSIntrusiveRefCounted, AutoMemContext, BSTArray, BSTArrayHeapAllocator: from the included headers, labelled there
// Adapted bodies: BSNavmeshGrid::GetGridRowAndColumn, BSNavmeshGrid::GetTriangleArray and ClampGridCoordinate from the bodies of momusdigital/f4_decomp@ac7151ed cited above (CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"
#include "generated/crashlogger_pdb/types/NiPoint3.h"

struct BSNavmeshClosedDoorInfo;
struct BSNavmeshCoverEdge;
struct BSNavmeshEdgeExtraInfo;
struct BSNavmeshTriangleDoorPortal;

// A corner of the navigation mesh.
struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kCornerCount = 3;

    std::uint16_t vertices[kCornerCount];   // 00
    std::uint16_t triangles[kCornerCount];  // 06
    std::uint16_t triangleFlags;            // 0C
    std::uint16_t traversalFlags;           // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Sorts the triangles of a mesh into the squares of a grid.
struct BSNavmeshGrid
{
    // Gives the row and column of the square nearest to a place.
    void GetGridRowAndColumn(const NiPoint3& a_location, std::uint32_t& a_row, std::uint32_t& a_column) const;

    // The triangles of one square.
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* GetTriangleArray(std::uint32_t a_column, std::uint32_t a_row) const
    {
        return &gridData[a_row * gridSize + a_column];
    }

    std::uint32_t                                   gridSize;          // 00, squares along each side
    float                                           columnSectionLen;  // 04
    float                                           rowSectionLen;     // 08
    NiPoint3                                        gridBoundsMin;     // 0C
    NiPoint3                                        gridBoundsMax;     // 18
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid, gridData) == 0x28, "BSNavmeshGrid::gridData offset");
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// Keeps a column or row inside a grid.
inline int ClampGridCoordinate(int a_coordinate, int a_last)
{
    if (a_coordinate > a_last) {
        return a_last;
    }
    return a_coordinate < 0 ? 0 : a_coordinate;
}

// Divides the distance from the lowest corner of the grid by the size of a square, along each side.
inline void BSNavmeshGrid::GetGridRowAndColumn(const NiPoint3& a_location, std::uint32_t& a_row, std::uint32_t& a_column) const
{
    const float offsetX = a_location.x - gridBoundsMin.x;
    const float offsetY = a_location.y - gridBoundsMin.y;
    const float column = offsetX / columnSectionLen;
    const float row = offsetY / rowSectionLen;
    const int   columnIndex = static_cast<int>(floorf(column));
    const int   last = static_cast<int>(gridSize) - 1;
    a_column = ClampGridCoordinate(columnIndex, last);
    a_row = ClampGridCoordinate(static_cast<int>(floorf(row)), last);
}

// A navigation mesh, up to its grid.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Lists the triangles from a_first to a_last, both included, in every grid square that their bounds touch.
    bool AddTrianglesToGrid(std::uint16_t a_first, std::uint16_t a_last);  // compared: 0x11e1af0

    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>             vertices;       // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator>           triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo, BSTArrayHeapAllocator>      extraEdgeInfo;  // 40
    BSTArray<BSNavmeshTriangleDoorPortal, BSTArrayHeapAllocator> doorPortals;    // 58
    BSTArray<BSNavmeshClosedDoorInfo, BSTArrayHeapAllocator>     closedDoors;    // 70
    BSTArray<BSNavmeshCoverEdge, BSTArrayHeapAllocator>          coverArray;     // 88
    BSNavmeshGrid                                                meshGrid;       // A0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
