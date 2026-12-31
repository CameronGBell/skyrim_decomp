// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the Fallout 4 sibling cited below; community declarations and sibling bodies through the headers BSNavmesh_11e3570.h includes; other repository units).
// Code origin: adapted from the sibling body cited below and corrected to the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the distance and height comparisons have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x11e3570 BSNavmesh_11e3570::FindClosestOpenEdgeForLocation
// CI hash: 0x11e3570 ?FindClosestOpenEdgeForLocation@BSNavmesh_11e3570@@QEBA_NAEBVNiPoint3@@MAEAGAEAH_N@Z
// Adapted bodies: BSNavmesh_11e3570::FindClosestOpenEdgeForLocation, from the function of the same name in the sibling below; the helpers are declared in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_2_f2_mnipoint3ops-nipoint3.cpp:60 (CC0-1.0)
// radiusSquared, minZ, maxZ, triangle, edge, midpoint, dx, dy, dz: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kMaxStepUp, kMaxStepDown, triangleCount, i, closestTriangle, closestEdge, closestDistance, offset, planarSquared, heightSquared, distanceSquared: GUESS(low)
#include "BSNavmesh_11e3570.h"

#include <cfloat>

// Looks at every edge of every triangle and keeps the open one whose midpoint is closest to the location.
bool BSNavmesh_11e3570::FindClosestOpenEdgeForLocation(const NiPoint3& a_location, float a_radius, std::uint16_t& a_triangle,
                                                       std::int32_t& a_edge, bool a_flipForStartNode) const
{
    // How far above and below the location a midpoint may lie without regard to the radius.
    constexpr float kMaxStepUp = 180.0f;
    constexpr float kMaxStepDown = 64.0f;

    const float   radiusSquared = a_radius * a_radius;
    std::uint16_t closestTriangle = 0;
    std::int32_t  closestEdge = -1;
    float         closestDistance = FLT_MAX;

    // From a start node the way leads in the other direction, so the two limits change places.
    float minZ = a_location.z - kMaxStepDown;
    float maxZ = a_location.z + kMaxStepUp;
    if (a_flipForStartNode) {
        minZ = a_location.z - kMaxStepUp;
        maxZ = a_location.z + kMaxStepDown;
    }

    const std::uint32_t triangleCount = triangles.size();
    for (std::uint32_t i = 0; i < triangleCount; ++i) {
        const BSNavmeshTriangle_11e3570& triangle = GetTriangle(static_cast<std::uint16_t>(i));
        for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e3570::kEdgeCount; ++edge) {
            if (!triangle.IsOpenEdge(edge)) {
                continue;
            }

            const NiPoint3 midpoint = GetEdgeMidpoint(static_cast<std::uint16_t>(i), edge);
            const NiPoint3 offset = midpoint - a_location;
            const float    dx = offset.x;
            const float    dy = offset.y;
            const float    dz = offset.z;
            const float    planarSquared = dx * dx + dy * dy;
            const float    heightSquared = dz * dz;
            const float    distanceSquared = planarSquared + heightSquared;
            // NOTE: the original compares the distance in the plane with the smallest full distance, and counts the height
            // twice in the test against the radius.
            if (planarSquared < closestDistance &&
                ((midpoint.z < maxZ && midpoint.z > minZ) || distanceSquared <= radiusSquared - heightSquared)) {
                closestTriangle = static_cast<std::uint16_t>(i);
                closestEdge = edge;
                closestDistance = distanceSquared;
            }
        }
    }

    if (closestEdge == -1) {
        return false;
    }
    a_triangle = closestTriangle;
    a_edge = closestEdge;
    return true;
}
