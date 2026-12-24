// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x888b90 (unmapped/support/CombatNavmeshSearchT_888b90.cpp); it is the same method for another goal policy.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFindCover: EXE_RTTI STANDIN; the image's type descriptors give the name
// CombatPathingGoalPolicyFindCover::Estimate, CombatPathingGoalPolicyFindCover::unk00: GUESS(low)
#pragma once

#include "CombatNavmeshSearchT_888b90.h"

// The policy starts with a pointer to the data its estimate reads.
class CombatPathingGoalPolicyFindCover
{
public:
    // The estimated cost from a node to the goal.
    float Estimate(const Node888b90* a_node) const;  // callee at 0x8d72c0

    const void* unk00;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindCover) == 0x8, "CombatPathingGoalPolicyFindCover size");

// compared: 0x8d23d0, CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Slot03
