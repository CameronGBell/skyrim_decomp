// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, Setting.h and CombatBehaviorTreeNodeObject2_8d4770.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeFlight_8ad1c0 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// 0x8c2900 CombatBehaviorTreeMovement::BuildTree
// CI hash: 0x8c2900 ?BuildTree@CombatBehaviorTreeMovement@@UEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorTreeMovement_8c2900.h"
#include "Setting.h"

// Builds the tree. Guess from the names of its nodes: the actor checks whether its target can be reached, gets a weapon and then moves in the first way that fits, or dodges threats.
void CombatBehaviorTreeMovement::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1963bc0, CreateNode<CombatBehaviorParallel>())
            [TreeBuilder(kText_1963bd8, CreateLink(kText_1962670))
             << TreeBuilder(kText_1963bf8, CreateLink(kText_19577b8))
             << TreeBuilder(kText_1957c98, CreateNode<CombatBehaviorAcquireResource>(BSFixedString(kText_1837610), 100))
                    [TreeBuilder(kText_195a8e0, CreateNode<CombatBehaviorRepeat>())
                         [TreeBuilder(kText_195a8f0, CreateNode<CombatBehaviorDynamicSelector<ConditionalChildSelector>>(0.25f))
                              [ValueNode(kText_1963c10, MemberFunc<Actor>(&Actor::Function8c3cc0), CreateNode<CombatBehaviorIdle>(10000.0f))
                                << ValueNode(kText_1963c20, MemberFunc<Actor>(&Actor::Function673bb0) || MemberFunc<Actor>(&ActorState::Function8b0db0) != kFlyStateNone, CreateLink(kText_195fa48))
                                << ValueNode(kText_1963c30, MemberFunc<CombatState>(&CombatState::Function856ce0) || MemberFunc<Actor>(&Actor::Function8c3ce0), CreateLink(kText_184e274))
                                << ValueNode(kText_1963c40, MemberFunc<CombatState>(&CombatState::Function856df0), CreateLink(kText_195de50))
                                << ValueNode(kText_1963c50, !MemberFunc<CombatController>(&CombatController::CheckCombatArea, CombatBehaviorTree::CombatBehaviorAttacker()), CreateLink(kText_1962698))
                                << ValueNode(kText_1963c70, MemberFunc<Actor>(&Actor::Function6a6a40) && !MemberFunc<Actor>(&Actor::Function673b60), CreateLink(kText_19628b0))
                                << ValueNode(kText_1963c80, MemberFunc<CombatGroup>(&CombatGroup::Function8b3de0), CreateLink(kText_1b59d38))
                                << ValueNode(kText_1963ca0, MemberFunc<CombatInventory>(&CombatInventory::Function8c3d10) > fCombatRangedDistance.GetFloat(), CreateLink(kText_1963c90))
                                << ValueNode(kText_1963cb8, MemberFunc<TESCombatStyle>(&TESCombatStyle::Function8c3d00, kCombatStyleFlagUnk2), CreateLink(kText_195ca50))
                                << ValueNode(kText_1963cd0, 1, CreateLink(kText_1959d48))]]]
             << TreeBuilder(kText_1963ce8, CreateLink(kText_1959240))]
            .GetNode());
}
