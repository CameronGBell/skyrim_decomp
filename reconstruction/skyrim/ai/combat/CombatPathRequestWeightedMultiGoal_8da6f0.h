// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequestMultiGoal, CombatPathRequestMultiGoal, CombatPathRequestWeightedMultiGoal: EXE_RTTI STANDIN; as in the merged CombatPathUtilities_8ed100.h, whose array class has no constructors
// CombatPathRequest, CombatPathRequest::pathingRequest, CombatPathRequestWeightedMultiGoal::weights, T, a_weights, a_other: GUESS(low); the names of the merged CombatPathUtilities_8ed100.h
#pragma once

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../unmapped/support/Reference6b7650.h"

// The pathing request of a path with several goals. Partial view: only the count and the destructor are used here.
class CombatPathingRequestMultiGoal : public CountedObject
{
public:
    ~CombatPathingRequestMultiGoal() override;  // 00
};

// The request half of a combat path: it holds the pathing request.
template <class T>
class CombatPathRequest
{
public:
    Reference6b7650<T> pathingRequest;  // 00
};

// Searches for the best of several goals.
class CombatPathRequestMultiGoal : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
};
static_assert(sizeof(CombatPathRequestMultiGoal) == 0x8, "CombatPathRequestMultiGoal size");

// A request for the best of several goals, with a weight for each.
class CombatPathRequestWeightedMultiGoal : public CombatPathRequestMultiGoal
{
public:
    explicit CombatPathRequestWeightedMultiGoal(const BSTArray<float, BSScrapArrayAllocator>& a_weights);  // compared: 0x8da6f0
    CombatPathRequestWeightedMultiGoal(const CombatPathRequestWeightedMultiGoal& a_other);                 // compared: 0x8ef080

    BSTArray<float, BSTArrayHeapAllocator> weights;  // 08
};
static_assert(sizeof(CombatPathRequestWeightedMultiGoal) == 0x20, "CombatPathRequestWeightedMultiGoal size");
