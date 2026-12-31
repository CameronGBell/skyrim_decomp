// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names and layout; the executable's run-time type information; the pinned image listing; the sources of the included shared header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4d8200 Pathing::FindSafeStraightLinePathPoint
// CI hash: 0x4d8200 ?FindSafeStraightLinePathPoint@Pathing@@QEAA_NAEBV?$BSTSmartPointer@VPathingRequestSafeStraightLine@@@@PEAUNiPoint3@@PEAV?$BSTArray@UNiPoint3@@@@@Z
// 0x4d8700 Pathing::FindSafeStraightLinePathPoint
// CI hash: 0x4d8700 ?FindSafeStraightLinePathPoint@Pathing@@QEAA_NPEAVTESObjectREFR@@0MAEAUNiPoint3@@@Z
// Adapted bodies: both functions follow the sibling's functions of the same name, and Max its helper of that name (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140760000_9_f4_mbsscraparray-bstarray.cpp:266 (the request overload)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:335 (the reference overload; Max stands there too)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Max: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// startNavMesh, startTriangle, startNode, goalNavMesh, goalTriangle, goalNode, lock, loadedMeshes, search, request, solution, found, requestPointer, baseRequest, solutionPointer, point, distance, closePointRequest, startCell, goalCell, boundMax, boundMin, width, depth, startRadius, kSmallestWidth, a, b: GUESS(low)
#include "Pathing_4d8700.h"

#include <cfloat>

namespace
{
    // The width taken for a reference that is narrower or has no bounds.
    constexpr float kSmallestWidth = 32.0f;

    // Gives the larger of two values.
    inline float Max(float a, float b) { return a > b ? a : b; }
}

// Asks the straight line search first. Failing that, walks along an ordinary path for the smallest distance, and failing
// that, looks for any close point. False when there is no point or either end is on no navmesh.
bool Pathing::FindSafeStraightLinePathPoint(const BSTSmartPointer<PathingRequestSafeStraightLine>& a_request, NiPoint3* a_pointOut, BSTArray<NiPoint3>* a_debugPoints)
{
    if (!a_request->start.location.ResolveToClosestNavmeshAndTriangle()) {
        return false;
    }
    BSTSmartPointer<BSNavmesh> startNavMesh;
    std::uint16_t              startTriangle = BSPathingLocation::kNoTriangle;
    if (!a_request->start.location.GetNavMeshAndTriangle(startNavMesh, startTriangle)) {
        return false;
    }
    BSFastNavmeshTriLocation startNode;
    startNode.mesh = startNavMesh.get();
    startNode.triangle = startTriangle;

    if (!a_request->goal.location.ResolveToClosestNavmeshAndTriangle()) {
        return false;
    }
    BSTSmartPointer<BSNavmesh> goalNavMesh;
    std::uint16_t              goalTriangle = BSPathingLocation::kNoTriangle;
    if (!a_request->goal.location.GetNavMeshAndTriangle(goalNavMesh, goalTriangle)) {
        return false;
    }
    BSFastNavmeshTriLocation goalNode;
    goalNode.mesh = goalNavMesh.get();
    goalNode.triangle = goalTriangle;

    ExpiredNavmeshesAutoReadLock       lock;
    BSScrapArray<const BSNavmeshInfo*> loadedMeshes;
    GetAllLoadedNavmeshes2(loadedMeshes);
    BSScrapArray<BSFastNavmeshEdgeHandle> badNodes;
    NavMeshSearchSLPoint                  search(*a_request.get(), loadedMeshes, badNodes);
    if (!search.FindStraightLinePath(startNode, goalNode)) {
        BSPathfindingTemporary<PathingRequest> request;
        a_request->BSPathingRequest::CopyTo(request);
        BSPathfindingTemporary<BSPathingSolution> solution;
        bool found;
        {
            // The search takes the base class, so the request is handed over through a second counted pointer.
            BSTSmartPointer<PathingRequest>    requestPointer(&request);
            BSTSmartPointer<BSPathingRequest>  baseRequest(requestPointer.get());
            BSTSmartPointer<BSPathingSolution> solutionPointer(&solution);
            found = Pathfind(baseRequest, solutionPointer);
        }
        if (found) {
            NiPoint3    point;
            float       position;
            const float distance = a_request->minRadius;
            if (solution.FindPointOnPath(static_cast<float>(solution.currentPathingNodes.size() - 1), distance, false, position, point, 1.0f)) {
                if (a_pointOut) {
                    *a_pointOut = point;
                }
                return true;
            }
            // The path is too short, so look for a place in the same range around the goal instead.
            BSPathfindingTemporary<PathingRequestClosePoint> closePointRequest;
            a_request->BSPathingRequest::CopyTo(closePointRequest);
            closePointRequest.start.location = a_request->goal.location;
            closePointRequest.minRadius = a_request->minRadius;
            closePointRequest.maxRadius = a_request->maxRadius;
            if (FindClosePointViaNavMesh(BSTSmartPointer<PathingRequestClosePoint>(&closePointRequest), a_pointOut)) {
                return true;
            }
        }
        return false;
    }
    // NOTE: original: here the point is stored without the null test made above
    *a_pointOut = search.goalLocation;
    return true;
}

// Describes both references in a request, start radius and goal radius included, and hands it to the overload above.
// False when either reference has no pathing cell or no point was found.
bool Pathing::FindSafeStraightLinePathPoint(TESObjectREFR* a_start, TESObjectREFR* a_goal, float a_distance, NiPoint3& a_pointOut)
{
    bool                                                   found = false;
    BSPathfindingTemporary<PathingRequestSafeStraightLine> request;
    BSTSmartPointer<BSPathingCell>                         startCell;
    BSTSmartPointer<BSPathingCell>                         goalCell;
    if (GetPathingCell(a_start, startCell) && GetPathingCell(a_goal, goalCell)) {
        request.start.location = BSPathingLocation(a_start->position, startCell);
        request.goal.SetLocation(BSPathingLocation(a_goal->position, goalCell));

        // Half the wider horizontal extent of a reference, with a smallest width.
        NiPoint3 boundMax = a_start->GetBoundMax();
        NiPoint3 boundMin = a_start->GetBoundMin();
        float    width = boundMax.x - boundMin.x;
        float    depth = boundMax.y - boundMin.y;
        float    startRadius = Max(width, depth);
        startRadius *= a_start->GetScale();
        startRadius = Max(startRadius, kSmallestWidth) * 0.5f;
        request.actorAttributes.radius = startRadius;

        boundMax = a_goal->GetBoundMax();
        boundMin = a_goal->GetBoundMin();
        width = boundMax.x - boundMin.x;
        depth = boundMax.y - boundMin.y;
        float goalRadius = Max(width, depth);
        goalRadius *= a_goal->GetScale();
        goalRadius = Max(goalRadius, kSmallestWidth) * 0.5f;
        request.goal.goalRadius = goalRadius > 0.0f ? goalRadius : FLT_MAX;

        // The point may be up to a tenth of the distance nearer than asked for.
        request.minRadius = a_distance * 0.9f + startRadius;
        request.maxRadius = startRadius + a_distance;
        found = FindSafeStraightLinePathPoint(BSTSmartPointer<PathingRequestSafeStraightLine>(&request), &a_pointOut, nullptr);
    }
    return found;
}
