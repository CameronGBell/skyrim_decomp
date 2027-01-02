// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, CrashLogger PDB names, community declarations, a sibling symbol map and names from a sibling decompilation; sibling files named by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x504230 Function504230
// 0x504140 AutoRegisterPathBuilderFactory<PathingRequestSafeStraightLine, PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>::Slot01
// CI hash: 0x504140 ?Slot01@?$AutoRegisterPathBuilderFactory@VPathingRequestSafeStraightLine@@VPathBuilderSafeStraightLinePath@PathBuilderSafeStraightLine@@@@UEAA_NAEBV?$PathingPointer@VBSPathingRequest@@@@V?$PathingPointer@VBSPathingSolution@@@@@Z
// CI hash: 0x504230 ?Function504230@@YA_NAEBV?$BSTSmartPointer@VPathingRequestSafeStraightLine@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: AutoRegisterPathBuilderFactory::Slot01 and the PathingPointer constructors, from the merged AutoRegisterPathBuilderFactory_4fa260.h (this project); the PathingPointer destructor, after the one of BSTSmartPointer in bscore/BSTSmartPointer.h, which calls DecRef where this one lowers the count itself; the NiPoint3 default constructor and operator= (after skyrim_shared/pathfinding/BSPathingLocation.h) and the PathStepArray constructor, destructor and back (after bscore/BSScrapArray.h), through Pathing_4d7ec0.h; the BSScrapArray constructor, destructor and clear (after BSTArray::clear in bscore/BSTArray_78be20.h), the BSTSmartPointer constructors, destructor, get and operator-> and BSIntrusiveRefCounted::DecRef (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), BSTArray::data, through bscore/BSScrapArray.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:1190 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:937 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b4a90.cpp:54 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxcapsuleintersector.cpp:108 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23545 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c030d0.cpp:87 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_504230.h"

// Searches from the triangle of the start toward that of the goal, and smooths a path from the start to the centre of the
// last triangle found.
bool Function504230(const BSTSmartPointer<PathingRequestSafeStraightLine>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    constexpr std::uint32_t kPathRoom = 32;
    constexpr float         kThird = 0.333333f;  // the value the game holds, a little under one third

    bool built = false;
    if (a_request->start.location.Function11b7580()) {
        BSTSmartPointer<BSNavmesh> startMesh;
        std::uint16_t              startTriangle = BSFastNavmeshTriLocation::kNoTriangle;
        if (a_request->start.location.GetNavMeshAndTriangle(startMesh, startTriangle)) {
            BSFastNavmeshTriLocation from;
            from.mesh = startMesh.get();
            from.triangle = startTriangle;
            NiPoint3 start;
            start = a_request->start.location.location;
            if (a_request->goal.location.Function11b7580()) {
                BSTSmartPointer<BSNavmesh> goalMesh;
                std::uint16_t              goalTriangle = BSFastNavmeshTriLocation::kNoTriangle;
                if (a_request->goal.location.GetNavMeshAndTriangle(goalMesh, goalTriangle)) {
                    BSFastNavmeshTriLocation to;
                    to.mesh = goalMesh.get();
                    to.triangle = goalTriangle;

                    ExpiredNavmeshesAutoReadLock      lock;
                    BSScrapArray<const BSNavmeshInfo*> navMeshes;
                    g_instance31ec8d8->GetAllLoadedNavmeshes2(navMeshes);
                    BSScrapArray<BSFastNavmeshEdgeHandle> badNodes;
                    NavMeshSearchSLPoint                  search(*a_request.get(), navMeshes, badNodes);

                    PathStepArray<BSFastNavmeshTriLocation> triangles(kPathRoom);
                    PathStepArray<BSFastNavmeshEdgeHandle>  edges(kPathRoom);
                    if (search.Function4f13f0(from, to, triangles, edges)) {
                        const BSFastNavmeshTriLocation& last = triangles.back();
                        BSNavmesh* const                lastMesh = last.mesh;
                        const BSNavmeshTriangle&        corners = lastMesh->triangles.data()[last.triangle];
                        NiPoint3                        centre = lastMesh->vertices.data()[corners.vertices[0]].location;
                        Add(centre, lastMesh->vertices.data()[corners.vertices[1]].location);
                        Add(centre, lastMesh->vertices.data()[corners.vertices[2]].location);
                        Scale(centre, kThird);

                        Function4fae40(a_solution.get(), start, from.mesh->Function11deea0());
                        Function4fae40(a_solution.get(), centre, lastMesh->Function11deea0());
                        SetLoadedVirtualNodeIndices_11d7bc0(a_solution.get(), 0, 1);
                        built = g_instance31ec8d8->Function11becf0(*a_request.get(), *a_solution.get(), start, centre, triangles, edges);
                    }
                }
            }
        }
    }
    return built;
}

// The factory that hands a request for a safe straight line to the function above.
template bool AutoRegisterPathBuilderFactory<PathingRequestSafeStraightLine, PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath>::Slot01(const PathingPointer<BSPathingRequest>&, PathingPointer<BSPathingSolution>);
