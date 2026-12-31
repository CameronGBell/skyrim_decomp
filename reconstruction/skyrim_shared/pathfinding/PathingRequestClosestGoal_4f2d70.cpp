// Source exposure: mixed (the pinned image listing; a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers; names and bodies of the public Fallout 4 sibling through the included headers).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BSScrapArray::BSScrapArray, BSScrapArray::~BSScrapArray, BSScrapArray::clear, BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::get and BSIntrusiveRefCounted::DecRef, run by way of bscore/BSScrapArray.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) and the solved units it names; PlainHeapArray, PlainSmallArray, OwningSmallArray and AvoidNodesPointer destructors, run by way of skyrim_shared/pathfinding/BSPathing_11ba150.h, which shapes them after BSTArray::clear and BSTSmartPointer there; NiPoint3::NiPoint3 and NiPoint3::operator=, run by way of gamebryo/nimain/NiPoint3_2dfa60.h, which adapted them from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (as the included NiPoint3_2dfa60.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (as the included NiPoint3_2dfa60.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_d_f5_mbsscraparray-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:334 (by way of skyrim_shared/pathfinding/BSPathing_11ba150.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_d_f5.cpp:55 (the names in the triangle handles, by way of the same header; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_f_f4.cpp:562 resembles PathBuilder::BuildPathToGoal (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f2d70 PathingRequestClosestGoal::PathBuilder::BuildPathToGoal
// CI hash: 0x4f2d70 ?BuildPathToGoal@PathBuilder@PathingRequestClosestGoal@@QEBA_NAEAVPathingRequest@@AEAVBSPathingSolution@@@Z
#include "PathingRequestClosestGoal_4f2d70.h"

// Searches the triangles from the start of a request to its goal and smooths a path through them.
bool PathingRequestClosestGoal::PathBuilder::BuildPathToGoal(PathingRequest& a_request, BSPathingSolution& a_solution) const
{
    constexpr std::uint32_t kPathRoom = 32;

    bool                       built = false;
    BSTSmartPointer<BSNavmesh> startMesh;
    std::uint16_t              startTriangle = BSPathingLocation::kNoTriangle;
    BSTSmartPointer<BSNavmesh> goalMesh;
    std::uint16_t              goalTriangle = BSPathingLocation::kNoTriangle;
    if (a_request.start.location.IsReachable() && a_request.goal.location.IsReachable() &&
        a_request.start.location.GetNavMeshAndTriangle(startMesh, startTriangle) && a_request.goal.location.GetNavMeshAndTriangle(goalMesh, goalTriangle)) {
        ExpiredNavmeshesAutoReadLock lock;
        BSScrapArray<BSNavmeshInfo*> navMeshes(kPathRoom);
        built = g_pathing31df208->GetAllLoadedNavmeshes2(navMeshes);
        if (built) {
            BSScrapArray<BSFastNavmeshEdgeHandle>  badNodes;
            BSScrapArray<BSFastNavmeshTriLocation> triangles(kPathRoom);
            BSScrapArray<BSFastNavmeshEdgeHandle>  edges(kPathRoom);

            BSFastNavmeshTriLocation start;
            start.mesh = startMesh.get();
            start.triangle = startTriangle;
            start.position = a_request.start.location.location;
            BSFastNavmeshTriLocation goal;
            goal.mesh = goalMesh.get();
            goal.triangle = goalTriangle;
            goal.position = a_request.goal.location.location;

            BSNavmeshSearch        search;
            BSNavmeshSearchFilters filters(a_request, navMeshes, badNodes);
            built = search.BuildNodePath(start, goal, triangles, edges, filters);
            if (built) {
                built = g_instance31ec8d8->Function11becf0(a_request, a_solution, start.position, goal.position, triangles, edges);
                if (built) {
                    a_solution.AddVirtualPathingNode(a_request.start.location);
                    a_solution.AddVirtualPathingNode(a_request.goal.location);
                    a_solution.SetLoadedVirtualNodeIndices(0, 1);
                }
            }
        }
    }
    return built;
}
