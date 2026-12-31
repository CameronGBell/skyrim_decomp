// Source exposure: mixed (the pinned image listing and run-time type information, CrashLogger names and community and sibling declarations through CombatBehaviorTree_8c4bd0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h and Setting.h, labelled there).
// Code origin: follows the merged CombatBehaviorTreeMovement_8c2900 tree and the comparison operators of CombatBehaviorTree_8c4bd0.h. Node types, order and arguments are from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// 0x8b31d0 CombatBehaviorTreeLowCombat::BuildTree
// CI hash: 0x8b31d0 ?BuildTree@CombatBehaviorTreeLowCombat@@UEAAXXZ
// Adapted bodies: the tree construction follows the merged unit 0x8c2900. The comparison follows operator> in CombatBehaviorTree_8c4bd0.h.
#include "CombatBehaviorTreeLowCombat_8b31d0.h"

// Attack and pursuit share a state test. Only the attack also requires a nearby target.
void CombatBehaviorTreeLowCombat::BuildTree()
{
    const float distance = lowCombatDistance.GetFloat();
    CreateTree(
        TreeBuilder(kText_19612e0, CreateNode<CombatBehaviorRepeat>())
            [TreeBuilder(kText_19612f8, CreateNode<CombatBehaviorDynamicSelector<ConditionalChildSelector>>(1.0f))
                 [ValueNode(kText_184e274, MemberFunc<CombatState>(&CombatState::Function856ce0), CreateLink(kText_184e274))
                  << ValueNode(kText_185b14c, !MemberFunc<CombatState>(&CombatState::Function8b3ea0) &&
                                                  Func(&Function86a730, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()) < distance * distance,
                         CreateNode<CombatBehaviorAttackLow>())
                  << ValueNode(kText_18cf178, !MemberFunc<CombatState>(&CombatState::Function8b3ea0), CreateNode<CombatBehaviorPursueTarget>())
                  << ValueNode(kText_1b59d38, MemberFunc<CombatGroup>(&CombatGroup::Function8b3de0), CreateLink(kText_1b59d38))]]
            .GetNode());
}
