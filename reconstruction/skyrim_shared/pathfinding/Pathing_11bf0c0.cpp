// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, run-time type information, sibling and community names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bf0c0 Pathing::Function11bf0c0
// CI hash: 0x11bf0c0 ?Function11bf0c0@Pathing@@QEAA_NAEBVBSPathingRequest@@AEAVBSPathingSolution@@AEAUIPathSmootherRayCast@@AEAUTrianglePathWaterAndLedgeSplitter@@AEBUNiPoint3@@4AEAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@AEBV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AEBV7@@Z
// Adapted bodies: none in this file; the headers name their own
#include "Pathing_11bf0c0.h"

// guess: smooths a triangle path. The splitter cuts it into segments first; each segment is then searched on its own and
// its steps go to the end of the solution. False when a segment has no smooth way.
bool Pathing::Function11bf0c0(const BSPathingRequest& a_request, BSPathingSolution& a_solution, IPathSmootherRayCast& a_rayCast,
    TrianglePathWaterAndLedgeSplitter& a_splitter, const NiPoint3& a_from, const NiPoint3& a_to,
    BSScrapArray<BSFastNavmeshEdgeHandle>& a_segmentEdges, const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles,
    const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges)
{
    BSScrapArray<TrianglePathSegment> segments(1, 1);
    segments[0].start.location = a_triangles[0];
    segments[0].start.location.location = a_from;
    segments[0].start.action = nullptr;

    unsigned int current = 0;
    for (unsigned int i = 0; i < a_edges._size; ++i) {
        TrianglePathSplitData split;
        if (!a_splitter.ShouldSplit(a_triangles[i], a_edges[i], a_triangles[i + 1], split)) {
            segments[current].triangles.Add(a_triangles[i]);
            segments[current].edges.Add(a_edges[i]);
        } else {
            segments[current].triangles.Add(a_triangles[i]);
            segments[current].goal = split.goal;
            segments.Add();
            ++current;
            segments[current].start = split.start;
        }
    }
    segments[current].triangles.Add(a_triangles[a_triangles._size - 1]);
    segments[current].goal.location = a_triangles[a_triangles._size - 1];
    segments[current].goal.location.location = a_to;
    segments[current].goal.action = nullptr;

    bool found = true;
    for (unsigned int i = 0; i < segments._size && found; ++i) {
        const TrianglePathSegment&                     segment = segments[i];
        BSTArray<BSPathingNode, BSScrapArrayAllocator> nodes(32);
        ISmoothingRayValidator*                        validator = nullptr;
        IPathingNodeGenerator*                         generator = nullptr;
        found = a_splitter.GetRayValidatorAndNodeGeneratorForSegment(segment, nodes, validator, generator);
        if (found) {
            BSPathSmootherPOVSearch search(a_request, a_segmentEdges, segments[i].triangles, segments[i].edges, a_rayCast, validator, generator);
            found = search.Function1238340(segments[i].start.location, segments[i].goal.location);
            if (nodes._size >= 2) {
                const unsigned int first = a_solution.currentPathingNodes._size;
                a_solution.currentPathingNodes.AddNodes(nodes);
                const unsigned int last = a_solution.currentPathingNodes._size - 1;
                a_solution.currentPathingNodes[first].SetActionAtNode(segments[i].start.action);
                if (found) {
                    a_solution.currentPathingNodes[last].SetActionAtNode(segments[i].goal.action);
                }
            } else if (i != 0 && a_solution.GetLastNode()->actionAtNode &&
                       a_solution.GetLastNode()->actionAtNode->GetMessageType() == MovementMessageJump::GetTypeID()) {
                // nothing was added, so the jump that ends the segment before has nowhere to go
                a_solution.GetLastNode()->SetActionAtNode(BSTSmartPointer<MovementMessage>());
            }
        }
    }
    return found;
}
