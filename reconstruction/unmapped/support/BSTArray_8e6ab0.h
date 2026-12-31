// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: a new element from the pinned image, instantiated as in bscore/BSTArray_4e7020.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Goal8e6ab0, location, unk30, unk38: GUESS(low) STANDIN; the caller CombatPathingRequestMultiGoal_8e5a10 suggests a goal list.
// BSPathingLocation, BSTArray, BSTArrayHeapAllocator: from the included project headers, labelled there
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../skyrim_shared/pathfinding/BSPathingNode.h"

// Only two words after the location are copied. Their spacing suggests eight-byte alignment.
struct Goal8e6ab0
{
    BSPathingLocation location;              // 00
    std::uint32_t unk30;                     // 30
    alignas(8) std::uint32_t unk38;          // 38
};
static_assert(offsetof(Goal8e6ab0, unk38) == 0x38, "goal field offset");
static_assert(sizeof(Goal8e6ab0) == 0x40, "goal size");

// noinline: the short copy path calls the separate resize function at 0x8e8a90.
extern template bool BSTArray<Goal8e6ab0, BSTArrayHeapAllocator>::SetSize(std::uint32_t);
