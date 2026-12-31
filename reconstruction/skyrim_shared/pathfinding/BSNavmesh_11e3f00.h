// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; other repository units).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSRandom::Float has the body of the helper of the same name in skyrim_shared/pathfinding/BSNavmesh_11e43d0.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, QSize: declared and labelled in the included bscore/BSTArray_ce0a20.h
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
// BSPathing_11e3f00, FindTriangleForLocationFilterCheckDeltaZ_11e3f00: STANDIN EXE_RTTI; partial views of the classes named before the suffix
// BSRandom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// RandomGenerator, RandomGenerator::GetSingleton, g_pathing31ec8d8: GUESS(low); the names the unit BSNavmesh_11e43d0 uses
// FindRandomPoint, IsLocationInTriangle, GetCorner, kCornerCount, kAllNumbers, generator, number: GUESS(low)
// a_min, a_max, a_limit, a_result, a_triangle, a_corner, a_location, a_filter, a_deltaZ, a_point, a_distance: GUESS(low)
// BSNavmeshTriangle_11e3f00, BSNavmeshVertex_11e3f00, BSNavmesh_11e3f00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// location, traversalFlags, triangleFlags, triangles, vertices: CRASHLOGGER_PDB(59818@2026.10.24)
// MoveAwayFromEdge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// _refCount, BSRandom::Float, defaultFilter, maxDeltaDown, maxDeltaUp: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

class RandomGenerator
{
public:
    // The generator that the whole game shares.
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

// Decides which triangles a search may return, by the height above or below them.
struct FindTriangleForLocationFilterCheckDeltaZ_11e3f00
{
    virtual ~FindTriangleForLocationFilterCheckDeltaZ_11e3f00();  // 00

    float maxDeltaUp;    // 08
    float maxDeltaDown;  // 0C
};
static_assert(sizeof(FindTriangleForLocationFilterCheckDeltaZ_11e3f00) == 0x10, "FindTriangleForLocationFilterCheckDeltaZ_11e3f00 size");

// The pathing system, which holds the filter used when a search names none.
class BSPathing_11e3f00
{
public:
    virtual ~BSPathing_11e3f00();  // 00

    FindTriangleForLocationFilterCheckDeltaZ_11e3f00 defaultFilter;  // 08
};

extern BSPathing_11e3f00* g_pathing31ec8d8;  // data at 0x31ec8d8

struct BSNavmeshVertex_11e3f00
{
    NiPoint3 location;  // 0
};
static_assert(sizeof(BSNavmeshVertex_11e3f00) == 0xC, "BSNavmeshVertex_11e3f00 size");

// One triangle: its corners, its neighbours and two sets of flags.
struct BSNavmeshTriangle_11e3f00
{
    static constexpr std::uint32_t kCornerCount = 3;

    std::uint16_t vertices[kCornerCount];   // 00
    std::uint16_t triangles[kCornerCount];  // 06
    std::uint16_t triangleFlags;            // 0C
    std::uint16_t traversalFlags;           // 0E
};
static_assert(sizeof(BSNavmeshTriangle_11e3f00) == 0x10, "BSNavmeshTriangle_11e3f00 size");

// The walkable surface of a cell, reduced to what this unit uses.
class BSNavmesh_11e3f00
{
public:
    virtual ~BSNavmesh_11e3f00();  // 00

    // Picks a random point on a random triangle; false when the mesh is empty or none of the tries hits the triangle.
    // NOTE: the point never reaches the caller, see the definition.
    bool FindRandomPoint(NiPoint3* a_result);  // compared: 0x11e3f00

    // Tells whether a location lies on one triangle, and how far above or below it.
    bool IsLocationInTriangle(std::uint16_t a_triangle, const NiPoint3& a_location, const FindTriangleForLocationFilterCheckDeltaZ_11e3f00& a_filter, float& a_deltaZ) const;  // callee at 0x11e38d0

    // The point, moved until it keeps the distance from the edges of the mesh.
    NiPoint3 MoveAwayFromEdge(const NiPoint3& a_point, float a_distance);  // callee at 0x11e45d0

    // The place of one corner of a triangle.
    const NiPoint3& GetCorner(std::uint16_t a_triangle, std::uint32_t a_corner)
    {
        return vertices[triangles[a_triangle].vertices[a_corner]].location;
    }

    std::uint32_t                                              _refCount;  // 08
    BSTArray<BSNavmeshVertex_11e3f00, BSTArrayHeapAllocator>   vertices;   // 10
    BSTArray<BSNavmeshTriangle_11e3f00, BSTArrayHeapAllocator> triangles;  // 28
};
static_assert(offsetof(BSNavmesh_11e3f00, vertices) == 0x10, "BSNavmesh_11e3f00::vertices offset");
static_assert(offsetof(BSNavmesh_11e3f00, triangles) == 0x28, "BSNavmesh_11e3f00::triangles offset");
