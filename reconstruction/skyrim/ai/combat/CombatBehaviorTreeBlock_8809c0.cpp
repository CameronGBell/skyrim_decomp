// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through skyrim/ai/combat/CombatBehaviorTree_8c4bd0.h, labelled there; declarations of skyrim/ai/combat/CombatBehaviorContextMelee.h, CombatBehaviorSavedData.h, CombatBehaviorTreeCreateContextNode1_8d1500.h, CombatBehaviorTree_8c4bd0.h, unmapped/support/FreeFunction_4270d0.h, FreeFunction_8f2930.h, FreeFunction_8f2960.h, FreeFunction_8f2b20.h, FreeFunction_8f2b80.h and Obj55fc90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: follows the merged units CombatBehaviorTreeHide_8a1ce0 and CombatBehaviorTreeShout_8d1500 (skyrim/ai/combat) in the form of the tree; the nodes, their order and their arguments are from the pinned image listing
// 0x8809c0 CombatBehaviorTreeBlock::BuildTree
// CI hash: 0x8809c0 ?BuildTree@CombatBehaviorTreeBlock@@UEAAXXZ
// Adapted bodies: the form of the compared body, from the merged units 0x8a1ce0 and 0x8d1500; its nodes are from the pinned image listing
#include "CombatBehaviorTreeBlock_8809c0.h"

// Builds the tree. Guess from the names of its nodes: in the context of a block, the actor repeatedly picks, partly by chance,
// between an attack out of the block, a bash, a block and waiting.
void CombatBehaviorTreeBlock::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_19599c0, CreateContextNode<CombatBehaviorContextBlock>(MemberFunc<Obj55fc90>(&Obj55fc90::Function55fc90), kBlockContextAttackType))
            [TreeBuilder(kText_19599d0, CreateNode<CombatBehaviorRepeat>())
                 [TreeBuilder(kText_19599e0, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                      [RandomNode(kText_19599f0, Func(&Function8f2930, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorBlockAttack>())
                           [RandomNode(kText_1862864, Func(&Function8f2b20, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()), CreateNode<CombatBehaviorBash>())]
                       << RandomNode(kText_1959a00, Func(&Function8f2b80, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()), CreateNode<CombatBehaviorBash>())
                       << RandomNode(kText_18628a0, Func(&Function8f2960, CombatBehaviorTree::CombatBehaviorAttacker()), CreateNode<CombatBehaviorBlock>())
                              [RandomNode(kText_1862864, Func(&Function8f2b20, CombatBehaviorTree::CombatBehaviorAttacker(), CombatBehaviorTree::CombatBehaviorTarget()), CreateNode<CombatBehaviorBash>())]
                       << TreeBuilder(kText_1959a10, CreateNode<CombatBehaviorIdle>(0.25f))]]]
            .GetNode());
}
