// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its run-time type information; CrashLogger PDB layouts; community headers and other sibling sources through the included headers).
// Code origin: declarations follow the cited sibling; offsets, the filter's two limits and the memory context come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_0_f5_mbstarray-nipoint3copy-nipoint3.cpp:118
// Adapted bodies: GetCell, a member of BSNavmeshGrid there and a free function here, and the constructor of NiPoint2, from the cited file (CC0-1.0); the constructor of FindTriangleForLocationFilterCheckDeltaZ follows the one there, with the two limits of this build.
// BSNavmesh, CreateGrid, ComputeLogicalBounds, IsPointInsideTriangle, BSNavmeshMath, Find2DIntersection, NiPoint2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshGrid, Clear, SetBoundingExtents, GetGridPosition, GetCell, aiColumn, aiRow, Accept: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindTriangleForLocationFilter, FindTriangleForLocationFilterCheckDeltaZ: EXE_RTTI
// BSNavmeshTriangle, triangleFlags, vertices, triangles, meshGrid, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin, gridBoundsMax, gridData: CRASHLOGGER_PDB(59818@2026.10.24)
// maxDeltaUp, maxDeltaDown, unk0C, unk24, unk40, unkD0, a_location, a_navmesh, a_triangle, a_hitPoint, a_grid, a_filter, a_deltaZ, a_boundsMin, a_boundsMax, a_triangleCount, a_start0, a_end0, a_start1, a_end1: GUESS(low)
// Declared and labelled in the included headers: AutoMemContext in bscore/AutoMemContext.h; BSTArray, BSTArrayHeapAllocator in bscore/BSTArray_ce0a20.h; BSIntrusiveRefCounted in generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h; NiPoint3 in unmapped/support/NiPoint3_11ec460.h
// QNavmeshID, a_x, a_y: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0a20.h"
#include "generated/crashlogger_pdb/types/BSIntrusiveRefCounted.h"
#include "unmapped/support/NiPoint3_11ec460.h"

class BSNavmesh;

// A point in the plane.
struct NiPoint2
{
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// Decides which triangles a search may return.
struct FindTriangleForLocationFilter
{
    virtual ~FindTriangleForLocationFilter() {}  // 00
    virtual bool Accept(const NiPoint3& a_location, const BSNavmesh* a_navmesh, std::uint16_t a_triangle, const NiPoint3& a_hitPoint) const = 0;  // 01
};

// Accepts a triangle whose height differs from the location's by no more than two limits.
struct FindTriangleForLocationFilterCheckDeltaZ : public FindTriangleForLocationFilter
{
    FindTriangleForLocationFilterCheckDeltaZ(float a_maxDeltaUp, float a_maxDeltaDown) : maxDeltaUp(a_maxDeltaUp), maxDeltaDown(a_maxDeltaDown) {}

    bool Accept(const NiPoint3& a_location, const BSNavmesh* a_navmesh, std::uint16_t a_triangle, const NiPoint3& a_hitPoint) const override;  // 01, callee at 0x11b8f70

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ size");

class BSNavmeshMath
{
public:
    // Tells whether two segments in the plane cross.
    static bool Find2DIntersection(const NiPoint2& a_start0, const NiPoint2& a_end0, const NiPoint2& a_start1, const NiPoint2& a_end1);  // callee at 0x11facd0
};

// One triangle of a navigation mesh: its corners and its neighbours.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A square grid laid over the mesh; each cell lists the triangles that touch it.
class BSNavmeshGrid
{
public:
    // Drops the lists of all cells.
    void Clear();  // callee at 0x11dd1f0

    // Sets the bounds, chooses the number of cells and makes an empty list for each of them.
    void SetBoundingExtents(const NiPoint3& a_boundsMin, const NiPoint3& a_boundsMax, std::uint32_t a_triangleCount);  // callee at 0x11dd7d0

    // The lower corner of a cell.
    NiPoint3 GetGridPosition(std::uint32_t aiColumn, std::uint32_t aiRow) const;  // callee at 0x11dd780

    std::uint32_t                                   gridSize;          // 00, cells along each side
    float                                           columnSectionLen;  // 04
    float                                           rowSectionLen;     // 08
    NiPoint3                                        gridBoundsMin;     // 0C
    NiPoint3                                        gridBoundsMax;     // 18
    std::uint32_t                                   unk24;             // 24
    BSTArray<std::uint16_t, BSTArrayHeapAllocator>* gridData;          // 28
};
static_assert(offsetof(BSNavmeshGrid, gridData) == 0x28, "BSNavmeshGrid::gridData offset");
static_assert(sizeof(BSNavmeshGrid) == 0x30, "BSNavmeshGrid size");

// The list of triangles of a cell.
inline BSTArray<std::uint16_t, BSTArrayHeapAllocator>& GetCell(BSNavmeshGrid& a_grid, std::uint32_t aiColumn, std::uint32_t aiRow)
{
    return a_grid.gridData[a_grid.gridSize * aiRow + aiColumn];
}

class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Builds the grid that finds the triangles near a location.
    void CreateGrid();  // compared: 0x11e1040

    // Finds the box around all triangles.
    void ComputeLogicalBounds(NiPoint3& a_boundsMin, NiPoint3& a_boundsMax) const;  // callee at 0x11e0e70

    // Tells whether a location is over or under a triangle that the filter accepts, and gives the height between them.
    bool IsPointInsideTriangle(std::uint16_t a_triangle, const NiPoint3& a_location, const FindTriangleForLocationFilter& a_filter, float& a_deltaZ) const;  // callee at 0x11e38d0

    std::uint32_t                                      unk0C;        // 0C
    BSTArray<NiPoint3, BSTArrayHeapAllocator>          vertices;     // 10
    BSTArray<BSNavmeshTriangle, BSTArrayHeapAllocator> triangles;    // 28
    std::uint32_t                                      unk40[24];    // 40
    BSNavmeshGrid                                      meshGrid;     // A0
    std::uint32_t                                      unkD0[18];    // D0
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");
static_assert(offsetof(BSNavmesh, meshGrid) == 0xA0, "BSNavmesh::meshGrid offset");
static_assert(sizeof(BSNavmesh) == 0x118, "BSNavmesh size");
