// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8de410 CombatRayCastPath::BuildPath
// 0x8de640 CombatRayCastPath::BuildPath
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_o2.cpp:995
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_f4_mbsscraparray-bstarray.cpp:16
// Adapted bodies: both CombatRayCastPath::BuildPath overloads, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// CombatRayCastPath, BuildPath: labelled in the header
// rayCastRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// nodes: GUESS(low); a name chosen here
#include "CombatRayCastPath_8de410.h"

// Builds a path that has to end at a given place, at once on a tasklet thread and by request otherwise.
bool CombatRayCastPath::BuildPath(const BSScrapArray<BSNavmeshEdgeLocation>& aEdges, const BSPathingLocation& aEnd)
{
    startLocation.flags |= kNotOnMesh;
    endLocation = aEnd;

    if (BSPathManagerUtils::QIsTaskletThread()) {
        BSScrapArray<BSPathingLocation> nodes;
        result = BSPathManager::Get4d45c0().GetRayCastPathToNavMesh11f36e0(BSTSmartPointer<BSPathingRequest>(request), aEdges, endLocation, nodes, false);
        CopyNodes4f3240(nodes, pathNodes);
    } else {
        BSRayCastPathRequest rayCastRequest;
        rayCastRequest.GoalLocation = aEnd;
        rayCastRequest.eType = BSRayCastPathRequest::kToEnd;
        ShareRequest(rayCastRequest.spInitialPathRequest, request);
        CopyEdges8e2eb0(aEdges, rayCastRequest.Edges);
        BuildPath(rayCastRequest);
    }
    return result != RAYCASTPATH_RESULT::kNone;
}

// Builds a path that has to start at a given place, at once on a tasklet thread and by request otherwise.
bool CombatRayCastPath::BuildPath(const BSPathingLocation& aStart, const BSScrapArray<BSNavmeshEdgeLocation>& aEdges)
{
    startLocation = aStart;
    endLocation.flags |= kNotOnMesh;

    if (BSPathManagerUtils::QIsTaskletThread()) {
        BSScrapArray<BSPathingLocation> nodes;
        result = BSPathManager::Get4d45c0().GetRayCastPathToNavMesh11f36e0(BSTSmartPointer<BSPathingRequest>(request), aEdges, startLocation, nodes, true);
        CopyNodes4f3240(nodes, pathNodes);
    } else {
        BSRayCastPathRequest rayCastRequest;
        rayCastRequest.GoalLocation = aStart;
        rayCastRequest.eType = BSRayCastPathRequest::kFromStart;
        ShareRequest(rayCastRequest.spInitialPathRequest, request);
        CopyEdges8e2eb0(aEdges, rayCastRequest.Edges);
        BuildPath(rayCastRequest);
    }
    return result != RAYCASTPATH_RESULT::kNone;
}
