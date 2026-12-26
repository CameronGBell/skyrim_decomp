// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing; through the included skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h: sibling decompilations and community headers; an F4 sibling body the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshSearchHide: EXE_RTTI STANDIN
// vertices, triangles, BSNavmeshTriangle, triangle: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// IsHidingTriangle, Navmesh_4ee290, SearchNode_4ee290, HideSettings_4ee290, Object_4ee290, NavmeshArray_4ee290, Function11fe8a0, GetXYDistance, GetEdgeBits, kHideEdgeMask, kEdgeShiftA, kEdgeShiftB, kEdgeBits, flags, data, capacity, size, navmesh, location, settings, origin, object, radius, unk00, unk08, unk0C, unk12, unk14, unkA0, unk1B8, a_node, a_object, a_location, a_from, a_to, a_shift, a_index, coord, distanceX, distanceY, first, second, third, cover: GUESS(low)
// BSNavmeshMath, Get2DBaryCentricCoord, NiPoint3: from skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_b_f5.cpp:528 resembles GetXYDistance (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/BSNavmeshMath_11f89b0.h"

// A navmesh triangle: three vertex indices, three neighbour indices and a word of flags.
struct BSNavmeshTriangle
{
    std::uint16_t vertices[3];   // 00
    std::uint16_t triangles[3];  // 06
    std::uint32_t flags;         // 0C

    // The four-bit value of the flags at a_shift.
    std::uint8_t GetEdgeBits(std::uint32_t a_shift) const { return static_cast<std::uint8_t>(flags >> a_shift) & kEdgeBits; }

    static constexpr std::uint32_t kEdgeBits = 0xF;
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// An array view; only the element pointer is read.
template <class T>
struct NavmeshArray_4ee290
{
    T& operator[](std::uint32_t a_index) { return data[a_index]; }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// A view of a navmesh (the shared skyrim_shared/pathfinding/BSNavmesh.h keeps these arrays as unknown bytes); only the vertex and triangle arrays are modelled.
class Navmesh_4ee290
{
public:
    virtual ~Navmesh_4ee290();

    std::uint8_t                           unk08[0x8];  // 08
    NavmeshArray_4ee290<NiPoint3>          vertices;    // 10
    NavmeshArray_4ee290<BSNavmeshTriangle> triangles;   // 28
};
static_assert(offsetof(Navmesh_4ee290, triangles) == 0x28, "triangles offset");

// The distance between two points in the horizontal plane.
inline float GetXYDistance(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const float distanceX = a_from.x - a_to.x;
    const float distanceY = a_from.y - a_to.y;
    return sqrtf(distanceX * distanceX + distanceY * distanceY);
}

// A searched place on a navmesh: the mesh, the triangle and the point.
struct SearchNode_4ee290
{
    std::uint64_t unk00;     // 00
    Navmesh_4ee290*    navmesh;   // 08
    std::uint16_t triangle;  // 10
    std::uint8_t  unk12[0x6];  // 12
    NiPoint3      location;  // 18
};
static_assert(offsetof(SearchNode_4ee290, location) == 0x18, "location offset");

struct Object_4ee290;

// Callee at 0x11fe8a0: returns a value for the point; the search keeps points where it is not positive.
float Function11fe8a0(Object_4ee290* a_object, const NiPoint3& a_location);

// The settings of a hide search that this test reads.
struct HideSettings_4ee290
{
    std::uint8_t   unk00[0x98];  // 00
    Object_4ee290* object;       // 98
    std::uint8_t   unkA0[0x90];  // A0
    float          radius;       // 130
};
static_assert(offsetof(HideSettings_4ee290, radius) == 0x130, "radius offset");

class NavMeshSearchHide
{
public:
    // The triangle flag bits that make a triangle a candidate, and the two four-bit edge groups tested after them.
    static constexpr std::uint32_t kHideEdgeMask = 0x0FBE0000;
    static constexpr std::uint32_t kEdgeShiftA = 22;
    static constexpr std::uint32_t kEdgeShiftB = 16;

    virtual ~NavMeshSearchHide();

    // True when the node's triangle can hide the searcher from the origin.
    bool IsHidingTriangle(const SearchNode_4ee290& a_node);  // compared: 0x4ee290

    std::uint8_t         unk08[0x1A8];  // 08
    HideSettings_4ee290* settings;      // 1B0
    std::uint8_t         unk1B8[0x40];  // 1B8
    NiPoint3             origin;        // 1F8
};
static_assert(offsetof(NavMeshSearchHide, settings) == 0x1B0, "settings offset");
static_assert(offsetof(NavMeshSearchHide, origin) == 0x1F8, "origin offset");
