// Source exposure: mixed (the pinned image listing and RTTI, merged pathfinding units, CrashLogger PDB names, community declarations and sibling symbol names through the included headers).
// Code origin: factory instance from AutoRegisterPathBuilderFactory_4fa260.h, builder follows BSPathBuilder_1204570.cpp and BSPathBuilder_1204600.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// PathBuilderBSPathingRequest: EXE_RTTI STANDIN
// PathBuilderBSPathingRequest::Build, a_request, a_solution, builder, GetThreadScrapHeap: GUESS(low); after the other factories and the thread heap accessor
// BSPathBuilder::BSPathBuilder, BSPathBuilder::~BSPathBuilder: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../../skyrim_shared/pathfinding/AutoRegisterPathBuilderFactory_4fa260.h"
#include "../../bscore/MemoryManager.h"

ScrapHeap* GetThreadScrapHeap(MemoryManager& a_manager, const char* a_name);  // callee at 0xcdd7e0

// Hold both inputs and use the current thread's scratch heap.
inline BSPathBuilder::BSPathBuilder(const PathingPointer<BSPathingRequest>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
    : request(a_request), solution(a_solution),
      threadScrap(GetThreadScrapHeap(MemoryManager::Instance(), nullptr)), flag20(false)
{}

// Release both inputs when the builder goes out of scope.
inline BSPathBuilder::~BSPathBuilder() = default;

class PathBuilderBSPathingRequest
{
public:
    // Let a temporary builder fill in the caller's solution.
    static bool Build(const PathingPointer<BSPathingRequest>& a_request, const PathingPointer<BSPathingSolution>& a_solution)
    {
        BSPathBuilder builder(a_request, a_solution);
        return builder.Build();
    }
};
