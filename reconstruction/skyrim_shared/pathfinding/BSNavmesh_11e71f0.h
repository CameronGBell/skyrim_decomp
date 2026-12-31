// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; sibling game-code names and bodies through the included headers).
// Code origin: the compared body is adapted from the sibling body cited below and checked against the pinned image listing; offsets come from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f5_mbstarray.cpp:86 (BSNavmesh::GetGridIndicesForTriangle)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f5_mbstarray.cpp:78 (ClampGridCoordinate)
// Adapted bodies: BSNavmesh::GetGridIndicesForTriangle, BSNavmeshGrid::FindCell and BSNavmeshGrid::ClampIndex from the two bodies of momusdigital/f4_decomp@ac7151ed cited above (CC0-1.0); FindCell and ClampIndex also follow the peer skyrim_shared/pathfinding/BSNavmesh_11e8630.h (added in this PR).
// BSNavmesh::GetGridIndicesForTriangle, IsTriangleInGridCell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshTriangle, BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, BSNavmeshTriangle::triangleFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh, BSNavmesh::vertices, BSNavmesh::triangles, BSNavmesh::meshGrid: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// BSNavmeshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSNavmeshGrid::Cell, BSNavmeshGrid::ClampIndex, BSNavmeshGrid::FindCell, kCornerCount, unk00, unk40, the parameters and the local variables: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from the included header, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

// A point or a vector.
struct NiPoint3
{
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // The vector from another point to this one.
    NiPoint3 operator-(const NiPoint3& a_other) const
    {
        const float differenceX = x - a_other.x;
        const float differenceY = y - a_other.y;
        const float differenceZ = z - a_other.z;
        return NiPoint3(differenceX, differenceY, differenceZ);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// One triangle entry in a navigation mesh.
struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kCornerCount = 3;

    std::uint16_t vertices[kCornerCount];   // 00
    std::uint16_t triangles[kCornerCount];  // 06
    std::uint32_t triangleFlags;            // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Sorts the triangles of a mesh into the squares of a grid.
class BSNavmeshGrid
{
public:
    using Cell = BSTArray<std::uint16_t, BSTArrayHeapAllocator>;

    // The square along one axis that a place falls into, kept inside the grid.
    static int ClampIndex(float a_place, int a_last)
    {
        const int index = static_cast<int>(floorf(a_place));
        if (index > a_last) {
            return a_last;
        }
        return index < 0 ? 0 : index;
    }

    // The square that a point falls into, or the nearest one.
    void FindCell(const NiPoint3& a_point, std::uint32_t& a_column, std::uint32_t& a_row) const
    {
        const NiPoint3 offset = a_point - gridBoundsMin;
        const float    column = offset.x / columnSectionLen;
        const float    row = offset.y / rowSectionLen;
        const int      last = static_cast<int>(gridSize) - 1;
        a_column = ClampIndex(column, last);
        a_row = ClampIndex(row, last);
    }

    // Tells whether a square lists a triangle.
    bool IsTriangleInGridCell(std::uint16_t a_triangle, std::uint32_t a_cell) const;  // callee at 0x11dd710
    bool IsTriangleInGridCell(std::uint16_t a_triangle, std::uint32_t a_column, std::uint32_t a_row) const
    {
        return IsTriangleInGridCell(a_triangle, a_row * gridSize + a_column);
    }

    std::uint32_t gridSize;          // 00, squares along each side
    float         columnSectionLen;  // 04
    float         rowSectionLen;     // 08
    NiPoint3      gridBoundsMin;     // 0C
    NiPoint3      gridBoundsMax;     // 18
    Cell*         gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid, gridBoundsMin) == 0x0C, "BSNavmeshGrid::gridBoundsMin offset");
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// A navigation mesh, up to its grid.
class BSNavmesh
{
public:
    // Lists the grid squares that hold a triangle; returns how many there are.
    std::uint32_t GetGridIndicesForTriangle(std::uint16_t a_triangle, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_cells) const;  // compared: 0x11e71f0

    std::uint64_t                                      unk00[2];   // 00
    BSTArray<NiPoint3, BSTArrayHeapAllocator>          vertices;   // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;  // 28
    std::uint64_t                                      unk40[12];  // 40
    BSNavmeshGrid                                      meshGrid;   // A0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
