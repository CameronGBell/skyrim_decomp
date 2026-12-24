// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x888b90 (unmapped/support/CombatNavmeshSearchT_888b90.cpp); it is the same method for another goal policy.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFlee: EXE_RTTI STANDIN; the image's type descriptors give the name and the base
// CombatPathingGoalPolicyFlee::unk10: GUESS(low)
#pragma once

#include <cstdint>

#include "CombatNavmeshSearchT_888b90.h"

class CombatPathingGoalPolicyFlee : public CombatPathingGoalPolicyRetreat
{
public:
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee size");

// compared: 0x8a2640, CombatNavmeshSearchT<CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard>::Slot03
