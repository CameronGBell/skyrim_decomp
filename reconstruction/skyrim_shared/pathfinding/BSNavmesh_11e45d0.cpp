// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB sizes; community declarations; other repository units).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_3_f2_mnipoint3a-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:172
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/pathfinding/navmesh_util.cpp:2944
// 0x11e45d0 BSNavmesh_11e45d0::MoveAwayFromEdge
// CI hash: 0x11e45d0 ?MoveAwayFromEdge@BSNavmesh_11e45d0@@QEAA?AVNiPoint3@@AEBV2@M@Z
// Adapted bodies: MoveAwayFromEdge from the cited sibling sources (CC0-1.0)
// adjusted, triangle, neighbors, neighborCount, triangleData, neighborData, edge, ends, start, end, edgeDistance, normal, cross, direction, i: GUESS(low)
#include "BSNavmesh_11e45d0.h"

// Looks at the closed edges of the triangle at the location and of its direct neighbours. Each one that is too near pushes
// the point away at a right angle, by as much as is missing. All distances are measured from the original location.
NiPoint3 BSNavmesh_11e45d0::MoveAwayFromEdge(const NiPoint3& a_location, float a_distance)
{
    NiPoint3            adjusted(a_location);
    const std::uint16_t triangle = FindTriangleForLocation(a_location, g_pathing31ec8d8->defaultFilter);
    if (triangle != BSNavmeshTriangle_11e45d0::kNoTriangle) {
        std::uint16_t                    neighbors[BSNavmeshTriangle_11e45d0::kEdgeCount];
        std::uint16_t                    neighborCount = 0;
        const BSNavmeshTriangle_11e45d0& triangleData = triangles[triangle];
        for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e45d0::kEdgeCount; ++edge) {
            if (!triangleData.IsEdgeLink(edge) && triangleData.triangles[edge] != BSNavmeshTriangle_11e45d0::kNoTriangle) {
                neighbors[neighborCount++] = triangleData.triangles[edge];
            } else {
                const NavmeshEdgeVertices_11e45d0 ends = GetEdgeVertices(triangle, edge);
                const NiPoint3&                   start = *ends.first;
                const NiPoint3&                   end = *ends.second;
                const float                       edgeDistance = BSNavmeshMath::DistanceFromLine(a_location, start, end);
                if (edgeDistance < a_distance) {
                    const NiPoint3& normal = GetNormal(triangle);
                    const NiPoint3  cross = normal.Cross(start - end);
                    adjusted += cross.Unit() * (a_distance - edgeDistance);
                }
            }
        }

        // An edge of a neighbour that is a link is left alone here, unlike above.
        for (std::uint16_t i = 0; i < neighborCount; ++i) {
            const BSNavmeshTriangle_11e45d0& neighborData = triangles[neighbors[i]];
            for (std::int32_t edge = 0; edge < BSNavmeshTriangle_11e45d0::kEdgeCount; ++edge) {
                if (!neighborData.IsEdgeLink(edge) && neighborData.triangles[edge] == BSNavmeshTriangle_11e45d0::kNoTriangle) {
                    const NavmeshEdgeVertices_11e45d0 ends = GetEdgeVertices(neighbors[i], edge);
                    const NiPoint3&                   start = *ends.first;
                    const NiPoint3&                   end = *ends.second;
                    const float                       edgeDistance = BSNavmeshMath::DistanceFromLine(a_location, start, end);
                    if (edgeDistance < a_distance) {
                        const NiPoint3& normal = GetNormal(neighbors[i]);
                        NiPoint3        direction = normal.Cross(start - end);
                        direction = direction.Unit();
                        adjusted += direction * (a_distance - edgeDistance);
                    }
                }
            }
        }
    }
    return adjusted;
}
