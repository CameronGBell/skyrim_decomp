// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNavmesh, BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::meshGrid: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshVertex, BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh::QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshVertex::x, BSNavmeshVertex::y, BSNavmeshVertex::z: GUESS(low); the coordinates of a corner
// BSNavmesh::RemoveTrianglesFromGrid, BSNavmesh::unk0C, BSNavmesh::unk40, a_first, a_last: GUESS(low)
// BSNavmeshGrid::GetCell, ClampIndex, a_x, a_y, a_column, a_row, a_index, a_last, offsetX, offsetY, column, row, columnIndex, last, following, moved: GUESS(low)
// NavmeshCellTriangles11e1ee0, RemoveFast, a_triangle: GUESS(low) STANDIN; the triangle list of one grid square
// AutoMemContext, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSIntrusiveRefCounted: from the included headers, labelled there
// Adapted bodies: none in this file
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"

// A corner of the navigation mesh.
struct BSNavmeshVertex
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle of a navigation mesh.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// The triangles that touch one square of the grid, in no particular order.
class NavmeshCellTriangles11e1ee0 : public BSTArray<std::uint16_t, BSTArrayHeapAllocator>
{
public:
    // Removes one element and fills the gap with the last one.
    void RemoveFast(std::uint32_t a_index)
    {
        const std::uint32_t following = QSize() - a_index - 1;
        const std::uint32_t moved = following < 1 ? following : 1;
        MoveItems(QItems(), a_index, QSize() - moved, moved, sizeof(std::uint16_t));
        --iSize;
    }
};
static_assert(sizeof(NavmeshCellTriangles11e1ee0) == 0x18, "NavmeshCellTriangles11e1ee0 size");

// Sorts the triangles of a mesh into the squares of a grid.
class BSNavmeshGrid
{
public:
    // Gives the column and row of the square nearest to a place.
    void GetCell(float a_x, float a_y, std::uint32_t& a_column, std::uint32_t& a_row) const
    {
        const float offsetX = a_x - gridBoundsMin.x;
        const float offsetY = a_y - gridBoundsMin.y;
        const float column = offsetX / columnSectionLen;
        const float row = offsetY / rowSectionLen;
        const int columnIndex = static_cast<int>(floorf(column));
        const int last = static_cast<int>(gridSize) - 1;
        a_column = ClampIndex(columnIndex, last);
        a_row = ClampIndex(static_cast<int>(floorf(row)), last);
    }

    std::uint32_t                gridSize;          // 00
    float                        columnSectionLen;  // 04
    float                        rowSectionLen;     // 08
    BSNavmeshVertex              gridBoundsMin;     // 0C
    BSNavmeshVertex              gridBoundsMax;     // 18
    NavmeshCellTriangles11e1ee0* gridData;          // 28, one list of triangles for each square

private:
    static int ClampIndex(int a_index, int a_last)
    {
        if (a_index > a_last) {
            return a_last;
        }
        return a_index < 0 ? 0 : a_index;
    }
};
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A navigation mesh, up to its grid.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Takes the triangles from a_first to a_last out of every grid square that their bounds touch.
    bool RemoveTrianglesFromGrid(std::uint16_t a_first, std::uint16_t a_last);  // compared: 0x11e1ee0

    std::uint32_t                                      unk0C;      // 0C
    BSTArray<BSNavmeshVertex, BSTArrayHeapAllocator>   vertices;   // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;  // 28
    std::uint64_t                                      unk40[12];  // 40
    BSNavmeshGrid                                      meshGrid;   // A0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
