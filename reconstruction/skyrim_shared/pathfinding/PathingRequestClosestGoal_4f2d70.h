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
// PathingRequestClosestGoal, PathingRequestClosestGoal::PathBuilder, PathingRequest, BSPathingSolution, Pathing: EXE_RTTI STANDIN; partial views, only what the compared code uses is declared
// PathingRequestClosestGoal::PathBuilder::BuildPathToGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/pathfinding/PathingRequestClosestGoal_4f2b30.h, which calls this function
// Pathing::Function11becf0, g_pathing31df208, g_instance31ec8d8, a_request, a_solution, a_location, a_first, a_last, a_start, a_goal, a_triangles, a_edges: GUESS(low)
// ExpiredNavmeshesAutoReadLock, BSPathingSolution::AddVirtualPathingNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in merged units
// BSPathingSolution::SetLoadedVirtualNodeIndices: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest, BSPathingLocation, BSNavmesh, BSNavmeshSearch, BSNavmeshSearchFilters, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSPathing, BSNavmeshInfo, BSScrapArray, BSTSmartPointer, NiPoint3: from the included skyrim_shared/pathfinding/BSPathing_11ba150.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "BSPathing_11ba150.h"

// Keeps expired navmeshes loaded while it lives.
class ExpiredNavmeshesAutoReadLock
{
public:
    ExpiredNavmeshesAutoReadLock();   // callee at 0x11c1260
    ~ExpiredNavmeshesAutoReadLock();  // callee at 0x11c1290
};

// The path found for a request.
class BSPathingSolution
{
public:
    std::uint32_t AddVirtualPathingNode(const BSPathingLocation& a_location);               // callee at 0x4f3a10
    void          SetLoadedVirtualNodeIndices(std::int32_t a_first, std::int32_t a_last);  // callee at 0x11d7bc0
};

// The request that a path is built for. What it adds to its base is not used here and left out.
class PathingRequest : public BSPathingRequest
{
};

// The path search of the game.
class Pathing : public BSPathing
{
public:
    // Smooths the path through the triangles that a search found.
    bool Function11becf0(const PathingRequest& a_request, BSPathingSolution& a_solution, const NiPoint3& a_start, const NiPoint3& a_goal,
        const BSScrapArray<BSFastNavmeshTriLocation>& a_triangles, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_edges);  // callee at 0x11becf0
};

extern Pathing* g_pathing31df208;   // data at 0x31df208
extern Pathing* g_instance31ec8d8;  // data at 0x31ec8d8

// A request for a path to the closest of several goals. Partial view: only its builder is declared.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    class PathBuilder
    {
    public:
        bool BuildPathToGoal(PathingRequest& a_request, BSPathingSolution& a_solution) const;  // compared: 0x4f2d70
    };
};
