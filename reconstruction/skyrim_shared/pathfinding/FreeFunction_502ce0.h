// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, CrashLogger PDB names, community declarations, a sibling symbol map and names from a sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:497 (members of NavMeshSearchHide, as in the merged NavMeshSearchHide_4ee290.h; declarations only; CC0-1.0)
// PathingRequestHide, NavMeshSearchHide: EXE_RTTI STANDIN; partial views
// rCurrentHideRequest, StartNode, rBadNodes, rHighLevelSolution, AvoidNodeCenter, fDistanceUpperBound, ThreatLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NavMeshSearchHide_4ee290.h
// ExpiredNavmeshesAutoReadLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged Pathing_4d8700.h
// PathRequestSettings, exceedsThreshold, option5, option4: GUESS(low); as in the merged Pathing_11be8f0.h
// preferredCostFactor: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as in the merged Pathing_11be8f0.h
// Function502ce0, Function4eded0, Function4fae40, g_instance31ec8d8, unk008, Add, Scale, a_request, a_solution, a_highLevelSolution, a_badNodes, a_start, a_triangles, a_edges, a_point, a_info, a_sum, a_factor: GUESS(low)
// NiPoint3, PathingRequest, ReadSettings, Pathing, BSPathing, Function11bee50, GetAllLoadedNavmeshes2, BSPathingLocation, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, PathStepArray, BSNavmesh, PathSmootherRayCastUseTrianglePath, BSPathingSolution, SetLoadedVirtualNodeIndices_11d7bc0: from the included headers, labelled there
// Adapted bodies: the NiPoint3 default constructor, copy constructor and operator= (after skyrim_shared/pathfinding/BSPathingLocation.h) and the PathStepArray constructor, destructor and back (after bscore/BSScrapArray.h), through Pathing_4d7ec0.h; the BSScrapArray constructor, destructor and clear (after BSTArray::clear in bscore/BSTArray_78be20.h), the BSTSmartPointer constructors, destructor, get and operator-> and BSIntrusiveRefCounted::DecRef (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), BSTArray::data, through bscore/BSScrapArray.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:1190 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:937 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b4a90.cpp:54 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxcapsuleintersector.cpp:108 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23545 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c030d0.cpp:87 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// PathBuilderHide, PathBuilderHide::PathBuilderHidePath: EXE_RTTI STANDIN; the merged AutoRegisterPathBuilderFactory.h derives them from the factory base and gives its slot 01 no parameters, while the image's records make the builder a second base of the factory
// PathingRequestHide::StaticType, Build: GUESS(low); named after those of the other requests and builders in the merged AutoRegisterPathBuilderFactory_4fa260.h
// PathingPointer, AutoRegisterPathBuilderFactory, BSPathingSolution: from AutoRegisterPathBuilderFactory_502bf0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_502bf0.h"
#include "skyrim_shared/pathfinding/FreeFunction_4f9830.h"
#include "skyrim_shared/pathfinding/PathSmootherRayCastUseTrianglePath_120de10.h"
#include "skyrim_shared/pathfinding/Pathing_4d7ec0.h"

// A request for a path to a place that is hidden from a threat; its own members are not used here.
class PathingRequestHide : public PathingRequest
{
public:
    ~PathingRequestHide() override;  // 00

    // The number of this kind of request. The merged PathingRequestHide_4f7d30.h compares it as the const member Function4f7d30;
    // it uses no object, and the factory has none to ask.
    static std::uint32_t StaticType();  // callee at 0x4f7d30
};

// The options of a request that the ray cast reads.
struct PathRequestSettings
{
    float preferredCostFactor;  // 00
    bool  exceedsThreshold;     // 04
    bool  option5;              // 05
    bool  option4;              // 06
};
static_assert(sizeof(PathRequestSettings) == 0x8, "PathRequestSettings size");

// Keeps expired navmeshes loaded while it lives.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();   // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290
};

// Searches the triangles for a place that is hidden from a threat.
class NavMeshSearchHide
{
public:
    NavMeshSearchHide(const PathingRequestHide& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x4ede20
    virtual ~NavMeshSearchHide();                                  // 00; callee at 0x4edeb0

    bool Function4eded0(const BSFastNavmeshTriLocation& a_start, PathStepArray<BSFastNavmeshTriLocation>& a_triangles,
        PathStepArray<BSFastNavmeshEdgeHandle>& a_edges);  // callee at 0x4eded0

    std::uint64_t                                unk008[0x35];         // 008
    PathingRequestHide&                          rCurrentHideRequest;  // 1B0
    BSFastNavmeshTriLocation                     StartNode;            // 1B8
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;            // 1D8
    const BSScrapArray<const BSNavmeshInfo*>&    rHighLevelSolution;   // 1E0
    NiPoint3                                     AvoidNodeCenter;      // 1E8
    float                                        fDistanceUpperBound;  // 1F4
    NiPoint3                                     ThreatLocation;       // 1F8
};
static_assert(sizeof(NavMeshSearchHide) == 0x208, "NavMeshSearchHide size");

extern Pathing* g_instance31ec8d8;  // data at 0x31ec8d8

std::uint32_t Function4fae40(BSPathingSolution* a_solution, const NiPoint3& a_point, BSNavmeshInfo* a_info);  // callee at 0x4fae40

// Adds a point to another component by component.
inline void Add(NiPoint3& a_sum, const NiPoint3& a_point)
{
    a_sum.x += a_point.x;
    a_sum.y += a_point.y;
    a_sum.z += a_point.z;
}

// Multiplies the components of a point.
inline void Scale(NiPoint3& a_point, float a_factor)
{
    a_point.x *= a_factor;
    a_point.y *= a_factor;
    a_point.z *= a_factor;
}

// Builds a path from the start of a hide request to a place hidden from the threat.
bool Function502ce0(const BSTSmartPointer<PathingRequestHide>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // compared: 0x502ce0

class PathBuilderHide
{
public:
    // The builder that the factory for such requests uses.
    class PathBuilderHidePath
    {
    public:
        // Builds the path of a hide request.
        static bool Build(const PathingPointer<PathingRequestHide>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
        {
            return Function502ce0(a_request.AsShared(), a_solution.AsShared());
        }
    };
};
