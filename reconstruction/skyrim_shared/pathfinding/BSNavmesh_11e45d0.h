// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB sizes; community declarations; other repository units).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2_mnipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:172
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:69
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator=)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 (NiPoint3::operator-)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 (NiPoint3::operator*)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 (NiPoint3::operator+=)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh.cpp:197
// Adapted bodies: BSNavmeshTriangle_11e45d0::IsEdgeLink from the first source; NiPoint3::operator=, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::operator+=, NiPoint3::Length and NiPoint3::Unit from the point type of the same project (Unit is the second half of its UnitCross); GetEdgeVertices from the New Vegas source (all CC0-1.0); NiPoint3::Cross, and the same shape of NiPoint3::operator-, NiPoint3::operator* and NiPoint3::operator+=, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (found by the origin check; not opened for this file; nothing was adapted from it; CC0-1.0)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: declared and labelled in the included bscore/BSTArray_ce0a20.h
// NiPoint3, x, y, z, Length, Cross: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathing_11e45d0, FindTriangleForLocationFilterCheckDeltaZ_11e45d0: STANDIN EXE_RTTI; partial views of the classes named before the suffix
// BSNavmeshMath, DistanceFromLine: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_pathing31ec8d8: GUESS(low); the name the unit BSNavmesh_11e43d0 uses
// Unit, GetVertex, NavmeshEdgeVertices_11e45d0, first, second, kEdgeCount, kNoTriangle, kMinLength, length, ends: GUESS(low)
// a_other, a_scale, a_edge, a_corner, a_triangle, a_location, a_filter, a_distance, a_point, a_lineStart, a_lineEnd: GUESS(low)
// a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle_11e45d0, BSNavmeshVertex_11e45d0, BSNavmesh_11e45d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// location, triangleFlags, triangles, vertices: CRASHLOGGER_PDB(59818@2026.10.24)
// IsEdgeLink, MoveAwayFromEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetEdgeVertices: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// _refCount, FindTriangleForLocation, GetNormal, defaultFilter, maxDeltaDown, maxDeltaUp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <math.h>

#include "bscore/BSTArray_ce0a20.h"

class NiPoint3
{
public:
    // A shorter vector has no direction.
    static constexpr float kMinLength = 1e-06f;

    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float Length() const { return sqrtf(x * x + y * y + z * z); }

    NiPoint3 Cross(const NiPoint3& a_other) const
    {
        return NiPoint3(y * a_other.z - z * a_other.y, z * a_other.x - x * a_other.z, x * a_other.y - y * a_other.x);
    }

    // The vector scaled to length one; zero when it is too short to have a direction.
    NiPoint3 Unit() const
    {
        const float length = Length();
        if (length > kMinLength) {
            return *this * (1.0f / length);
        }
        return NiPoint3(0.0f, 0.0f, 0.0f);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSNavmeshMath
{
public:
    // How far a point is from the line through two others.
    static float DistanceFromLine(const NiPoint3& a_point, const NiPoint3& a_lineStart, const NiPoint3& a_lineEnd);  // callee at 0x11f8630
};

// Decides which triangles a search may return, by the height above or below them.
struct FindTriangleForLocationFilterCheckDeltaZ_11e45d0
{
    virtual ~FindTriangleForLocationFilterCheckDeltaZ_11e45d0();  // 00

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ_11e45d0) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ_11e45d0 size");

// The pathing system, which holds the filter used when a search names none.
class BSPathing_11e45d0
{
public:
    virtual ~BSPathing_11e45d0();  // 00

    FindTriangleForLocationFilterCheckDeltaZ_11e45d0 defaultFilter;  // 08
};
static_assert(offsetof(BSPathing_11e45d0, defaultFilter) == 0x8, "BSPathing_11e45d0::defaultFilter offset");

extern BSPathing_11e45d0* g_pathing31ec8d8;  // data at 0x31ec8d8

struct BSNavmeshVertex_11e45d0
{
    NiPoint3 location;  // 0
};
static_assert(sizeof(BSNavmeshVertex_11e45d0) == 0xC, "BSNavmeshVertex_11e45d0 size");

// One triangle: its corners, the neighbour across each edge, and flags.
struct BSNavmeshTriangle_11e45d0
{
    static constexpr std::int32_t  kEdgeCount = 3;
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Tells whether the edge leads to extra information instead of a triangle of the same mesh.
    bool IsEdgeLink(std::int32_t a_edge) const { return (triangleFlags & (1 << a_edge)) != 0; }

    std::uint16_t vertices[kEdgeCount];   // 00
    std::uint16_t triangles[kEdgeCount];  // 06
    std::uint32_t triangleFlags;          // 0C
};
static_assert(sizeof(BSNavmeshTriangle_11e45d0) == 0x10, "BSNavmeshTriangle_11e45d0 size");

// The two ends of an edge.
struct NavmeshEdgeVertices_11e45d0
{
    const NiPoint3* first;   // 00
    const NiPoint3* second;  // 08
};

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e45d0
{
public:
    virtual ~BSNavmesh_11e45d0();  // 00

    // The point, moved until it keeps the distance from the edges of the mesh around it.
    NiPoint3 MoveAwayFromEdge(const NiPoint3& a_location, float a_distance);  // compared: 0x11e45d0

    // The triangle at a location, or kNoTriangle.
    std::uint16_t FindTriangleForLocation(const NiPoint3& a_location, const FindTriangleForLocationFilterCheckDeltaZ_11e45d0& a_filter);  // callee at 0x11e2ed0

    // The direction a triangle faces.
    NiPoint3 GetNormal(std::uint16_t a_triangle) const;  // callee at 0x11e2320

    // The place of one corner of a triangle.
    const NiPoint3& GetVertex(std::uint16_t a_triangle, std::uint32_t a_corner)
    {
        return vertices[triangles[a_triangle].vertices[a_corner]].location;
    }

    // An edge runs from the corner of the same number to the next one.
    NavmeshEdgeVertices_11e45d0 GetEdgeVertices(std::uint16_t a_triangle, std::int32_t a_edge)
    {
        NavmeshEdgeVertices_11e45d0 ends;
        ends.first = &GetVertex(a_triangle, a_edge);
        ends.second = &GetVertex(a_triangle, (a_edge + 1) % BSNavmeshTriangle_11e45d0::kEdgeCount);
        return ends;
    }

    std::uint32_t                                               _refCount;  // 08
    BSTArray<BSNavmeshVertex_11e45d0, BSTArrayHeapAllocator>    vertices;   // 10
    BSTArray<BSNavmeshTriangle_11e45d0, BSTArrayHeapAllocator>  triangles;  // 28
};
static_assert(offsetof(BSNavmesh_11e45d0, vertices) == 0x10, "BSNavmesh_11e45d0::vertices offset");
static_assert(offsetof(BSNavmesh_11e45d0, triangles) == 0x28, "BSNavmesh_11e45d0::triangles offset");
