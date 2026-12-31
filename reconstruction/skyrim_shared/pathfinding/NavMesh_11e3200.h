// Source exposure: mixed (declarations from other units of this project, named below; CrashLogger PDB type headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshTriangle: from skyrim_shared/pathfinding/BSNavmeshTriangle_11fdf90.h, labelled there
// NavMesh_11e3200, NiPoint3_11e3200, NavMeshFilter_11e3200, NavMeshVertexArray_11e3200, NavMeshTriangleArray_11e3200, NavMeshGridCell_11e3200, NavMeshGrid_11e3200: STANDIN GUESS(low); partial views, only what the code uses is declared
// NavMesh_11e3200::FindTriangle, NavMesh_11e3200::TestTriangle, NavMesh_11e3200::IsTriangleSkipped, NavMesh_11e3200::GetTriangleCenter, NavMeshGrid_11e3200::GetCell: GUESS(low)
// x, y, z, data, capacity, count, triangles, vertices, grid, unk00, unk0C, unk40, SquaredLength, kNoTriangle, kCloseHeight, kOneThird, kSkippedFlagBit: GUESS(low)
// first, second, third, a_other, a_scale, a_index, a_location, a_filter, a_cell, a_triangle, a_height, a_inside, a_x, a_y, a_z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSNavmeshTriangle_11fdf90.h"

// Partial view of NiPoint3 with the vector arithmetic the search uses.
struct NiPoint3_11e3200
{
    NiPoint3_11e3200(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z)
    {}

    NiPoint3_11e3200 operator+(const NiPoint3_11e3200& a_other) const
    {
        return NiPoint3_11e3200(x + a_other.x, y + a_other.y, z + a_other.z);
    }

    NiPoint3_11e3200 operator-(const NiPoint3_11e3200& a_other) const
    {
        return NiPoint3_11e3200(x - a_other.x, y - a_other.y, z - a_other.z);
    }

    NiPoint3_11e3200 operator*(float a_scale) const
    {
        return NiPoint3_11e3200(x * a_scale, y * a_scale, z * a_scale);
    }

    float SquaredLength() const
    {
        return x * x + y * y + z * z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11e3200) == 0x0C, "NiPoint3_11e3200 size");

// Decides which triangles a location query accepts.
struct NavMeshFilter_11e3200;

// Vertex array of a navigation mesh.
struct NavMeshVertexArray_11e3200
{
    const NiPoint3_11e3200& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    NiPoint3_11e3200* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     count;     // 10
};
static_assert(sizeof(NavMeshVertexArray_11e3200) == 0x18, "NavMeshVertexArray_11e3200 size");

// Triangle array of a navigation mesh.
struct NavMeshTriangleArray_11e3200
{
    const BSNavmeshTriangle& operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    BSNavmeshTriangle* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      count;     // 10
};
static_assert(sizeof(NavMeshTriangleArray_11e3200) == 0x18, "NavMeshTriangleArray_11e3200 size");

// Triangle indices that overlap one grid cell.
struct NavMeshGridCell_11e3200
{
    std::uint16_t operator[](std::uint32_t a_index) const
    {
        return data[a_index];
    }

    std::uint16_t* data;      // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
};
static_assert(sizeof(NavMeshGridCell_11e3200) == 0x18, "NavMeshGridCell_11e3200 size");

// Grid that sorts the triangles of a navigation mesh by x and y.
struct NavMeshGrid_11e3200
{
    // Finds the cell that holds a location; the result is null outside the grid.
    void GetCell(const NiPoint3_11e3200& a_location, const NavMeshGridCell_11e3200*& a_cell) const;  // callee at 0x11dd270
};

constexpr std::uint16_t kNoTriangle = 0xFFFF;
constexpr std::uint32_t kSkippedFlagBit = 5;
constexpr float         kCloseHeight = 40.0f;
constexpr float         kOneThird = 0.333333f;

// Partial view of a navigation mesh: its vertices, triangles and grid.
class NavMesh_11e3200
{
public:
    // Finds the triangle that contains a location, or else the one with the nearest center.
    bool FindTriangle(const NiPoint3_11e3200& a_location, const NavMeshFilter_11e3200* a_filter, std::uint16_t& a_triangle, bool& a_inside) const;  // compared: 0x11e3200

    // Tests a location against one triangle and gives the height difference on a hit.
    bool TestTriangle(std::uint16_t a_triangle, const NiPoint3_11e3200& a_location, const NavMeshFilter_11e3200* a_filter, float& a_height) const;  // callee at 0x11e38d0

    // Tells whether the search in a grid cell leaves a triangle out.
    bool IsTriangleSkipped(std::uint16_t a_triangle) const
    {
        return ((triangles[a_triangle].flags >> kSkippedFlagBit) & 1) != 0;
    }

    // Returns the average of the three corners of a triangle.
    NiPoint3_11e3200 GetTriangleCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle& triangle = triangles[a_triangle];
        const NiPoint3_11e3200& first = vertices[triangle.vertices[0]];
        const NiPoint3_11e3200& second = vertices[triangle.vertices[1]];
        const NiPoint3_11e3200& third = vertices[triangle.vertices[2]];
        return (first + second + third) * kOneThird;
    }

    std::uint64_t                unk00[2];   // 00
    NavMeshVertexArray_11e3200   vertices;   // 10
    NavMeshTriangleArray_11e3200 triangles;  // 28
    std::uint64_t                unk40[12];  // 40
    NavMeshGrid_11e3200          grid;       // A0
};
static_assert(offsetof(NavMesh_11e3200, vertices) == 0x10, "NavMesh_11e3200::vertices offset");
static_assert(offsetof(NavMesh_11e3200, triangles) == 0x28, "NavMesh_11e3200::triangles offset");
static_assert(offsetof(NavMesh_11e3200, grid) == 0xA0, "NavMesh_11e3200::grid offset");
