// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, CrashLogger PDB names, community declarations, a sibling symbol map and names from a sibling decompilation; sibling files named by the origin check, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function504230, a_request, a_solution: GUESS(low)
// PathingRequestSafeStraightLine, NavMeshSearchSLPoint: EXE_RTTI STANDIN; views as in skyrim_shared/pathfinding/Pathing_4d8700.h, of which the types clash with the included one
// ExpiredNavmeshesAutoReadLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in Pathing_4d8700.h
// goalLocation: GUESS(low); as in Pathing_4d8700.h
// Function4f13f0, Function4fae40, g_instance31ec8d8: GUESS(low)
// rightUnitVector, testStartPoint, currentRequest, badNodes, highLevelSolution, minValidRadius, maxValidRadius, unk008, Add, Scale: GUESS(low)
// Pathing, BSPathing, Function11becf0, GetAllLoadedNavmeshes2, NiPoint3, BSPathingLocation, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, PathStepArray, BSNavmesh, SetLoadedVirtualNodeIndices_11d7bc0, kPathingMemContext: from the included headers, labelled there
// Adapted bodies: the NiPoint3 default constructor and operator= (after skyrim_shared/pathfinding/BSPathingLocation.h) and the PathStepArray constructor, destructor and back (after bscore/BSScrapArray.h), through Pathing_4d7ec0.h; the BSScrapArray constructor, destructor and clear (after BSTArray::clear in bscore/BSTArray_78be20.h), the BSTSmartPointer constructors, destructor, get and operator-> and BSIntrusiveRefCounted::DecRef (after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT), BSTArray::data, through bscore/BSScrapArray.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:1190 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niboxbv.cpp:937 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410b4a90.cpp:54 resembles Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niboxcapsuleintersector.cpp:108 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:23545 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c030d0.cpp:87 resembles Scale (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// PathBuilderSafeStraightLine, PathBuilderSafeStraightLine::PathBuilderSafeStraightLinePath: EXE_RTTI STANDIN; the merged AutoRegisterPathBuilderFactory.h derives them from the factory base and gives its slot 01 no parameters, while the image's records make the builder a second base of the factory
// PathingRequestSafeStraightLine::StaticType, Build: GUESS(low); named after those of the other requests and builders in the merged AutoRegisterPathBuilderFactory_4fa260.h
// PathingPointer, AutoRegisterPathBuilderFactory, BSPathingSolution: from AutoRegisterPathBuilderFactory_502bf0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_502bf0.h"
#include "skyrim_shared/pathfinding/FreeFunction_4f9830.h"
#include "skyrim_shared/pathfinding/Pathing_4d7ec0.h"

// A request for a place from which a straight line to the goal is safe; it adds nothing that is used here.
class PathingRequestSafeStraightLine : public PathingRequestClosePoint
{
public:
    ~PathingRequestSafeStraightLine() override;  // 00

    // The number of this kind of request. The merged PathingRequestSafeStraightLine_4f93e0.h compares it as the member Function4f93e0;
    // it uses no object, and the factory has none to ask.
    static std::uint32_t StaticType();  // callee at 0x4f93e0
};

// Keeps expired navmeshes loaded while it lives.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();   // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290
};

// Searches the triangles for a place from which a straight line to the goal is safe.
class NavMeshSearchSLPoint
{
public:
    NavMeshSearchSLPoint(const PathingRequestSafeStraightLine& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_highLevelSolution,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x4f1170
    virtual ~NavMeshSearchSLPoint();                               // 00; callee at 0x4f1230

    bool Function4f13f0(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal,
        PathStepArray<BSFastNavmeshTriLocation>& a_triangles, PathStepArray<BSFastNavmeshEdgeHandle>& a_edges);  // callee at 0x4f13f0

    std::uint64_t                                unk008[0x35];       // 008
    NiPoint3                                     goalLocation;       // 1B0
    NiPoint3                                     rightUnitVector;    // 1BC
    NiPoint3                                     testStartPoint;     // 1C8
    const PathingRequestSafeStraightLine&        currentRequest;     // 1D8
    const BSScrapArray<BSFastNavmeshEdgeHandle>& badNodes;           // 1E0
    const BSScrapArray<const BSNavmeshInfo*>&    highLevelSolution;  // 1E8
    float                                        minValidRadius;     // 1F0
    float                                        maxValidRadius;     // 1F4
};
static_assert(sizeof(NavMeshSearchSLPoint) == 0x1F8, "NavMeshSearchSLPoint size");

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

// Builds a path to a place from which the goal can be reached in a straight line.
bool Function504230(const BSTSmartPointer<PathingRequestSafeStraightLine>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution);  // compared: 0x504230

class PathBuilderSafeStraightLine
{
public:
    // The builder that the factory for such requests uses.
    class PathBuilderSafeStraightLinePath
    {
    public:
        // Builds the path of a request for a safe straight line.
        static bool Build(const PathingPointer<PathingRequestSafeStraightLine>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
        {
            return Function504230(a_request.AsShared(), a_solution.AsShared());
        }
    };
};
