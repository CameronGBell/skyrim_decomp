// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorContextMelee.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, CombatBehaviorTreeBlock_8809c0.h, CombatBehaviorTreeNode_8752f0.h and CombatBehaviorTree_8c4bd0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged unit CombatBehaviorTreeBlock_8809c0 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing, the class names and template arguments from the image's run-time type information
// 0x8b9ba0 CombatBehaviorTreeMelee::BuildTree
// CI hash: 0x8b9ba0 ?BuildTree@CombatBehaviorTreeMelee@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged unit 0x8809c0; its nodes are from the pinned image listing
#include "CombatBehaviorTreeMelee_8b9ba0.h"

// Builds the tree. Guess from the names of its nodes: in the context of a melee attack, the actor repeatedly picks, by chance,
// a special attack or a plain one, and otherwise waits.
void CombatBehaviorTreeMelee::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1962410, CombatBehaviorTreeBlock::CreateContextNode<CombatBehaviorContextMelee>(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function55fc90), kMeleeContextAttackType))
            [TreeBuilder(kText_1962420, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_1960570, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                      [CombatBehaviorTreeBlock::RandomNode(kText_1962430, Func(&Function8f2900, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorSpecialAttack>())
                       << CombatBehaviorTreeBlock::RandomNode(kText_185b14c, Func(&Function8f2720, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()), CreateNode<CombatBehaviorAttack>())
                       << TreeBuilder(kText_1962440, CreateNode<CombatBehaviorIdle>(0.25f))]]]
            .GetNode());
}
