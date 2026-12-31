// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations, CrashLogger PDB names, run-time type information and sibling names, by way of the solved units named below and through the included headers).
// Code origin: declarations written from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_6_f4.cpp:240 (PathingTaskData::GetRayCastPathToNavmesh and the types it uses, declared above it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:90 (the name BSNavmeshEdgeLocation)
// PathingTaskData: STANDIN EXE_RTTI
// PathingTaskletData11f4e90: STANDIN GUESS(low); stands for BSWin32TaskletData, whose shared header leaves the flag at 08 untyped
// yielding: GUESS(low); the cited sibling sets its member bYielding at the same place
// unk10, unk18, unk1C, unk20: GUESS(low); typed as the solved constructor in PathingTaskData_11f3fc0.h sets them
// GetRayCastPathToNavmesh, RAYCASTPATH_RESULT, BSRayCastPathRequest, BSRayCastPath, eType, eResult, spInitialPathRequest, StartLocation, GoalLocation, Edges, Nodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshEdgeLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared only
// kInProgress, kSucceeded, kFailed: GUESS(low); as in the solved unit BSPathBuilder_1207e10.h
// kFromStart, kToEnd, CopyEdges8e2eb0: GUESS(low); as in the solved unit skyrim/ai/combat/CombatRayCastPath_8de410.h
// IsCloseTo11b81a0, a_other, a_distance: GUESS(low); as in the solved unit skyrim/ai/movement/MovementPlannerAgentWarp_7a9a10.h
// CopyNodes11f6c20, a_source, a_target: GUESS(low); the number is an address
// operator new, a_size: GUESS(low); both types come from the game heap
// request, solution, unk40, lock, rayCastQueries, rayCastResults, unk80, physicsQueued, physicsDone, kPathingMemoryContext: GUESS(low); as in the solved unit PathingTaskData_11f49c0.h
// a_edges, a_location, a_nodes, a_awayFromStart: GUESS(low)
// SpinLock6437f0: from skyrim_shared/world/SpinLock6437f0.h, labelled there; its Lock does not throw
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathingLocation.h"
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

enum : std::uint32_t
{
    kPathingMemoryContext = 78
};

// A point on an edge of a navigation mesh's triangle.
struct BSNavmeshEdgeLocation;

enum class RAYCASTPATH_RESULT : std::int32_t
{
    kInProgress = 0,
    kSucceeded = 1,
    kFailed = 2
};

// What a search with rays has to find. A search from or to an edge keeps the known place in GoalLocation.
// RULE-EXCEPTION: R1, the merged views leave out the operator that places the request on the game heap and the constructor that is called here.
struct BSRayCastPathRequest
{
    static constexpr std::uint32_t kFromStart = 0;
    static constexpr std::uint32_t kToEnd = 1;

    // Defaulted, so that a request made with empty parentheses starts zeroed.
    // noinline: 0x11f4e90 calls this constructor out of line; its own body is at 0x11f7420
    __declspec(noinline) BSRayCastPathRequest() = default;

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t                     eType;                 // 00
    BSTSmartPointer<BSPathingRequest> spInitialPathRequest;  // 08
    BSPathingLocation                 StartLocation;         // 10
    BSPathingLocation                 GoalLocation;          // 40
    BSTArray<BSNavmeshEdgeLocation>   Edges;                 // 70
};
static_assert(sizeof(BSRayCastPathRequest) == 0x88, "BSRayCastPathRequest size");

// What a search with rays has found.
// RULE-EXCEPTION: R1, the merged view leaves out the operator that places the path on the game heap.
struct BSRayCastPath
{
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t               eType;    // 00
    RAYCASTPATH_RESULT          eResult;  // 04
    BSTArray<BSPathingLocation> Nodes;    // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

// Whether two places are not farther apart than the distance.
bool IsCloseTo11b81a0(const BSPathingLocation& a_location, const BSPathingLocation& a_other, float a_distance);  // callee at 0x11b81a0

void CopyNodes11f6c20(const BSTArray<BSPathingLocation>& a_source, BSScrapArray<BSPathingLocation>& a_target);          // callee at 0x11f6c20
void CopyEdges8e2eb0(const BSScrapArray<BSNavmeshEdgeLocation>& a_source, BSTArray<BSNavmeshEdgeLocation>& a_target);  // callee at 0x8e2eb0

// The tasklet part of a pathing task.
class PathingTaskletData11f4e90
{
public:
    virtual ~PathingTaskletData11f4e90();  // 00

    bool          yielding;  // 08; set when a search that is asked for is still in progress
    void*         unk10;     // 10
    bool          unk18;     // 18
    std::uint32_t unk1C;     // 1C
    std::uint64_t unk20;     // 20
};
static_assert(offsetof(PathingTaskletData11f4e90, yielding) == 0x08, "PathingTaskletData11f4e90::yielding offset");
static_assert(sizeof(PathingTaskletData11f4e90) == 0x28, "PathingTaskletData11f4e90 size");

// The work of one pathing task.
// RULE-EXCEPTION: R1, the class of PathingTaskData_11f49c0.h does not declare this function and leaves the elements of both arrays opaque.
class PathingTaskData :
    public PathingTaskletData11f4e90,  // 00
    public BSIntrusiveRefCounted       // 28
{
public:
    ~PathingTaskData() override;  // 00

    // Looks for a ray cast path between a location and one of the edges: hands out what an earlier call queued, or queues it.
    RAYCASTPATH_RESULT GetRayCastPathToNavmesh(const BSScrapArray<BSNavmeshEdgeLocation>& a_edges, const BSPathingLocation& a_location,
        BSScrapArray<BSPathingLocation>& a_nodes, bool a_awayFromStart);  // compared: 0x11f4e90

    BSTSmartPointer<BSPathingRequest>  request;         // 30
    BSTSmartPointer<BSPathingSolution> solution;        // 38
    void*                              unk40;           // 40
    SpinLock6437f0                     lock;            // 48
    BSTArray<BSRayCastPathRequest*>    rayCastQueries;  // 50
    BSTArray<BSRayCastPath*>           rayCastResults;  // 68
    void*                              unk80;           // 80
    bool                               physicsQueued;   // 88
    bool                               physicsDone;     // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, lock) == 0x48, "PathingTaskData::lock offset");
static_assert(offsetof(PathingTaskData, rayCastQueries) == 0x50, "PathingTaskData::rayCastQueries offset");
static_assert(offsetof(PathingTaskData, rayCastResults) == 0x68, "PathingTaskData::rayCastResults offset");
static_assert(offsetof(PathingTaskData, physicsQueued) == 0x88, "PathingTaskData::physicsQueued offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
