// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x86d2f0 Function86d2f0
// Adapted bodies: none
#include "FreeFunction_86d2f0.h"

// Casts a navmesh ray from a_start toward a_end and stores the resulting pathing location.
bool Function86d2f0(const PathingLocation_86d2f0& a_start, const Point3_86d2f0& a_end, PathingLocation_86d2f0& a_outLocation, const Filter_86d2f0& a_filter)
{
    if (!a_start.HasNavmesh() || !a_start.HasTriangle()) {
        a_outLocation = a_start;
        return false;
    }

    EdgeLocation_86d2f0 startEdge(a_start.navmeshInfo10->navmesh28, a_start.triangle28, -1, a_start.location00);
    EdgeLocation_86d2f0 result;
    Raycast_86d2f0      raycast{ startEdge, a_end };
    MatchEdge_86d2f0    matchEdge;
    bool                hit = raycast.Cast(matchEdge, a_filter, result);
    if (!hit) {
        result.navmesh->ComputeTriangleZ(result.triangle, result.location, result.location.z);
    }
    a_outLocation = PathingLocation_86d2f0(result.location, result.navmesh->GetNavmeshInfo(), result.triangle);
    return hit;
}
