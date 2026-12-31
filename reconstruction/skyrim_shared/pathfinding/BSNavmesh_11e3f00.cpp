// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; other repository units).
// Code origin: drafted from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e3f00 BSNavmesh_11e3f00::FindRandomPoint
// CI hash: 0x11e3f00 ?FindRandomPoint@BSNavmesh_11e3f00@@QEAA_NPEAVNiPoint3@@@Z
// Adapted bodies: none; the search loop has the shape of FindRandomPointWithinRadius in skyrim_shared/pathfinding/BSNavmesh_11e43d0.cpp, and the cleared result pointer was recognised from the New Vegas sibling below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_util.cpp:3549 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Smaller, Larger, kAttempts, kEdgeDistance, location, triangle, corner0, corner1, corner2, minimum, maximum, found, attempt, deltaZ, a_left, a_right: GUESS(low)
#include "BSNavmesh_11e3f00.h"

namespace
{
    // How often a random place is tried, and how far the result keeps from the edge of the mesh.
    constexpr std::uint32_t kAttempts = 8;
    constexpr float         kEdgeDistance = 64.0f;

    // The smaller of two numbers.
    inline float Smaller(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

    // The larger of two numbers.
    inline float Larger(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }
}

// Tries random places in the box around one random triangle until one lies on the triangle.
// BUG: the pointer itself is cleared at the start, presumably instead of the point it leads to, so a hit writes through null.
bool BSNavmesh_11e3f00::FindRandomPoint(NiPoint3* a_result)
{
    NiPoint3 location(0.0f, 0.0f, 0.0f);
    a_result = nullptr;
    if (triangles.QSize() == 0) {
        return false;
    }

    const std::uint32_t triangle = RandomGenerator::GetSingleton()->GetRandomNumber(triangles.QSize());
    const NiPoint3      corner0 = GetCorner(triangle, 0);
    const NiPoint3      corner1 = GetCorner(triangle, 1);
    const NiPoint3      corner2 = GetCorner(triangle, 2);

    NiPoint3 minimum;
    minimum.x = Smaller(Smaller(corner0.x, corner1.x), corner2.x);
    minimum.y = Smaller(Smaller(corner0.y, corner1.y), corner2.y);
    minimum.z = Smaller(Smaller(corner0.z, corner1.z), corner2.z);
    NiPoint3 maximum;
    maximum.x = Larger(Larger(corner0.x, corner1.x), corner2.x);
    maximum.y = Larger(Larger(corner0.y, corner1.y), corner2.y);
    maximum.z = Larger(Larger(corner0.z, corner1.z), corner2.z);

    bool found = false;
    for (std::uint32_t attempt = 0; attempt < kAttempts && !found; ++attempt) {
        location.x = BSRandom::Float(minimum.x, maximum.x);
        location.y = BSRandom::Float(minimum.y, maximum.y);
        location.z = BSRandom::Float(minimum.z, maximum.z);
        float deltaZ;
        found = IsLocationInTriangle(triangle, location, g_pathing31ec8d8->defaultFilter, deltaZ);
    }
    if (!found) {
        return false;
    }
    *a_result = MoveAwayFromEdge(location, kEdgeDistance);
    return true;
}
