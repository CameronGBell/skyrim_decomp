// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorExpression.h, CombatBehaviorSavedData.h, CombatBehaviorTreeBlock_8809c0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorTreeShout_8d1500.h and CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeBlock_8809c0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// 0x55e6f0 CombatBehaviorTreeRanged::BuildTree
// CI hash: 0x55e6f0 ?BuildTree@CombatBehaviorTreeRanged@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged units 0x8809c0 and 0x8d1500; its nodes are from the pinned image listing
#include "CombatBehaviorTreeRanged_55e6f0.h"

// Builds the tree. Guess from the names of its nodes: in the context of a ranged attack, the actor repeatedly attacks by
// chance, and otherwise waits.
void CombatBehaviorTreeRanged::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_18ed0f8, CombatBehaviorTreeShout::CreateContextNode<CombatBehaviorContextRanged>(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function55fc90)))
            [TreeBuilder(kText_18ed108, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_18ed120, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                      [CombatBehaviorTreeBlock::RandomNode(kText_18ed138, Func(&Function8f3380, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorRangedAttack>())
                       << TreeBuilder(kText_18ed148, CreateNode<CombatBehaviorIdle>(0.25f))]]]
            .GetNode());
}
