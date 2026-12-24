// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x888b90 CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>::Slot03
// CI hash: 0x888b90 ?Slot03@?$CombatNavmeshSearchT@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@UEAAXPEBUNode888b90@@M@Z
// Adapted bodies: none.
#include "CombatNavmeshSearchT_888b90.h"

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
template void CombatNavmeshSearchT<CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard>::Slot03(const Node888b90* a_node, float a_cost);
