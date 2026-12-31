// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; this project's unit for 0x8de410 and the declarations of its header, labelled there; the pinned image listing).
// Code origin: follows the merged unit CombatRayCastPath_8de410 (skyrim/ai/combat); what differs is written from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_o2.cpp:995
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411e0000_2_f4_mbsscraparray-bstarray.cpp:16
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8de1d0 CombatRayCastPath::BuildPath
// CI hash: 0x8de1d0 ?BuildPath@CombatRayCastPath@@QEAA_NAEBVBSPathingLocation@@0@Z
// Adapted bodies: the compared body, from the merged unit CombatRayCastPath_8de410
// CombatRayCastPath, BuildPath: labelled in the header
// startLocation, endLocation, result, request, pathNodes: from skyrim/ai/combat/CombatRayCastPath_8de410.h, labelled there; BSTSmartPointer: from bscore/BSScrapArray.h, labelled there; BSPathingRequest: from skyrim_shared/pathfinding/BSPathingLocation.h, labelled there
// rayCastRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// nodes: GUESS(low)
#include "CombatRayCastPath_8de1d0.h"

// Finds the path between the two locations, on this thread if it is one of the task threads and by a request otherwise.
bool CombatRayCastPath::BuildPath(const BSPathingLocation& aStart, const BSPathingLocation& aEnd)
{
    startLocation = aStart;
    endLocation = aEnd;

    if (BSPathManagerUtils::QIsTaskletThread()) {
        BSScrapArray<BSPathingLocation> nodes;
        result = BSPathManager::Get4d45c0().GetRayCastPath(BSTSmartPointer<BSPathingRequest>(request), startLocation, endLocation, nodes);
        CopyNodes4f3240(nodes, pathNodes);
    } else {
        BSRayCastPathRequest rayCastRequest;
        rayCastRequest.StartLocation = aStart;
        rayCastRequest.GoalLocation = aEnd;
        rayCastRequest.eType = BSRayCastPathRequest::kBetween;
        ShareRequest(rayCastRequest.spInitialPathRequest, request);
        BuildPath(rayCastRequest);
    }
    return result != RAYCASTPATH_RESULT::kNone;
}
