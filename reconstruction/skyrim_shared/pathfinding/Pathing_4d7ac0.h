// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; names and small bodies from a sibling decompilation, through merged units; the pinned image listing; the sources of the included shared header).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: the NiPoint3 constructors, operator=, operator+, operator+= and operator*= have the bodies of the merged skyrim_shared/pathfinding/BSPathingLocation.h and of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiPoint3.h (MIT); BSRandom::Float follows the merged BSNavmesh_11e43d0.h; Function4d75a0 follows the merged Pathing_4d75a0.cpp; GetTriangleCenter has the shape of GetCenter in the merged BSNavmeshRaycast.h. The origin check reports NiPoint3::operator+ (src/RE/N/NiPoint3.cpp:28), NiPoint3::operator+= (src/RE/N/NiPoint3.cpp:58), NiPoint3::operator*= (src/RE/N/NiPoint3.cpp:90) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2.cpp:196 (BSRandom::Float, by way of the merged BSNavmesh_11e43d0.h; the file itself was not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_c_o2.cpp:268 (GetCenter, by way of the merged BSNavmeshRaycast.h; the file itself was not opened; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_6_f4.cpp:136 resembles BSNavmesh::GetTriangleCenter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted, BSTSmartPointer, BSTArray: from bscore/BSScrapArray.h, labelled there
// NiPoint3, x, y, z, operator+, operator+=, operator*=, a_x, a_y, a_z, a_rhs, a_scalar: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSPathingLocation.h
// BSNavmeshVertex, BSNavmeshVertex::location, BSNavmeshTriangle, vertices, triangles, triangleFlags, traversalFlags, QNavmeshID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh, BSPathingCell: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSNavmeshInfo: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// FindRandomPointWithinRadius, BSRandom, BSRandom::Float: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged BSNavmesh_11e43d0.h
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing: STANDIN EXE_RTTI; partial view
// TESObjectCELL, TESWorldSpace: EXE_RTTI; declared only
// GetPathingCell, a_location, a_radius, a_cell, a_worldSpace, a_cellOut, a_pointOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// RandomGenerator, RandomGenerator::GetSingleton, kAllNumbers, generator, number, a_min, a_max, a_limit: GUESS(low); as in the merged BSNavmesh_11e43d0.h
// Function11b6e50, Function11b70b0, Function4d75a0, Function4d7ac0, Function11e31d0, GetTriangleCenter, kNoTriangle: GUESS(low)
// a_navMesh, a_center, a_result, a_point, a_triangle, a_triangleOut, a_flagOut, corners, center: GUESS(low)
// unk00C, unk0C, unk2C: GUESS(low); named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"

class BSNavmeshInfo;
class TESObjectCELL;
class TESWorldSpace;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    // Adds to each component.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    // Scales every component.
    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The random numbers that the whole game shares.
class RandomGenerator
{
public:
    static RandomGenerator* GetSingleton();  // callee at 0x1ea850

    // A random number up to the limit.
    std::uint32_t GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

namespace BSRandom
{
    // How many different numbers the generator can give.
    constexpr float kAllNumbers = 4294967296.0f;

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        RandomGenerator* const generator = RandomGenerator::GetSingleton();
        const std::uint32_t    number = generator->GetRandomNumber(0xFFFFFFFF);
        return number / kAllNumbers * (a_max - a_min) + a_min;
    }
}

struct BSNavmeshVertex
{
    NiPoint3 location;  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "BSNavmeshVertex size");

// One triangle; triangleFlags and traversalFlags are bit sets.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];     // 00
    std::uint16_t triangles[3];    // 06
    std::uint16_t triangleFlags;   // 0C
    std::uint16_t traversalFlags;  // 0E
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// A walkable surface made of triangles. Partial view: the members after the triangles are left out.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    // What a search returns when no triangle fits.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    virtual ~BSNavmesh();                    // 00
    virtual std::uint32_t QNavmeshID() = 0;  // 01

    // Picks random places inside a circle until one lies on the mesh; false when none of the tries does.
    bool FindRandomPointWithinRadius(const NiPoint3& a_center, float a_radius, NiPoint3* a_result);  // callee at 0x11e43d0

    // guess: finds a triangle for a point with the default filter; what the flag tells about it is not established.
    bool Function11e31d0(const NiPoint3& a_point, std::uint16_t& a_triangleOut, bool& a_flagOut);  // callee at 0x11e31d0

    // The mean of the three corners of a triangle.
    NiPoint3 GetTriangleCenter(std::uint16_t a_triangle) const
    {
        const BSNavmeshTriangle& corners = triangles.data()[a_triangle];
        NiPoint3                 center = vertices.data()[corners.vertices[0]].location;
        center += vertices.data()[corners.vertices[1]].location;
        center += vertices.data()[corners.vertices[2]].location;
        center *= 0.333333f;  // one third, to the digits the game has
        return center;
    }

    std::uint32_t               unk00C;     // 00C
    BSTArray<BSNavmeshVertex>   vertices;   // 010
    BSTArray<BSNavmeshTriangle> triangles;  // 028
};
static_assert(offsetof(BSNavmesh, vertices) == 0x10, "BSNavmesh::vertices offset");
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "BSNavmesh::triangles offset");

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place in the world and, once worked out, the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // callee at 0x11b6810
    ~BSPathingLocation();                                                                         // callee at 0x11b6ab0

    // Hands out the navmesh of the location; false when there is none.
    bool Function11b6e50(BSTSmartPointer<BSNavmesh>& a_navMesh) const;  // callee at 0x11b6e50

    // guess: works out the navmesh and the triangle of the location when they are not known yet and keeps them; false when
    // there are none.
    bool Function11b70b0();  // callee at 0x11b70b0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>*      navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, pathingCell) == 0x20, "BSPathingLocation::pathingCell offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// The game's path search. Partial view.
class Pathing
{
public:
    // Gets the pathing cell for a point: by the world space, or else from the given game cell.
    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, BSTSmartPointer<BSPathingCell>& a_cellOut);  // callee at 0x4db070

    // Builds a pathing location for a point from the pathing cell found for its cell and world space.
    BSPathingLocation Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace)
    {
        BSTSmartPointer<BSPathingCell> pathingCell;
        GetPathingCell(a_location, a_cell, a_worldSpace, pathingCell);
        return BSPathingLocation(a_location, pathingCell);
    }

    // guess: gives a random point within a radius of a location; false when the point is not known to lie on a navmesh.
    bool Function4d7ac0(TESWorldSpace* a_worldSpace, TESObjectCELL* a_cell, const NiPoint3& a_location, float a_radius, NiPoint3& a_pointOut);  // compared: 0x4d7ac0
};
