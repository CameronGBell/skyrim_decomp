// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, through the included header).
// Code origin: adapted from the merged twin 0x2269a0 (unmapped/support/RefPair2269a0), with this class's own members from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicyFlank_89c920, CombatPathingGoalPolicyFindTargetLocation_89c920: EXE_RTTI STANDIN; views of CombatPathingGoalPolicyFlank and its base class
// CombatObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// CombatPathingKey: GUESS(low); declared in the included CombatPathingGoalPolicyFindTargetLocation_85d150.h
// unk00, unk10, unk14, unk18, unk20, unk28, unk30: GUESS(low); offsets and sizes from the functions that copy the policy
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"
#include "CombatPathingGoalPolicyFindTargetLocation_85d150.h"

// The merged CombatPathingGoalPolicyFindTargetLocation (CombatPathingGoalPolicyFindTargetLocation_85d150.h) has a plain
// pointer at 20. The destructor below releases a reference there, so the member is a counted pointer here.
class CombatPathingGoalPolicyFindTargetLocation_89c920
{
public:
    CombatPathingKey        unk00;  // 00
    float                   unk10;  // 10
    float                   unk14;  // 14
    float                   unk18;  // 18
    NiPointer<CombatObject> unk20;  // 20  guess: the target location search
    void*                   unk28;  // 28  a part of that search
};
static_assert(offsetof(CombatPathingGoalPolicyFindTargetLocation_89c920, unk20) == 0x20, "unk20 offset");
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation_89c920) == 0x30, "CombatPathingGoalPolicyFindTargetLocation_89c920 size");

// The merged CombatPathingGoalPolicyFlank declares only GetClassType: no members and no destructor.
class CombatPathingGoalPolicyFlank_89c920 : public CombatPathingGoalPolicyFindTargetLocation_89c920
{
public:
    ~CombatPathingGoalPolicyFlank_89c920();  // compared: 0x89c920

    NiPointer<CombatObject> unk30;  // 30  guess: the flanking search data
};
static_assert(offsetof(CombatPathingGoalPolicyFlank_89c920, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(CombatPathingGoalPolicyFlank_89c920) == 0x38, "the search policy follows it at 0x38 in the search");
