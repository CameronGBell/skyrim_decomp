// Source exposure: mixed (community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141130000_2_f4_mnipoint3copy-nipoint3ops.cpp:587 resembles BSNavmeshTriangle::IsWater (named by the origin check after the code was written; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// BSNavmeshTriangle, vertices, triangles, triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; its two flag words are one member here, because the water test takes them as one value
// kWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatPathingGoalPolicyExitWater_8bd280: GUESS(low) STANDIN; the merged constructor of the search, 0x8bd370, sets up the same two members of its goal policy
// PathingPoint8bd280, BSNavmesh8bd280, PathingTriangle8bd280, PathingRequest8bd280, PathingOwner8bd280, NavmeshSearch8bd280: GUESS(low) STANDIN
// IsGoal, IsWater, GetCenter, triangle, navmesh, request, owner, search, goal, a_triangle, a_first, a_second, a_third, a_index, x, y, z, unk00 to unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingPoint8bd280
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct BSNavmeshTriangle
{
    // The bit of a triangle that lies under water.
    static constexpr std::uint32_t kWater = 9;

    bool IsWater() const { return ((triangleFlags >> kWater) & 1) != 0; }

    std::uint16_t vertices[3];    // 00
    std::uint16_t triangles[3];   // 06
    std::uint32_t triangleFlags;  // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "BSNavmeshTriangle size");

// Partial view: only the corners and the triangles.
struct BSNavmesh8bd280
{
    std::uint8_t              unk00[0x10];  // 00
    const PathingPoint8bd280* vertices;     // 10
    std::uint8_t              unk18[0x10];  // 18
    const BSNavmeshTriangle*  triangles;    // 28
};

// Names one triangle of one navmesh.
struct PathingTriangle8bd280
{
    const BSNavmesh8bd280* navmesh;   // 00
    std::uint16_t          triangle;  // 08
};

// Where the searcher stands. Partial view.
struct PathingRequest8bd280
{
    std::uint8_t          unk00[8];  // 00
    PathingTriangle8bd280 start;     // 08
};

// Partial view.
struct PathingOwner8bd280
{
    std::uint8_t                unk00[0x48];  // 00
    const PathingRequest8bd280* request;      // 48
};

// Partial view.
struct NavmeshSearch8bd280
{
    std::uint8_t              unk000[0x120];  // 000
    const PathingOwner8bd280* owner;          // 120
};

// What a combat search looks for when the actor wants to leave the water.
class CombatPathingGoalPolicyExitWater_8bd280
{
public:
    bool IsGoal(const PathingTriangle8bd280* a_triangle);  // compared: 0x8bd280

    const NavmeshSearch8bd280* search;  // 00
    PathingPoint8bd280         goal;    // 08
};
static_assert(offsetof(CombatPathingGoalPolicyExitWater_8bd280, goal) == 0x08, "CombatPathingGoalPolicyExitWater_8bd280::goal offset");
