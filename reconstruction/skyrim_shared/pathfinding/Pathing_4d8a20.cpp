// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d8a20 Pathing::Function4d8a20
// CI hash: 0x4d8a20 ?Function4d8a20@Pathing@@QEAA?AVBSPathingLocation@@AEAV2@0M@Z
// Adapted bodies: none
// startTriangle, goalTriangle, navMesh, triangle, request, navMeshes, badNodes, search, point, result: GUESS(low)
#include "Pathing_4d8a20.h"

// Searches the meshes around the start for the best point and gives the start moved there. The goal may be off the mesh;
// without a triangle for the start there is no search and the start comes back as it is.
BSPathingLocation Pathing::Function4d8a20(BSPathingLocation& a_start, BSPathingLocation& a_goal, float a_radius)
{
    BSFastNavmeshTriLocation startTriangle;
    if (a_start.Function11b70b0()) {
        {
            BSTSmartPointer<BSNavmesh> navMesh;
            std::uint16_t              triangle;
            if (a_start.GetNavMeshAndTriangle(navMesh, triangle)) {
                startTriangle.mesh = navMesh.get();
                startTriangle.triangle = triangle;
            } else {
                return a_start;
            }
        }

        BSFastNavmeshTriLocation goalTriangle;
        goalTriangle.mesh = nullptr;
        goalTriangle.triangle = BSFastNavmeshTriLocation::kNoTriangle;
        if (a_goal.Function11b70b0()) {
            BSTSmartPointer<BSNavmesh> navMesh;
            std::uint16_t              triangle;
            if (a_goal.GetNavMeshAndTriangle(navMesh, triangle)) {
                goalTriangle.mesh = navMesh.get();
                goalTriangle.triangle = triangle;
            }
        }

        PathingRequestOptimalLocation      request;
        BSScrapArray<const BSNavmeshInfo*> navMeshes;
        g_instance31eccb8->FindConnectedNavmeshesForLocation3(a_start, a_radius, navMeshes);

        BSScrapArray<BSFastNavmeshEdgeHandle> badNodes;
        NavMeshSearchMaxCost                  search(request, navMeshes, badNodes);
        const NiPoint3 point = search.Function4f0530(a_start, startTriangle, a_goal, goalTriangle, a_radius);

        BSPathingLocation result(a_start);
        result.Function11b6bf0(point);
        return result;
    }
    return a_start;
}
