// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; sibling symbol map, for one name; names from a sibling decompilation, through merged units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d7ec0 Pathing::Function4d7ec0
// CI hash: 0x4d7ec0 ?Function4d7ec0@Pathing@@QEAA_NAEBV?$BSTSmartPointer@VPathingRequestClosePoint@@@@AEAUNiPoint3@@@Z
// Adapted bodies: none
// navMesh, triangle, startTriangle, search, triangles, edges, last, lastMesh, lastTriangle, corners, kPathRoom: GUESS(low)
#include "Pathing_4d7ec0.h"

// Searches the navmesh from the start of the request. The point is the goal of the request when flag139 is set, unless
// kLocationFlag2 marks that goal, and else a random point of the last triangle found.
bool Pathing::Function4d7ec0(const BSTSmartPointer<PathingRequestClosePoint>& a_request, NiPoint3& a_pointOut)
{
    // guess: how many steps a path has room for before it grows
    constexpr std::uint32_t kPathRoom = 32;

    AutoMemContext context(kPathingMemContext);
    if (!a_request->start.location.Function11b7580()) {
        return false;
    }

    BSTSmartPointer<BSNavmesh> navMesh;
    std::uint16_t              triangle = BSFastNavmeshTriLocation::kNoTriangle;
    if (!a_request->start.location.GetNavMeshAndTriangle(navMesh, triangle)) {
        return false;
    }

    BSFastNavmeshTriLocation startTriangle;
    startTriangle.mesh = navMesh.get();
    startTriangle.triangle = triangle;

    NavMeshSearchClosePoint                 search;
    PathStepArray<BSFastNavmeshTriLocation> triangles(kPathRoom);
    PathStepArray<BSFastNavmeshEdgeHandle>  edges(kPathRoom);
    if (!search.Function4e7920(a_request, startTriangle, triangles, edges)) {
        return false;
    }

    if (a_request->flag139) {
        if (!a_request->goal.location.HasLocationFlag2()) {
            a_pointOut = a_request->goal.location.location;
        }
    } else {
        const BSFastNavmeshTriLocation& last = triangles.back();
        const BSNavmesh* const          lastMesh = last.mesh;
        const std::uint16_t             lastTriangle = last.triangle;
        NiPoint3                        corners[3];
        lastMesh->GetTriangleVertices(lastTriangle, corners[0], corners[1], corners[2]);
        GetRandomPointInTriangle(corners[0], corners[1], corners[2], a_pointOut);
    }
    return true;
}
