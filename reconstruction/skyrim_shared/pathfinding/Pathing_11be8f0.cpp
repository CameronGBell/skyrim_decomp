// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, sibling and community names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11be8f0 Pathing::Function11be8f0
// CI hash: 0x11be8f0 ?Function11be8f0@Pathing@@QEAA_NAEBVBSPathingLocation@@0AEBVPathingRequest@@PEAUCheckLineOfSightFilter@BSPathing@@AEAVBSPathingSolution@@@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11be8f0.h"

// guess: tries the straight way between two locations. When the mover fits along it and it ends on the triangle of the
// goal, the solution gets the start, the steps made on the way and the goal.
bool Pathing::Function11be8f0(const BSPathingLocation& a_from, const BSPathingLocation& a_to, const PathingRequest& a_request,
    CheckLineOfSightFilter* a_sightFilter, BSPathingSolution& a_solution)
{
    BSTSmartPointer<BSNavmesh> fromNavMesh;
    std::uint16_t              fromTriangle = BSPathingLocation::kNoTriangle;
    BSTSmartPointer<BSNavmesh> toNavMesh;
    std::uint16_t              toTriangle = BSPathingLocation::kNoTriangle;
    if (!a_from.GetNavMeshAndTriangle(fromNavMesh, fromTriangle) || !a_to.GetNavMeshAndTriangle(toNavMesh, toTriangle)) {
        return false;
    }

    PathRequestSettings settings;
    a_request.ReadSettings(settings);

    const NiPoint3              fromPoint = a_from.location;
    const NiPoint3              toPoint = a_to.location;
    const BSNavmeshEdgeLocation from(fromNavMesh.get(), fromTriangle, fromPoint);
    const BSNavmeshEdgeLocation to(toNavMesh.get(), toTriangle, toPoint);

    NiPoint3 direction = toPoint - fromPoint;
    direction.Unitize();

    BSScrapArray<BSPathingNode>                 nodes(32);
    PathSmootherRayCastBuildNodesForLargeZDelta rayCast(settings, nodes, from, to, direction, a_request.actorAttributes.radius, a_request.actorAttributes.height, a_sightFilter);
    WideRayCast120b260                          wideRayCast(settings, rayCast, a_request.actorAttributes.radius);

    BSNavmeshEdgeLocation end;
    float                 fraction = 0.0f;
    bool                  found;
    if (wideRayCast.Cast(from, toPoint, end, true, true, false, false, fraction) && end.edge.triangle == to.edge.triangle) {
        found = true;
        a_solution.AddNode(BSPathingLocation(from), niPointZero);
        a_solution.AddNodes(nodes);
        a_solution.AddNode(BSPathingLocation(to), niPointZero);
    } else {
        found = false;
    }
    return found;
}
