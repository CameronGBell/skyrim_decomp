// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the accepted header CombatPathRequestGeneric_8875c0.h and, through it, CombatPathRequestGeneric_887820.h and CombatPathT_8eda70.h, labelled there).
// Code origin: the two policies are written from the pinned image listing; the function comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlank_89bbd0, CombatPathingSearchPolicyFlank_89bbd0: EXE_RTTI STANDIN; the layouts of CombatPathingGoalPolicyFlank_893e90.h, which brings other navigation types than CombatPathRequestGeneric_8875c0.h
// flankTarget, search, unk10, unk20: GUESS(low); as in CombatPathingGoalPolicyFlank_893e90.h
// BSTHashTableTraits_89bbd0, BSTScatterTable_89bbd0, _capacity, _free, _good, _sentinel, _entries, unk00, unk08: GUESS(low) STANDIN; BSTHashTableTraits and BSTScatterTable of the merged CombatPathingGoalPolicy.h, which brings other navigation types; what the table keeps is not known
// a_other: GUESS(low)
// CombatObject, CombatNavmeshSearch: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatPathRequestGeneric_8875c0.h"

// Goes to a place near the target by way of one of its sides.
class CombatPathingGoalPolicyFlank_89bbd0 : public CombatPathingGoalPolicyFindTargetLocation_8875c0
{
public:
    NiPointer<NiRefObject> flankTarget;  // 30
};
static_assert(sizeof(CombatPathingGoalPolicyFlank_89bbd0) == 0x38, "CombatPathingGoalPolicyFlank_89bbd0 size");

// The empty base of the table.
class BSTHashTableTraits_89bbd0
{
};

// A hash table; the policy here only holds it.
class BSTScatterTable_89bbd0 : public BSTHashTableTraits_89bbd0
{
public:
    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t _capacity;  // 0C
    std::uint32_t _free;      // 10
    std::uint32_t _good;      // 14
    const void*   _sentinel;  // 18, the end of every chain
    std::uint64_t unk20;      // 20
    void*         _entries;   // 28
};
static_assert(sizeof(BSTScatterTable_89bbd0) == 0x30, "BSTScatterTable_89bbd0 size");

// What a search costs on the way when it has to go round the target.
class CombatPathingSearchPolicyFlank_89bbd0 : public CombatPathingSearchPolicyStandard
{
public:
    CombatPathingSearchPolicyFlank_89bbd0(const CombatPathingSearchPolicyFlank_89bbd0& a_other);  // callee at 0x89c4b0
    ~CombatPathingSearchPolicyFlank_89bbd0();                                                     // callee at 0x89c980

    NiPointer<CombatObject> unk10;        // 10
    NiPointer<NiRefObject>  flankTarget;  // 18
    BSTScatterTable_89bbd0  unk20;        // 20
    CombatNavmeshSearch*    search;       // 50
};
static_assert(sizeof(CombatPathingSearchPolicyFlank_89bbd0) == 0x58, "CombatPathingSearchPolicyFlank_89bbd0 size");
static_assert(offsetof(CombatPathingSearchPolicyFlank_89bbd0, flankTarget) == 0x18, "CombatPathingSearchPolicyFlank_89bbd0::flankTarget offset");
static_assert(offsetof(CombatPathingSearchPolicyFlank_89bbd0, search) == 0x50, "CombatPathingSearchPolicyFlank_89bbd0::search offset");
