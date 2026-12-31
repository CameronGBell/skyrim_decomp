// Source exposure: mixed (community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8bd280 CombatPathingGoalPolicyExitWater_8bd280::IsGoal
// CI hash: 0x8bd280 ?IsGoal@CombatPathingGoalPolicyExitWater_8bd280@@QEAA_NPEBUPathingTriangle8bd280@@@Z
// Adapted bodies: none
// kThird, triangles, index, corners, first, second, third, center: GUESS(low)
#include "CombatPathingGoalPolicyExitWater_8bd280.h"

namespace
{
constexpr float kThird = 0.333333f;

// The middle of a triangle.
inline PathingPoint8bd280 GetCenter(const PathingPoint8bd280& a_first, const PathingPoint8bd280& a_second, const PathingPoint8bd280& a_third)
{
    PathingPoint8bd280 center;
    center.x = (a_first.x + a_second.x + a_third.x) * kThird;
    center.y = (a_first.y + a_second.y + a_third.y) * kThird;
    center.z = (a_first.z + a_second.z + a_third.z) * kThird;
    return center;
}

// Whether a triangle of a navmesh lies under water.
inline bool IsWater(const BSNavmesh8bd280* a_navmesh, std::uint16_t a_index)
{
    return a_navmesh->triangles[a_index].IsWater();
}
}

// Accepts a dry triangle and keeps its middle as the goal.
// NOTE: original refuses every triangle while the searcher has no request or stands in the water itself.
bool CombatPathingGoalPolicyExitWater_8bd280::IsGoal(const PathingTriangle8bd280* a_triangle)
{
    const BSNavmesh8bd280* const   navmesh = a_triangle->navmesh;
    const BSNavmeshTriangle* const triangles = navmesh->triangles;
    const std::uint16_t            index = a_triangle->triangle;
    if (IsWater(navmesh, index)) {
        return false;
    }

    const PathingRequest8bd280* const request = search->owner->request;
    if (!request) {
        return false;
    }
    if (IsWater(request->start.navmesh, request->start.triangle)) {
        return false;
    }

    const PathingPoint8bd280* const corners = navmesh->vertices;
    const PathingPoint8bd280&       first = corners[triangles[index].vertices[0]];
    const PathingPoint8bd280&       second = corners[triangles[index].vertices[1]];
    const PathingPoint8bd280&       third = corners[triangles[index].vertices[2]];
    const PathingPoint8bd280        center = GetCenter(first, second, third);
    goal.x = center.x;
    goal.y = center.y;
    goal.z = center.z;
    return true;
}
