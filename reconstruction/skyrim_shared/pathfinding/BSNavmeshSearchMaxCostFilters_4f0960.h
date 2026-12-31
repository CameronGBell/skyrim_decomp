// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the Fallout 4 PDB symbol file; CrashLogger PDB; community declarations through the included headers).
// Code origin: declarations after the cited sibling, as in the matched 0x11ba150 (reconstruction/skyrim_shared/pathfinding/BSPathing_11ba150.h), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:512 (the filters; the filter set is at line 581; only declarations were used; CC0-1.0)
// BSNavmeshSearchMaxCostFilters, BSNavmeshSearchFilters, INavmeshSearchFilterSet: STANDIN EXE_RTTI
// CanCrossEdge, NavmeshSearchTraversalData, BSPathingRequest, BSPathingAvoidNodeArray, BSNavmeshInfo, BSFastNavmeshEdgeHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NavmeshSearchHighLevelSolutionFilter, rHighLevelSolution, BSNavmeshArrayLock, Navmeshes, LockMeshes, NavmeshSearchLedgeFilter, NavmeshSearchDistFromCenterFilter, rCenter, fSqrRadius, NavmeshSearchDoorFilter, spActorLockData, bCanOpenDoors, IgnoreLocks, NavmeshSearchBadNodeFilter, rBadNodes, fBadNodeCostMultiplier: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshFlagCosts, uiFlag, fHasFlagCost, fDoesntHaveFlagCost, fChangedFlagCost, BSNavmeshFlagFilters, FlagCostsA, uiMustHaveFlags, uiCantHaveFlags, NavmeshSearchTriangleFlagFilter, FlagFilters, NavmeshSearchAvoidNodeFilter, spAvoidNodes, NavmeshSearchEdgeLengthFilter, fMaxEdgeLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HighLevelSolutionFilter, LedgeFilter, DistFromCenterFilter, DoorFilter, BadNodeFilter, TriangleFlagsFilter, AvoidNodeFilter, EdgeLengthFilter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingLockData: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, as in BSPathing_11ba150.h
// BSScrapArray, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// BSTSmallArray, BSTSmallArray::~BSTSmallArray: from bscore/BSTSmallArray_19aa30.h, labelled there
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// maxCost (for MaxCostFilter.fMaxCost): SYMBOLS(fo4-pdb); as in the merged BSNavmeshSearchMaxCostFilters_4f09e0.h
// AvoidNodesPointer, Release, nodes, a_nodes, a_data, a_inOutCost, a_request, a_navMeshes, a_badNodes: GUESS(low)
// Adapted bodies: none
// Partial declarations for this unit; of the filter classes, BSPathing_11ba150.h, BSNavmeshSearchHideFilter_4ee7d0.h, BSNavmeshSearchMaxCostFilters_4f09e0.h, BSNavmeshSearch_4f1250.h and BSNavmeshSearch_11ffbc0.h keep their own, and other units also declare BSNavmesh and BSPathingLockData (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmallArray_19aa30.h"
#include "../../bscore/BSTSmartPointer.h"

class BSNavmeshInfo;
class BSPathingAvoidNodeArray;
class BSPathingRequest;
class NiPoint3;
struct BSFastNavmeshEdgeHandle;
struct NavmeshSearchTraversalData;
template <class T>
class BSScrapArray;

// A navmesh. Partial view: only the count and the destructor matter here; the virtual function after it is left out.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

// What the mover knows about locks on its way. Partial view.
class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingLockData();  // 00
};

// Holds one reference to an array of nodes to avoid.
class AvoidNodesPointer
{
public:
    // Gives the reference back. Part of 0x4ee600, which the unit compares.
    ~AvoidNodesPointer() { Release(nodes); }

    // The last holder deletes the array.
    void Release(BSPathingAvoidNodeArray* a_nodes);  // callee at 0x4ee980

    BSPathingAvoidNodeArray* nodes;  // 00
};

// Decides which edges a navmesh search may cross and what that costs.
struct INavmeshSearchFilterSet
{
    virtual ~INavmeshSearchFilterSet();  // 00; callee at 0x11fede0
    virtual bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) = 0;  // 01
};

// Keeps meshes loaded while a search runs.
struct BSNavmeshArrayLock
{
    BSTSmallArray<BSTSmartPointer<BSNavmesh>, 32> Navmeshes;  // 00
};

struct NavmeshSearchHighLevelSolutionFilter
{
    const BSScrapArray<const BSNavmeshInfo*>& rHighLevelSolution;  // 000
    BSNavmeshArrayLock                        LockMeshes;          // 008
};

// Has no members; it only stands for a rule.
struct NavmeshSearchLedgeFilter
{
};

struct NavmeshSearchDistFromCenterFilter
{
    const NiPoint3& rCenter;     // 00
    float           fSqrRadius;  // 08
};

struct NavmeshSearchDoorFilter
{
    BSTSmartPointer<BSPathingLockData> spActorLockData;  // 00
    bool                               bCanOpenDoors;    // 08
    bool                               IgnoreLocks;      // 09
};

struct NavmeshSearchBadNodeFilter
{
    const BSScrapArray<BSFastNavmeshEdgeHandle>& rBadNodes;               // 00
    float                                        fBadNodeCostMultiplier;  // 08
};

// What it costs to enter a triangle that has a flag or lacks it.
struct BSNavmeshFlagCosts
{
    std::uint32_t uiFlag;               // 00
    float         fHasFlagCost;         // 04
    float         fDoesntHaveFlagCost;  // 08
    float         fChangedFlagCost;     // 0C
};

struct BSNavmeshFlagFilters
{
    BSTSmallArray<BSNavmeshFlagCosts, 4> FlagCostsA;       // 00
    std::uint32_t                        uiMustHaveFlags;  // 50
    std::uint32_t                        uiCantHaveFlags;  // 54
};
static_assert(sizeof(BSNavmeshFlagFilters) == 0x58, "BSNavmeshFlagFilters size");

struct NavmeshSearchTriangleFlagFilter
{
    BSNavmeshFlagFilters FlagFilters;  // 00
};

struct NavmeshSearchAvoidNodeFilter
{
    AvoidNodesPointer spAvoidNodes;  // 00
};

struct NavmeshSearchEdgeLengthFilter
{
    float fMaxEdgeLength;  // 00
};

// The filters every search uses.
struct BSNavmeshSearchFilters : INavmeshSearchFilterSet
{
    // The destructor, 0x4ee600, is the one the compiler writes.
    BSNavmeshSearchFilters(const BSPathingRequest& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_navMeshes,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);  // callee at 0x11fee00

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x11ff100

    NavmeshSearchHighLevelSolutionFilter HighLevelSolutionFilter;  // 008
    NavmeshSearchLedgeFilter             LedgeFilter;              // 120
    NavmeshSearchDistFromCenterFilter    DistFromCenterFilter;     // 128
    NavmeshSearchDoorFilter              DoorFilter;               // 138
    NavmeshSearchBadNodeFilter           BadNodeFilter;            // 148
    NavmeshSearchTriangleFlagFilter      TriangleFlagsFilter;      // 158
    NavmeshSearchAvoidNodeFilter         AvoidNodeFilter;          // 1B0
    NavmeshSearchEdgeLengthFilter        EdgeLengthFilter;         // 1B8
};
static_assert(offsetof(BSNavmeshSearchFilters, DoorFilter) == 0x138, "DoorFilter offset");
static_assert(offsetof(BSNavmeshSearchFilters, TriangleFlagsFilter) == 0x158, "TriangleFlagsFilter offset");
static_assert(offsetof(BSNavmeshSearchFilters, AvoidNodeFilter) == 0x1B0, "AvoidNodeFilter offset");
static_assert(sizeof(BSNavmeshSearchFilters) == 0x1C0, "BSNavmeshSearchFilters size");

// The usual filters with a limit on what the whole path may cost.
struct BSNavmeshSearchMaxCostFilters : BSNavmeshSearchFilters
{
    // emission helper, not compared
    BSNavmeshSearchMaxCostFilters(const BSPathingRequest& a_request, const BSScrapArray<const BSNavmeshInfo*>& a_navMeshes,
        const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes);

    bool CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost) override;  // 01; callee at 0x4f09e0

    float maxCost;  // 1C0
};
static_assert(sizeof(BSNavmeshSearchMaxCostFilters) == 0x1C8, "BSNavmeshSearchMaxCostFilters size");
