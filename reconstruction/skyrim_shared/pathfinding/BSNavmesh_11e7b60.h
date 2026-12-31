// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; run-time type information; community headers; sibling sources and symbol names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Find and Add, from this repository's skyrim_shared/pathfinding/BSNavmesh_11e68e0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:35 resembles operator* (named by the origin check; not opened for this change; nothing was adapted from it; CC0-1.0)
// NiPointer, NiRefObject, NiPoint3, ArrayCount9af0d0, ScrapStorage9af0d0, AllocatorFunctor9af0d0: from the included gamebryo/nimain and unmapped/support headers, labelled there
// BSNavmesh_11e7b60, vertices, triangles, meshGrid: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of BSNavmesh
// BSNavmeshTriangle_11e7b60, vertices, triangles, triangleFlags: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshTriangle
// BSNavmeshGrid_11e7b60, gridSize, columnSectionLen, rowSectionLen, gridBoundsMin: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSNavmeshGrid
// gridBoundsMax, cells, unk40, kOverlappingBit, TestFlag, GetCell, FindCell, ClampIndex, a_bit, a_index, a_location, a_column, a_row, last, offsetX, offsetY, column, row: GUESS(low)
// NavmeshArray_11e7b60, Data, items, capacity, unk0C, size, unk14: GUESS(low) STANDIN; the view of a heap BSTArray that this function reads
// BSNavmeshObstacleData_11e7b60: STANDIN EXE_RTTI; partial view of BSNavmeshObstacleData
// center, orientation, localMin, localMax: GUESS(low); the members that FreeFunction_11f27c0.h names Center, Orientation, BoxMin and BoxMax
// boundMin, boundMax, unk10, unk18, unk2C, WorldHeight, a_point: GUESS(low)
// ObstacleRotation_11e7b60, rowX, rowY, rowZ, a_offset, a_rotation: GUESS(low) STANDIN; a view of NiMatrix3 with its three rows named
// FindTriangleForLocationFilter_11e7b60, FindTriangleForLocationFilterCheckDeltaZ_11e7b60: STANDIN EXE_RTTI; as BSNavmesh_11e43d0.h describes them
// Accept, a_mesh, a_triangleIndex, a_hitPoint, a_maxDeltaUp, a_maxDeltaDown: GUESS(low); the call that unmapped/support/NavMesh_11e38d0.h describes
// maxDeltaUp, maxDeltaDown: GUESS(low)
// BSPathing_11e7b60: STANDIN EXE_RTTI; partial view of BSPathing
// BoxesOverlap, a_minA, a_maxA, a_minB, a_maxB: GUESS(low); the name that Pathing_11bc2c0.h uses
// IsPointInBox: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as FreeFunction_11f27c0.h declares it
// SegmentsCross_11fb320, a_startA, a_endA, a_startB, a_endB, a_crossing, a_box, a_below, a_above: GUESS(low)
// TriangleIndexArray_11e7b60, kNoIndex, Items, Find, Add, a_value, found, count, index, i: GUESS(low) STANDIN; a BSScrapArray of 16-bit numbers
// FindTrianglesUnderObstacle, TestTriangle, GetTriangleCenter, a_obstacle, a_margin, a_triangles, a_filter, a_deltaZ, middle: GUESS(low); the first as BSNavmesh_11e68e0.h names it
// ExtendBox_11e7b60, a_minimum, a_maximum: GUESS(low)
// g_pathing31ec8d8, g_zeroPoint331c458: GUESS(low); the names that merged units give these globals
// g_tolerance20d4d68, g_tolerance20d4d80: GUESS(low); the names that unmapped/support/Obj124fba0.h uses
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/ArrayCount9af0d0.h"
#include "unmapped/support/NiPoint3_11ec460.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
extern float          g_tolerance20d4d68;  // data at 0x20d4d68
extern float          g_tolerance20d4d80;  // data at 0x20d4d80

// A scratch list of triangle numbers.
class TriangleIndexArray_11e7b60 : public ScrapStorage9af0d0, public ArrayCount9af0d0
{
public:
    // The index that stands for no element.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    std::uint16_t* Items() const { return static_cast<std::uint16_t*>(GetData()); }

    // Returns the index of the first element equal to a_value, or kNoIndex.
    std::uint32_t Find(const std::uint16_t& a_value) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (Items()[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Appends a copy of a_value and returns its index, or kNoIndex when there is no room.
    std::uint32_t Add(const std::uint16_t& a_value)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor9af0d0<ScrapStorage9af0d0>(this), GetCapacity(), sizeof(std::uint16_t));
        if (index != kNoIndex) {
            new (Items() + index) std::uint16_t(a_value);
        }
        return index;
    }
};
static_assert(sizeof(TriangleIndexArray_11e7b60) == 0x20, "TriangleIndexArray_11e7b60 size");

// Moves the corners of a box outwards where a_point lies beyond them.
inline void ExtendBox_11e7b60(NiPoint3& a_minimum, NiPoint3& a_maximum, const NiPoint3& a_point)
{
    if (a_minimum.x >= a_point.x) {
        a_minimum.x = a_point.x;
    }
    if (a_minimum.y >= a_point.y) {
        a_minimum.y = a_point.y;
    }
    if (a_minimum.z >= a_point.z) {
        a_minimum.z = a_point.z;
    }
    if (a_maximum.x <= a_point.x) {
        a_maximum.x = a_point.x;
    }
    if (a_maximum.y <= a_point.y) {
        a_maximum.y = a_point.y;
    }
    if (a_maximum.z <= a_point.z) {
        a_maximum.z = a_point.z;
    }
}

// How an obstacle is turned in the world; each row gives one world coordinate from the obstacle's own axes.
struct ObstacleRotation_11e7b60
{
    NiPoint3 rowX;  // 00
    NiPoint3 rowY;  // 0C
    NiPoint3 rowZ;  // 18
};
static_assert(sizeof(ObstacleRotation_11e7b60) == 0x24, "ObstacleRotation_11e7b60 size");

// Turns a vector of the world into the axes of a rotation: the row vector times the matrix.
inline NiPoint3 operator*(NiPoint3 a_offset, const ObstacleRotation_11e7b60& a_rotation)
{
    return NiPoint3(a_offset.x * a_rotation.rowX.x + a_offset.y * a_rotation.rowY.x + a_offset.z * a_rotation.rowZ.x,
        a_offset.x * a_rotation.rowX.y + a_offset.y * a_rotation.rowY.y + a_offset.z * a_rotation.rowZ.y,
        a_offset.x * a_rotation.rowX.z + a_offset.y * a_rotation.rowY.z + a_offset.z * a_rotation.rowZ.z);
}

// An object that blocks part of a navigation mesh.
class BSNavmeshObstacleData_11e7b60 : public NiRefObject
{
public:
    // The height in the world of a point given in the obstacle's own axes.
    float WorldHeight(const NiPoint3& a_point) const
    {
        return a_point.Dot(orientation.rowZ) + center.z;
    }

    void*                    unk10;        // 10
    NiPointer<NiRefObject>   unk18;        // 18
    NiPoint3                 center;       // 20
    std::uint32_t            unk2C[5];     // 2C
    ObstacleRotation_11e7b60 orientation;  // 40
    NiPoint3                 localMin;     // 64
    NiPoint3                 localMax;     // 70
    NiPoint3                 boundMin;     // 7C
    NiPoint3                 boundMax;     // 88
};
static_assert(offsetof(BSNavmeshObstacleData_11e7b60, orientation) == 0x40, "BSNavmeshObstacleData_11e7b60::orientation offset");
static_assert(offsetof(BSNavmeshObstacleData_11e7b60, boundMax) == 0x88, "BSNavmeshObstacleData_11e7b60::boundMax offset");

class BSNavmesh_11e7b60;

// Decides which triangles a search may return.
struct FindTriangleForLocationFilter_11e7b60
{
    virtual ~FindTriangleForLocationFilter_11e7b60() {}  // 00
    virtual bool Accept(const NiPoint3& a_location, const BSNavmesh_11e7b60* a_mesh, std::uint16_t a_triangleIndex, const NiPoint3& a_hitPoint) const = 0;  // 01
};

// Accepts a triangle whose height differs from the location's by no more than two limits.
struct FindTriangleForLocationFilterCheckDeltaZ_11e7b60 : public FindTriangleForLocationFilter_11e7b60
{
    FindTriangleForLocationFilterCheckDeltaZ_11e7b60(float a_maxDeltaUp, float a_maxDeltaDown) :
        maxDeltaUp(a_maxDeltaUp),
        maxDeltaDown(a_maxDeltaDown)
    {
    }

    bool Accept(const NiPoint3& a_location, const BSNavmesh_11e7b60* a_mesh, std::uint16_t a_triangleIndex, const NiPoint3& a_hitPoint) const override;  // 01

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ_11e7b60) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ_11e7b60 size");

class BSPathing_11e7b60
{
public:
    // True when the two boxes overlap with positive volume.
    bool BoxesOverlap(const NiPoint3& a_minA, const NiPoint3& a_maxA, const NiPoint3& a_minB, const NiPoint3& a_maxB) const;  // callee at 0x11bc2c0
};

extern BSPathing_11e7b60* g_pathing31ec8d8;  // data at 0x31ec8d8

// Tells whether a point lies in an obstacle's box, which reaches a little further down and up than its own bounds.
bool IsPointInBox(const NiPoint3& a_point, const NiPointer<BSNavmeshObstacleData_11e7b60>& a_box, float a_below, float a_above);  // callee at 0x11f27c0

// Tells whether two segments cross when seen from above, and where.
bool SegmentsCross_11fb320(const NiPoint3& a_startA, const NiPoint3& a_endA, const NiPoint3& a_startB, const NiPoint3& a_endB, NiPoint3& a_crossing);  // callee at 0x11fb320

template <class T>
struct NavmeshArray_11e7b60
{
    T* Data() const { return items; }
    T& operator[](std::uint32_t a_index) const { return Data()[a_index]; }

    T*            items;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NavmeshArray_11e7b60<std::uint16_t>) == 0x18, "NavmeshArray_11e7b60 size");

// A square grid laid over the mesh; each cell lists the triangles that touch it.
struct BSNavmeshGrid_11e7b60
{
    // Limits a column or row number to the grid.
    std::int32_t ClampIndex(std::int32_t a_index) const
    {
        const std::int32_t last = static_cast<std::int32_t>(gridSize - 1);
        return a_index > last ? last : (a_index < 0 ? 0 : a_index);
    }

    // Finds the column and row of the cell nearest to a location.
    void FindCell(const NiPoint3& a_location, std::uint32_t& a_column, std::uint32_t& a_row) const
    {
        const float offsetX = a_location.x - gridBoundsMin.x;
        const float offsetY = a_location.y - gridBoundsMin.y;
        const float column = offsetX / columnSectionLen;
        const float row = offsetY / rowSectionLen;
        a_column = ClampIndex(static_cast<std::int32_t>(floorf(column)));
        a_row = ClampIndex(static_cast<std::int32_t>(floorf(row)));
    }

    const NavmeshArray_11e7b60<std::uint16_t>* GetCell(std::uint32_t a_column, std::uint32_t a_row) const
    {
        return &cells[a_row * gridSize + a_column];
    }

    std::uint32_t                        gridSize;          // 00
    float                                columnSectionLen;  // 04
    float                                rowSectionLen;     // 08
    NiPoint3                             gridBoundsMin;     // 0C
    NiPoint3                             gridBoundsMax;     // 18
    NavmeshArray_11e7b60<std::uint16_t>* cells;             // 28
};
static_assert(offsetof(BSNavmeshGrid_11e7b60, cells) == 0x28, "BSNavmeshGrid_11e7b60::cells offset");

struct BSNavmeshTriangle_11e7b60
{
    // Set on a triangle that lies over another one.
    static constexpr std::uint32_t kOverlappingBit = 5;

    // Tells whether one bit of the flags is set.
    bool TestFlag(std::uint32_t a_bit) const { return ((triangleFlags >> a_bit) & 1) != 0; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11e7b60) == 0x10, "BSNavmeshTriangle_11e7b60 size");

class BSNavmesh_11e7b60 : public NiRefObject
{
public:
    // Lists the triangles that an obstacle covers when its bounds grow by a margin.
    void FindTrianglesUnderObstacle(const NiPointer<BSNavmeshObstacleData_11e7b60>& a_obstacle, const NiPoint3& a_margin,
        TriangleIndexArray_11e7b60& a_triangles) const;  // compared: 0x11e7b60

    // Tells whether a triangle lies above or below a location and passes the filter; also gives the height difference.
    bool TestTriangle(std::uint16_t a_triangleIndex, const NiPoint3& a_location, const FindTriangleForLocationFilter_11e7b60& a_filter,
        float& a_deltaZ) const;  // callee at 0x11e38d0

    // The middle of a triangle.
    NiPoint3 GetTriangleCenter(std::uint16_t a_triangleIndex) const
    {
        const BSNavmeshTriangle_11e7b60& triangle = triangles[a_triangleIndex];
        NiPoint3                         middle = vertices[triangle.vertices[0]];
        middle += vertices[triangle.vertices[1]];
        middle += vertices[triangle.vertices[2]];
        middle *= 0.333333f;
        return middle;
    }

    NavmeshArray_11e7b60<NiPoint3>                  vertices;   // 10
    NavmeshArray_11e7b60<BSNavmeshTriangle_11e7b60> triangles;  // 28
    std::uint32_t                                   unk40[24];  // 40
    BSNavmeshGrid_11e7b60                           meshGrid;   // A0
};
static_assert(offsetof(BSNavmesh_11e7b60, triangles) == 0x28, "BSNavmesh_11e7b60::triangles offset");
static_assert(offsetof(BSNavmesh_11e7b60, meshGrid) == 0xA0, "BSNavmesh_11e7b60::meshGrid offset");
