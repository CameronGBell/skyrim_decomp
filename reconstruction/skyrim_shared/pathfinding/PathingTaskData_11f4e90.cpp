// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11f4e90 PathingTaskData::GetRayCastPathToNavmesh
// CI hash: 0x11f4e90 ?GetRayCastPathToNavmesh@PathingTaskData@@QEAA?AW4RAYCASTPATH_RESULT@@AEBV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@AEBVBSPathingLocation@@AEAV?$BSScrapArray@VBSPathingLocation@@@@_N@Z
// Adapted bodies: PathingTaskData::GetRayCastPathToNavmesh is treated as adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_6_f4.cpp:240 (CC0-1.0), which takes the same steps; it was read when this unit was revised. Differences: the memory context, the element type of the nodes, and the shared array, smart pointer and heap types in place of local ones.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_6_f4.cpp:240
// memContext, kSameLocationDistance, type, index, result, query, path: GUESS(low)
#include "PathingTaskData_11f4e90.h"

// Two locations this close count as the same one.
constexpr float kSameLocationDistance = 0.1f;

// Answers from a search that is already queued for the same location; without one, queues a new search and reports it as in progress.
RAYCASTPATH_RESULT PathingTaskData::GetRayCastPathToNavmesh(const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_location,
    BSScrapArray<BSPathingLocation>& a_nodes, bool a_awayFromStart)
{
    AutoMemContext memContext(kPathingMemoryContext);
    lock.Lock();
    for (std::uint32_t index = 0; index < rayCastResults.size(); ++index) {
        const std::uint32_t type = a_awayFromStart ? BSRayCastPathRequest::kFromStart : BSRayCastPathRequest::kToEnd;
        if (rayCastResults[index]->eType == type &&
            IsCloseTo11b81a0(rayCastQueries[index]->GoalLocation, a_location, kSameLocationDistance)) {
            RAYCASTPATH_RESULT result = rayCastResults[index]->eResult;
            switch (result) {
            case RAYCASTPATH_RESULT::kInProgress:
                yielding = true;
                break;
            case RAYCASTPATH_RESULT::kSucceeded:
                CopyNodes11f6c20(rayCastResults[index]->Nodes, a_nodes);
                break;
            case RAYCASTPATH_RESULT::kFailed:
                break;
            default:
                result = RAYCASTPATH_RESULT::kFailed;
                break;
            }
            lock.Unlock();
            return result;
        }
    }

    BSRayCastPathRequest* const query = new BSRayCastPathRequest();
    query->spInitialPathRequest = request;
    query->GoalLocation = a_location;
    CopyEdges8e2eb0(a_edges, query->Edges);
    query->eType = a_awayFromStart ? BSRayCastPathRequest::kFromStart : BSRayCastPathRequest::kToEnd;

    BSRayCastPath* const path = new BSRayCastPath();
    path->eType = query->eType;
    path->eResult = RAYCASTPATH_RESULT::kInProgress;

    rayCastQueries.Add(query);
    rayCastResults.Add(path);
    lock.Unlock();
    physicsQueued = true;
    return RAYCASTPATH_RESULT::kInProgress;
}
