// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: stamped as a twin of 0x888b90 (unmapped/support/CombatNavmeshSearchT_888b90.cpp); it is the same method for another goal policy.
// SPDX-License-Identifier: CC0-1.0
// 0x8d23d0 CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Slot03
// CI hash: 0x8d23d0 ?Slot03@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@UEAAXPEBUNode888b90@@M@Z
// Adapted bodies: CombatNavmeshSearchT::Slot03, from unmapped/support/CombatNavmeshSearchT_888b90.cpp
#include "CombatNavmeshSearchT_8d23d0.h"

// Adds a start node with its estimated distance to the goal and keeps the first one added.
template <class GoalPolicy, class SearchPolicy>
void CombatNavmeshSearchT<GoalPolicy, SearchPolicy>::Slot03(const Node888b90* a_node, float a_cost)
{
    const std::uint32_t id = (a_node->owner->GetID() << 16) | a_node->index;
    const float estimate = unk1E8.Estimate(a_node);
    void* added = AddNode_4e9880(id, a_node, a_cost, estimate);
    if (!unk128) {
        unk128 = added;
    }
}

// The compared instance of the function above.
template void CombatNavmeshSearchT<CombatPathingGoalPolicyFindCover, CombatPathingSearchPolicyStandard>::Slot03(const Node888b90* a_node, float a_cost);
