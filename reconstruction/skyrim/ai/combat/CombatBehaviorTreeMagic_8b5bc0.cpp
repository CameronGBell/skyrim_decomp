// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; declarations of CombatBehaviorTree_8c4bd0.h, CombatBehaviorTreeCloseMovement_885fa0.h, CombatBehaviorTreeNode_8752f0.h, CombatBehaviorExpression.h, CombatBehaviorSavedData.h, and CombatBehaviorTreeActionEquipmentSelector_87a740.h, labelled there; the form of the tree from CombatBehaviorTreeRangedMovement_8c4bd0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the class names and template arguments are from the image's run-time type information, the bodies from the pinned image listing
// 0x8b5bc0 CombatBehaviorTreeMagic::BuildTree
// 0x8b65c0 CombatBehaviorTreeMagic::RandomNode
// CI hash: 0x8b5bc0 ?BuildTree@CombatBehaviorTreeMagic@@UEAAXXZ
// CI hash: 0x8b65c0 ?RandomNode@CombatBehaviorTreeMagic@@SA?AVTreeBuilder@CombatBehaviorTree_8c4bd0@@PEBDAEBV?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextMagic@@P81@EBAMXZ@@@@PEAVCombatBehaviorTreeNode@@@Z
// Adapted bodies: none known
#include "CombatBehaviorTreeMagic_8b5bc0.h"

#include "CombatBehaviorTree_8c4bd0.h"

// Builds the tree. Guess from the names of its nodes: a branch is picked by the casting type of the spell and repeated. In it
// the actor, by chance, casts with both hands or, by another chance, with one, and otherwise takes the idle node, which is
// made with the value 0.25.
// The context is a CombatBehaviorContextMagic, built from the item that Function55fc90 of the equip context hands out; the
// run-time type information of the node names both classes and the type of that getter.
void CombatBehaviorTreeMagic::BuildTree()
{
    CreateTree(
        TreeBuilder(kText_1961970, CreateContextNode<CombatBehaviorContextMagic>(MemberFunc<CombatBehaviorEquipContext>(&CombatBehaviorEquipContext::Function55fc90)))
            [ValueNode(kText_1961980, MemberFunc<CombatBehaviorContextMagic>(&CombatBehaviorContextMagic::Function8b4840), CreateNode<CombatBehaviorChildSelector<ValueChildSelector>>())
                 [ValueNode(kText_1961998, kCastingTypeFireAndForget, CreateNode<CombatBehaviorRepeat>())
                      [TreeBuilder(kText_19619b0, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                           [RandomNode(kText_19619d0, MemberFunc<CombatBehaviorContextMagic>(&CombatBehaviorContextMagic::CalcDualCastMagicChance), CreateNode<CombatBehaviorPrepareDualCast>())
                                [TreeBuilder(kText_19619f0, CreateNode<CombatBehaviorCastImmediateSpell>(true))]
                            << RandomNode(kText_1961a10, MemberFunc<CombatBehaviorContextMagic>(&CombatBehaviorContextMagic::CalcCastMagicChance), CreateNode<CombatBehaviorCastImmediateSpell>())
                            << TreeBuilder(kText_1961a28, CreateNode<CombatBehaviorIdle>(0.25f))]]
                  << ValueNode(kText_1961a48, kCastingTypeConcentration, CreateNode<CombatBehaviorRepeat>())
                         [TreeBuilder(kText_1961a68, CreateNode<CombatBehaviorFallbackSelector<NextChildSelector>>())
                              [RandomNode(kText_1961a90, MemberFunc<CombatBehaviorContextMagic>(&CombatBehaviorContextMagic::CalcDualCastMagicChance), CreateNode<CombatBehaviorPrepareDualCast>())
                                   [TreeBuilder(kText_1961ab0, CreateNode<CombatBehaviorCastConcentrationSpell>(true))]
                               << RandomNode(kText_1961ad0, MemberFunc<CombatBehaviorContextMagic>(&CombatBehaviorContextMagic::CalcCastMagicChance), CreateNode<CombatBehaviorCastConcentrationSpell>())
                               << TreeBuilder(kText_1961af0, CreateNode<CombatBehaviorIdle>(0.25f))]]]]
            .GetNode());
}
